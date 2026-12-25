//@flags: fpreg
//! DllBattleMatch:0x00007A10 sub_DllBattleMatch_00007A10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" undefined4 sub_DllBattleMatch_000001D4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000003E4(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_0000062C(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(...);
extern "C" int sub_DllBattleMatch_000006EC(...);
extern "C" undefined4 sub_DllBattleMatch_000006F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(...);
extern "C" int sub_DllBattleMatch_00000704(...);
extern "C" int sub_DllBattleMatch_000007E4(...);
extern "C" int sub_DllBattleMatch_000007EC(...);
extern "C" uint sub_DllBattleMatch_000007F4(...);
extern "C" int sub_DllBattleMatch_000007FC(...);
extern "C" int sub_DllBattleMatch_00000804(...);
extern "C" int sub_DllBattleMatch_0000080C(...);
extern "C" int sub_DllBattleMatch_00000814(...);
extern "C" int sub_DllBattleMatch_00007E00(int param_1);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_000171D0;
extern "C" int sub_DllReport_000002F0(...);
extern "C" int sub_DllReport_00000348(...);
extern "C" undefined4 sub_DllReport_00000350(...);
extern "C" int sub_DllReport_000003C0(...);
extern "C" int sub_DllReport_00000458(...);
extern "C" int sub_DllReport_00000460(...);
extern "C" int sub_DllReport_00000468(...);
extern "C" int sub_DllReport_00000470(...);
extern "C" int sub_DllReport_00000478(...);
extern "C" undefined1 sub_DllBattleMatch_00007A10(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x38) = 0xf;
  }
  iVar3 = sub_DllBattleMatch_000007E4(*(undefined4 *)(param_1 + 0x7c));
  if (iVar3 != 0) goto LAB_00007de0;
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    sub_DllBattleMatch_000007EC();
    uVar6 = sub_DllBattleMatch_000001D4(0xc);
    uVar4 = sub_DllBattleMatch_000007F4(uVar6,0xa0000);
    if ((uVar4 & 0x80000000) != 0) {
code_r0x00007b28:
      uVar6 = 0xd;
      goto code_r0x00007d70;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
    break;
  case 1:
    uVar6 = sub_DllBattleMatch_000006C4();
    uVar5 = sub_DllBattleMatch_000006F4(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
    uVar6 = sub_DllBattleMatch_000006FC(uVar6);
    iVar3 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),uVar6,uVar5);
    sub_DllBattleMatch_000006EC(*(undefined4 *)(param_1 + 100),param_1 + 0x54);
    if (iVar3 == 0) goto code_r0x00007b28;
    uVar6 = 2;
    goto code_r0x00007d70;
  case 2:
    iVar3 = sub_DllBattleMatch_00007E00(param_1);
    if (iVar3 == 0) goto code_r0x00007b28;
    uVar6 = 3;
    goto code_r0x00007d70;
  case 3:
    { int sb0 = param_1 + 0x54; if (*(char *)(sb0 + 0xC) == '\x01') {
      uVar6 = 4;
      *(undefined1 *)(sb0 + 0xC) = 0;
      goto code_r0x00007d70;
    }
    break;
  case 4:
    iVar3 = sub_DllBattleMatch_000007FC(*(undefined4 *)(param_1 + 100));
    if (iVar3 == 0) goto code_r0x00007b28;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    sub_DllBattleMatch_00000804(*(undefined4 *)(param_1 + 0x7c));
    iVar3 = sub_DllBattleMatch_0000080C();
    sub_DllBattleMatch_00000814(**(int **)(iVar3 + 0x1c) + 0x1fde0);
    uVar6 = 5;
    goto code_r0x00007d70;
  case 5:
    if (*(char *)(param_1 + 0x60) == '\x01') {
      uVar6 = 6;
code_r0x00007c04:
      *(undefined1 *)(param_1 + 0x60) = 0;
      goto code_r0x00007d70;
    }
    break;
  case 6:
    iVar3 = sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 100),0,4);
    if (iVar3 == 0) goto code_r0x00007b28;
    uVar6 = 7;
    goto code_r0x00007d70;
  case 7:
    if (*(char *)(sb0 + 0xC) == '\x01') {
      uVar6 = 8;
      goto code_r0x00007c04;
    }
    break;
  case 8:
    uVar6 = 9;
    goto code_r0x00007d70;
  case 9:
    sub_DllBattleMatch_0000063C(&data_000171D0 + **(int **)(*(int *)(param_1 + 4) + 0x1c),4);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar6 = 10;
    *(undefined1 *)(param_1 + 0x50) = 1;
    goto code_r0x00007d70;
  case 10:
    iVar3 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      uVar6 = sub_DllBattleMatch_000003DC();
      sub_DllBattleMatch_000003E4(uVar6,0);
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(sb0 + 0x4),0x74,1);
      iVar3 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar3 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),0);
      uVar6 = 0xc;
      goto code_r0x00007d70;
    }
    if (iVar3 != 1) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      goto code_r0x00007b28;
    }
    break;
  case 0xb:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(sb0 + 0x4),0x74,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc));
    uVar6 = 0xc;
    goto code_r0x00007d70;
  case 0xc:
    uVar6 = *(undefined4 *)(sb0 + 0x4);
    sub_DllBattleMatch_000005D4(uVar6);
    sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC();
    if (iVar3 == 4) {
      sub_DllBattleMatch_000001C4(uVar6,1);
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x39) = 0;
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 0x1f;
joined_r0x00007dc0:
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined1 *)(param_1 + 0x4a) = 7;
      *(undefined4 *)(param_1 + 0x38) = 0xf;
    }
    break;
  case 0xd:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(sb0 + 0x4),0x1d,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc));
    uVar6 = 0xe;
code_r0x00007d70:
    *(undefined4 *)(param_1 + 0x38) = uVar6;
    break;
  case 0xe:
    uVar6 = *(undefined4 *)(sb0 + 0x4); }
    sub_DllBattleMatch_000005D4(uVar6);
    sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC();
    if (iVar3 == 4) {
      sub_DllBattleMatch_000001C4(uVar6,1);
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 3;
      goto joined_r0x00007dc0;
    }
  }
  uVar2 = 1;
  if (*(char *)(param_1 + 0x3c) != '\x01') {
LAB_00007de0:
    uVar2 = 0;
  }
  return uVar2;
}

