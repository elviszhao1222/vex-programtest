#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen
brain  Brain;

// VEXcode device constructors
motor Right = motor(PORT1, ratio18_1, true);
motor arm = motor(PORT2, ratio18_1, false);
motor Left = motor(PORT10, ratio18_1, false);
bumper BumperF = bumper(Brain.ThreeWirePort.F);

// VEXcode generated functions



/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void vexcodeInit( void ) {
  // nothing to initialize
}