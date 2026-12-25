//! DllBattleMatch:0x00012C90 sub_DllBattleMatch_00012C90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000003D4(int);
extern "C" undefined4 sub_DllBattleMatch_000003DC(void);
extern "C" int sub_DllBattleMatch_000003E4(int, int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(int);
extern "C" int sub_DllBattleMatch_0000062C(int, int, int);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(int, int);
extern "C" undefined4 sub_DllBattleMatch_000009FC(...);
extern "C" int sub_DllBattleMatch_00000A0C(...);
extern "C" int sub_DllBattleMatch_00000B7C(int, int, undefined4 *, int);
extern "C" int sub_DllBattleMatch_00000B84(int, int, int, int);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern undefined4 data_00012EE4;
extern int data_00012EE8;
extern int data_000171BC;
extern "C" bool sub_DllBattleMatch_00012C90(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    uStack_28 = data_00012EE4;
    uStack_24 = 0;
    auStack_20[0] = 100;
    iVar2 = sub_DllBattleMatch_00000B7C(*(undefined4 *)(param_1 + 0x60),0,&uStack_28, 0);
    goto joined_r0x00012d54;
  case 1:
    uVar3 = sub_DllBattleMatch_000009FC(auStack_20,&data_00012EE8);
    uVar1 = sub_DllBattleMatch_000009FC(&uStack_28,&data_00012EE8);
    iVar2 = sub_DllBattleMatch_00000B84
                      (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x6c),uVar1,uVar3);
    sub_DllBattleMatch_00000A0C(&uStack_28);
    sub_DllBattleMatch_00000A0C(auStack_20);
joined_r0x00012d54:
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 7;
    }
  default:
    goto LAB_00012ea0;
  case 3:
    sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 100),0,5);
    uVar3 = 4;
    break;
  case 4:
    if (*(char *)(param_1 + 0x68) != '\x01') goto LAB_00012ea0;
    uVar3 = 5;
    *(undefined1 *)(param_1 + 0x68) = 0;
    break;
  case 5:
    iVar2 = **(int **)(param_1 + 8);
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,1);
    sub_DllBattleMatch_0000063C(&data_000171BC + iVar2,5);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar3 = 6;
    *(undefined1 *)(param_1 + 0x50) = 1;
    break;
  case 6:
    iVar2 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      uVar3 = sub_DllBattleMatch_000003DC();
      sub_DllBattleMatch_000003E4(uVar3,0);
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x39) = 0;
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0x1f;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined1 *)(param_1 + 0x4a) = 2;
    }
    else if (iVar2 != 1) {
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    goto LAB_00012ea0;
  case 7:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 8;
    goto LAB_00012ea0;
  case 8:
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar2 = sub_DllBattleMatch_000005DC(0);
    if (iVar2 != 4) goto LAB_00012ea0;
    sub_DllBattleMatch_000001C4(uVar3,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    uVar3 = 9;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_00012ea0:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

