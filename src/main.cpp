/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       C:\Users\Lenovo                                           */
/*    Created:      Sat Feb 24 2024                                           */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// Right                motor         1               
// arm                  motor         2               
// Left                 motor         10              
// BumperF              bumper        F               
// ---- END VEXCODE CONFIGURED DEVICES ----

#include "vex.h"

using namespace vex;

int main() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit();
  while(1){
    Left.spin(reverse);
    Right.spin(reverse);
    if(BumperF.pressing()){
      Left.stop();
      Right.stop();
      break;
    }
  }
  Left.spin(forward);
  Right.spin(forward);
  wait(2, seconds); 
    Left.stop();
    Right.stop();
  arm.spin(forward);
  wait(1, seconds); 
    arm.stop();
  
}
