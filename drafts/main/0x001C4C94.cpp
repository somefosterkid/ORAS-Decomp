//@flags: fpreg
//! 0x001C4C94 sub_main_001C4C94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001C4624(...);
extern "C" int sub_main_001C4648(...);
extern "C" int sub_main_001C484C(...);
extern "C" int sub_main_001C4954(...);
extern "C" int sub_main_001C49B4(...);
extern "C" int sub_main_001C4B50(...);
extern "C" int sub_main_001C4C88(...);
extern "C" int sub_main_001C4C94(int param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int auStack_b8 [37];
  undefined4 auStack_24 [2];
  
  iVar2 = sub_main_001C49B4(auStack_b8);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = sub_main_001C4624();
  sub_main_001C4C88(auStack_b8,uVar3);
  uVar1 = auStack_b8[36] | 4;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 0)) {
    uVar1 = auStack_b8[36] | 0x14;
  }
  auStack_b8[36] = uVar1;
  if (param_1 != 0) {
    iVar2 = sub_main_001C4648(auStack_b8);
    if (iVar2 != 0) goto LAB_001c4d78;
    auStack_b8[5] = 0;
  }
  if (auStack_b8[32] == -1) {
    if (param_5 != (undefined4 *)0x0) {
      auStack_24[0] = *param_5;
    }
    iVar2 = sub_main_001C484C(auStack_b8,param_3,param_4,auStack_24);
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = auStack_24[0];
    }
    if (iVar2 != 0) {
      iVar2 = 0x2711;
      goto LAB_001c4d78;
    }
  }
  iVar2 = sub_main_001C4B50(auStack_b8,param_2);
LAB_001c4d78:
  sub_main_001C4954(auStack_b8);
  return iVar2;
}

