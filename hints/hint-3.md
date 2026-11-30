Read only after you tried for 10 minutes.

Pseudo-code for ReachGoal. Plain steps, no gains: finding good values is your job.

1. Take the goal you were given and squeeze it into the legal range, so it is never below the lowest legal goal or above the highest one.
2. Ask the feedforward for the volts that hold that speed (wrap the goal in `wpi::units::radians_per_second_t`, take `.value()` of the result). This is your base push and it does most of the work.
3. Read the measured wheel speed from the encoder rate (radians per second).
4. Ask the PID controller for its correction, giving it the measured speed and the goal. It only trims what the feedforward misses.
5. Add the correction to the base push.
6. Send that sum to the motor as a voltage (`SetVoltage` takes a `wpi::units::volt_t`).

PID alone would be slow, and a shot that suddenly slows the wheel needs the feedback correction in step 4 to notice it and push harder. Then tune: raise or lower the feedback gain one step at a time and read the tips in the score table. If you ramp the goal a little instead of jumping to it, the motor draws less current at the start.
