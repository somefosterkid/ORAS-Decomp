//@flags: fpreg
//! 0x002AE6EC sub_main_002AE6EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" int sub_main_0017E9BC(u8 *, int, int);
extern "C" int sub_main_00100218(u8 *);
extern "C" int sub_main_0018B934(int, int, int);
extern "C" undefined4 sub_main_002AE6EC(u8 *param_1, uint param_2, u8 *param_3, undefined4 param_4)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  u8 *iVar4;
  
  iVar4 = param_1_c + 0x3c;
  sub_main_0017E9BC(iVar4, 0, 0);
  iVar3 = *(int *)(param_1_c + 0x14);
  iVar2 = iVar3;
  iVar1 = *(int *)(iVar3 + 4);
  while (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0x10) < param_2) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  iVar1 = iVar3;
  if ((iVar2 != iVar3) && (*(uint *)(iVar2 + 0x10) <= param_2)) {
    iVar1 = iVar2;
  }
  if (((iVar1 != iVar3) && (*(int *)(iVar1 + 0x24) == *(int *)(param_3 + 0x10))) &&
     (iVar2 = _Z12sub_00100218PKvS0_j
                        (*(int *)(param_3 + 0xc) + *(int *)(param_3 + 0x18),
                         *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x2c)), iVar2 == 0)) {
    iVar3 = *(int *)(param_1_c + 0x30);
    iVar2 = iVar3;
    iVar1 = *(int *)(iVar3 + 4);
    while (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0x10) < param_2) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar1 + 8);
      }
    }
    if ((iVar2 == iVar3) || (param_2 < *(uint *)(iVar2 + 0x10))) {
      iVar2 = iVar3;
    }
    sub_main_0018B934(param_4, iVar2 + 0x14, 0);
    sub_main_00100218(iVar4);
    return 1;
  }
  sub_main_00100218(iVar4);
  return 0;
}

