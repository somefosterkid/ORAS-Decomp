//! 0x00194768 sub_main_00194768
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00194DC0(...);
//! 0x00194768 sub_main_00194768
extern "C" uint sub_main_00194768(uint param_1,uint param_2)
{
  uint iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_1 << 1;
  uVar2 = (param_1 & 0x7fffffff) >> 0x13;
  if (iVar1 != 0 || param_2 != 0) {
    uVar2 = uVar2 + 0x7800;
  }
  uVar3 = param_1 << 0xb | param_2 >> 0x15;
  uVar2 = param_1 & 0x80000000 | uVar2 >> 1;
  if (iVar1 != 0 || param_2 != 0) {
    uVar3 = uVar3 | 0x80000000;
  }
  if (iVar1 >> 0x15 == 0) {
    uint a_97 = uVar3;
    uVar2 = sub_main_00194DC0(uVar2,a_97,param_2 << 0xb);
    return uVar2;
  }
  if (iVar1 >> 0x15 == -1) {
    uVar2 = uVar2 | 0x40000000;
  }
  return uVar2;
}

