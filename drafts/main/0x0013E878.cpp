//! 0x0013E878 sub_main_0013E878
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001323A8(...);
extern "C" int sub_main_0013E878(uint *param_1,uint *param_2)
{
  uint iVar1;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = sub_main_001323A8(&uStack_18,*param_1 & 0xfffffffe, 0);
  if (iVar1 < 0) {
    param_1[3] = 0;
    param_1[4] = 0;
  }
  else {
    param_1[3] = uStack_18;
    param_1[4] = uStack_14;
    *param_2 = uStack_18;
    param_2[1] = uStack_14;
  }
  return iVar1;
}

