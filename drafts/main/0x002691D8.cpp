//! 0x002691D8 sub_main_002691D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001784F0(undefined4 *param_1);
extern "C" int sub_main_0018BF44(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_002048D0(u8 *, undefined1 param_2);
extern "C" undefined4 sub_main_00204B90(u8 *, int param_2);
extern "C" undefined4 * sub_main_00205618(undefined4 *param_1);
extern "C" undefined4 sub_main_00260F40(int param_1, u8 *);
extern "C" undefined4 sub_main_00261074(int param_1, u8 *);
extern "C" undefined4 sub_main_004AABF4(int param_1);
extern "C" int sub_main_004AC050(u8 *, int param_2);
extern "C" bool sub_main_002691D8(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_78 [104];
  
  iVar1 = sub_main_004AC050(param_1,3);
  if (*(int *)(param_1 + 0x50) != 0) {
    *(int *)(*(int *)(param_1 + 0x50) + 0x24) = iVar1;
  }
  if (iVar1 == 0) {
    iVar1 = sub_main_0018BF44(0, 0, 0);
    *(undefined4 *)(*(int *)(iVar1 + 0xd0) + 0x14) = 0;
    uVar3 = sub_main_001784F0((undefined4 *)auStack_78);
    sub_main_002048D0(param_1 + 0xac,3);
    uVar3 = sub_main_004AABF4(uVar3);
    sub_main_00204B90(param_1 + 0xac,uVar3);
    sub_main_00205618((undefined4 *)auStack_78);
  }
  else {
    iVar2 = sub_main_0018BF44(0, 0, 0);
    *(undefined4 *)(*(int *)(iVar2 + 0xd0) + 0x14) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    sub_main_002048D0(param_1 + 0xac,3);
    uVar3 = sub_main_004AABF4(iVar1 + 8);
    sub_main_00204B90(param_1 + 0xac,uVar3);
  }
  iVar1 = sub_main_0018BF44(0, 0, 0);
  sub_main_00260F40(*(undefined4 *)(iVar1 + 0xd0),param_1 + 0xa8);
  iVar1 = sub_main_0018BF44(0, 0, 0);
  sub_main_00261074(*(undefined4 *)(iVar1 + 0xd0),param_1 + 0x9c);
  iVar1 = sub_main_0018BF44(0, 0, 0);
  bVar4 = *(int *)(iVar1 + 0xbc) == 0;
  if (bVar4) {
    *(u8 * *)(iVar1 + 0xbc) = param_1 + 0x114;
  }
  return bVar4;
}

