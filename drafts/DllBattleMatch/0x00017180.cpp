//! DllBattleMatch:0x00017180 sub_DllBattleMatch_00017180
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000003E4(...);
extern "C" int sub_DllBattleMatch_0000ED6C(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_0000062C(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(...);
extern "C" undefined4 sub_DllBattleMatch_00000C34(...);
extern "C" int sub_DllBattleMatch_00000D4C(...);
extern "C" int sub_DllBattleMatch_00000D54(...);
extern "C" int sub_DllBattleMatch_00000D5C(...);
extern int data_000171BC;
extern int data_00017434;
extern "C" bool sub_DllBattleMatch_00017180(u8 *param_1)
{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24[20];
  undefined1 auStack_18 [12];
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    sub_DllBattleMatch_00000D4C(4,auStack_24);
    sub_DllBattleMatch_00000D54
              (auStack_18,10,&data_00017434,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10));
    uStack_28 = 0;
    puStack_30 = auStack_24;
    puStack_2c = auStack_18;
    uVar3 = sub_DllBattleMatch_00000C34();
    iVar4 = sub_DllBattleMatch_00000D5C(uVar3,0x11,0,&puStack_30);
    if (iVar4 == 0) {
      uVar3 = 7;
    }
    else {
      uVar3 = 1;
    }
    break;
  default:
    goto LAB_000173f4;
  case 2:
    sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 0x60),0,2);
    uVar3 = 3;
    break;
  case 3:
    if (*(char *)(param_1 + 100) != '\x01') goto LAB_000173f4;
    uVar3 = 4;
    *(undefined1 *)(param_1 + 100) = 0;
    break;
  case 4:
    iVar4 = **(int **)(param_1 + 8);
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,1);
    sub_DllBattleMatch_0000063C(&data_000171BC + iVar4,2);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x50) = 1;
    uVar3 = 5;
    break;
  case 5:
    iVar4 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar4 != 0) {
      if (iVar4 != 1) {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      goto LAB_000173f4;
    }
    *(undefined1 *)(param_1 + 0x50) = 0;
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,0);
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x72,1);
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar4 + 0xd0) = 0;
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(iVar4 + 0xcc),0);
    uVar3 = 6;
    break;
  case 6:
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar4 = sub_DllBattleMatch_000005DC(uVar3);
    if (iVar4 != 4) goto LAB_000173f4;
    sub_DllBattleMatch_000001C4(uVar3,1);
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x39) = 0;
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 0x1f;
    goto joined_r0x000173dc;
  case 7:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar4 + 0xd0) = 0;
    uVar3 = 8;
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(iVar4 + 0xcc));
    break;
  case 8:
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar4 = sub_DllBattleMatch_000005DC(uVar3);
    if (iVar4 != 4) goto LAB_000173f4;
    sub_DllBattleMatch_000001C4(uVar3,1);
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 3;
joined_r0x000173dc:
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x48) = uVar2;
    }
code_r0x000173e0:
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    uVar3 = 10;
    break;
  case 9:
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar4 + 0xd0) = 0;
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(iVar4 + 0xcc));
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    goto code_r0x000173e0;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_000173f4:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

