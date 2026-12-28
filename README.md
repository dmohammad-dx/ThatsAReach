# TAR - ThatsAReach (name not final)
Extended 27-DOF robotic arm with fully articulated 5-finger anthropomorphic hand

6-DOF arm (shoulder/"base" joint, elbow, wrist) attached to 6-DOF hand (1-DOF tendon index, middle, ring, pinky plus 2-DOF for thumb-opposition)

Current satisfactory "end" goal of project - using camera input (depth camera?) to locate objects, move to and _pick them up_, and deposit them in a sought-after basket nearby. I also want to rig it to a rover after that to make it mobile


Minimum goals by 01/08/2027:
- Arm + single tendon-driven finger model
- Fixed polling loop to print timestamp, target_angle, actual_angle into .csv file
- Math: Transfer Functions and PID control
- Python/Matlab: Fit a 2nd-order step response DE on .csv data, then overlay real servo behaviour curve over simulated/expected curve
