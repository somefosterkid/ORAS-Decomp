//! 0x00216194 sub_main_00216194
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059ABCC[];
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_00215FFC(...);
extern "C" void sub_main_00216460(...);
extern "C" undefined4 sub_main_00216194(u8 *param_1, float in_s0)
{

  undefined4 uStack_20[2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (!(((int)0x0) <= in_s0)) {
    sub_main_001788F4(((int)data_0059ABCC),0x1ac,((int)0xE0000012),0);
    return 0;
  }
  else {
    if (*(char *)(param_1 + 0xc4) == '\0') {
      *(float *)(param_1 + 200) = in_s0;
    }
    else {
      sub_main_00216460(&uStack_18,param_1);
      *(float *)(param_1 + 200) = in_s0;
      uStack_20[0] = uStack_18;
      uStack_20[1] = uStack_14;
      sub_main_00215FFC(param_1,uStack_20);
    }
    return 1;
  }
}

