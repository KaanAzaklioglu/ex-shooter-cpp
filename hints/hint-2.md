Read only after you tried for 10 minutes.

# Hint 2: the approach

The four TODO steps, with the WPILib classes to look up (they live in the `wpi::math` namespace):

1. Feedforward: build a `wpi::math::SimpleMotorFeedforward<wpi::units::radians>` from the published constants (kKs, kKv, kKa). It answers "how many volts keep the wheel at this speed if the model were perfect?" For a steady speed that is mostly kKv times the speed. This does most of the work. The constructor takes typed values, not plain doubles. `wpi::units::volt_t{kKs}` makes a voltage from a double; for kV and kA look at the `kv_unit` and `ka_unit` names inside the class, for example `wpi::units::unit_t<wpi::math::SimpleMotorFeedforward<wpi::units::radians>::kv_unit>{kKv}`.
2. Feedback: build a `wpi::math::PIDController` from kKp, kKi and kKd (plain doubles). A speed loop has no motion profile, because the goal is a speed and not a place. Feedback only fixes what the model gets wrong, so its gains can be small.
3. Legal range: clamp the goal between kMinGoal and kMaxGoal (`std::clamp`) before you use it.
4. Output: ask the feedforward for the volts at the goal speed, ask the PID controller for its output with the measured speed (`encoder_.GetRate()`) and the goal (`Calculate(measurement, setpoint)`), add the two and send the sum with `motor_.SetVoltage(...)`.

About `wpi::units`: WPILib C++ numbers carry their unit in the type, so you cannot pass seconds where radians per second are expected. `wpi::units::radians_per_second_t{x}` wraps a double `x`, and `.value()` gives the plain double back. The encoder's `GetRate()` returns a plain double in radians per second (you set that with `SetDistancePerPulse`), so wrap the goal with `wpi::units::radians_per_second_t{...}` before giving it to the feedforward, and call `.value()` on the result.

PID alone is slow here: it has to build up an error before it pushes at all. With the feedforward doing the bulk, the wheel is nearly at speed at once and the PID has only a small job. Be careful with an integral term: while the wheel is far from its goal it keeps adding up, and then the wheel runs past the goal.

After this works, tune kKp (and a little kKi if the speed sits a bit low) and watch the score table.
