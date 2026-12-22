//@flags: O2
//! 0x0047B1D4 sub_main_0047B1D4
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" float sub_main_004CC640(int param_1,u32 param_2,u32 param_3,u32 *param_4);
extern "C" void sub_main_0047B1D4(Vec4 *param_1,u32 param_2,Vec4 *param_3,u32 param_4, int *param_5,int param_6,u32 param_7)
{
  float uVar4;
  
  int *piVar3 = param_5 + param_6 * 4;
  if (*piVar3 != -1) {
    uVar4 = sub_main_004CC640(param_4,*piVar3,param_7,0);
    param_3->x = uVar4;
  }
  if (piVar3[1] != -1) {
    uVar4 = sub_main_004CC640(param_4,piVar3[1],param_7,0);
    param_3->y = uVar4;
  }
  if (piVar3[2] != -1) {
    uVar4 = sub_main_004CC640(param_4,piVar3[2],param_7,0);
    param_3->z = uVar4;
  }
  if (piVar3[3] != -1) {
    uVar4 = sub_main_004CC640(param_4,piVar3[3],param_7,0);
    param_3->w = uVar4;
  }
  *param_1 = *param_3;
  return;
}

