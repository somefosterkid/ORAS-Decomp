//! 0x00320EEC sub_main_00320EEC
#include "types.h"
#include "main/sub_main_00166864.h"
#include "main/sub_main_0017A828.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00174A14(s32 a0);

extern "C" int * sub_main_00320EEC(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  
  iVar1 = *param_1_c;
  while (iVar1 != 0) {
    iVar1 = param_1_c[1];
    sub_main_0017A828(param_1_c,iVar1);
    if (iVar1 != 0) {
      sub_main_00174A14(iVar1 + 0x88);
      sub_main_00166864(iVar1);
    }
    iVar1 = *param_1_c;
  }
  return param_1_c;
}

