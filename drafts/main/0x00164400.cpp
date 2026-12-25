//@flags: O1
//! 0x00164400 sub_main_00164400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_00164400(u8 *param_1,uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  iVar1 = sub_main_0017E458();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 < 2) {
      puVar3 = *(uint **)(param_1 + (uint)*(ushort *)(param_1 + 0x131e) * 4 + 0x10a0);
      *(short *)((int)puVar3 + 0x1e) = (short)param_2;
      *puVar3 = *puVar3 | 0x40000000;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

