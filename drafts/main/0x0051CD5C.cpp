//! 0x0051CD5C sub_main_0051CD5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0051CD5C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x14);
  iVar1 = (*(code *)*puVar3)(puVar3[1],*param_4,param_4[1],param_4[1],&uStack_10,&uStack_c);
  if (iVar1 != 0) {
    uVar2 = 0x2711;
  } else {
    uVar2 = 0;
  }
  param_4[1] = uStack_10;
  param_4[2] = uStack_c;
  return uVar2;
}

