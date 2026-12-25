//! 0x00160688 sub_main_00160688
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001708DC(...);
extern undefined4 data_006170E4;
extern u8 data_001606D8[];
extern "C" undefined4 sub_main_00160688(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)
{
  undefined4 uVar1;
  
  uVar1 = data_006170E4;
  if (*(int *)(data_001606D8 + 8) == 0) {
    *param_4 = 0;
  }
  else {
    uVar1 = sub_main_001708DC(*(int *)(data_001606D8 + 8),param_1,0,param_2,param_3,param_4);
  }
  return uVar1;
}

