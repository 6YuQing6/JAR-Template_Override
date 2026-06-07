#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain  Brain;

//The motor constructor takes motors as (port, ratio, reversed), so for example
motor LeftFront = motor(PORT1, ratio6_1, false);
motor LeftMiddle = motor(PORT2, ratio6_1, false);
motor LeftBack = motor(PORT3, ratio6_1, false);

motor RightFront = motor(PORT4, ratio6_1, true);
motor RightMiddle = motor(PORT5, ratio6_1, true);
motor RightBack = motor(PORT6, ratio6_1, true);

motor_group LeftDrive = motor_group(LeftFront, LeftMiddle, LeftBack);
motor_group RightDrive = motor_group(RightFront, RightMiddle, RightBack);

// Add your devices below, and don't forget to do the same in robot-config.h:

// Comment this in if you want to create pistons, make sure to do the same in robot-config.h, and don't forget to change the port if necessary.
// digital_out Piston1 = digital_out(Brain.ThreeWirePort.A);

// Comment this in if you want to add additional motors, make sure the port, ratio, and reverse are correct
// ratio6_1 = BLUE, ratio18_1 = GREEN, ratio36_1 = RED 
// reverse is true if you want the motor to spin in the opposite direction when given a positive voltage
// motor ArmMotor = motor(PORT7, ratio6_1, false);

void vexcodeInit( void ) {
  // nothing to initialize
}