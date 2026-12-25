//! DllBattleMatch:0x00006254 sub_DllBattleMatch_00006254
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" undefined4 sub_DllBattleMatch_000005AC(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_0000070C(...);
extern "C" int sub_DllBattleMatch_00000724(...);
extern "C" int sub_DllBattleMatch_0000072C(...);
extern "C" int sub_DllBattleMatch_00000734(...);
extern "C" int sub_DllBattleMatch_0000073C(...);
extern "C" uint sub_DllBattleMatch_00000744(...);
extern "C" int sub_DllBattleMatch_0000074C(...);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_000171D0;
extern "C" void sub_DllBattleMatch_00006254(u8 *param_1,undefined4 param_2)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    if (**(char **)(param_1 + 0x1c) == '\x02' || **(char **)(param_1 + 0x1c) == '\x03') {
      uVar7 = 1;
    }
    else {
      uVar7 = 4;
    }
    break;
  case 1:
    uStack_20 = 0x1ed58;
    uStack_1c = 0x200ff00;
    uStack_18 = 0;
    uStack_14 = 10;
    uVar7 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
    uStack_28 = 0;
    uStack_30 = *(undefined4 *)(param_1 + 0x68);
    uStack_2c = *(undefined4 *)(param_1 + 0x6c);
    iVar3 = sub_DllBattleMatch_0000072C(*(undefined4 *)(param_1 + 0x74),4,uVar7,&uStack_20);
    if (iVar3 == 0) {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    goto code_r0x000063ac;
  case 2:
    *(undefined4 *)(param_1 + 0x38) = 4;
  case 4:
    iVar3 = sub_DllBattleMatch_0000073C
                      (*(undefined4 *)(param_1 + 0x74),param_2,*(undefined4 *)(param_1 + 0x68),
                       *(undefined4 *)(param_1 + 0x6c));
    goto joined_r0x000063fc;
  case 3:
    uStack_1c = 0;
    uStack_2c = 0;
    uStack_30 = 0x5dc;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    sub_DllBattleMatch_00000734(*(undefined4 *)(param_1 + 0x18),&uStack_30);
    uVar7 = 4;
    break;
  case 5:
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 8) = 0;
    puVar6 = *(undefined4 **)(param_1 + 0x70);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + 9) = 1;
    uStack_30 = *(undefined4 *)(param_1 + 0x68);
    uStack_2c = *(undefined4 *)(param_1 + 0x6c);
    iVar3 = sub_DllBattleMatch_00000724
                      (*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x70),0x10, *(undefined4 *)(param_1 + 0x70));
joined_r0x000063fc:
    if (iVar3 == 0) {
      uVar7 = 0xc;
    }
    else {
code_r0x000063ac:
      uVar7 = 8;
    }
    break;
  default:
    goto LAB_00006408;
  case 9:
    uVar7 = 0xe;
    break;
  case 0xc:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc));
    uVar7 = 0xd;
    break;
  case 0xd:
    uVar7 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_000005D4(uVar7);
    s32 afret0 = sub_DllBattleMatch_0000023C();
    iVar3 = sub_DllBattleMatch_000005DC(afret0);
    if (iVar3 != 4) {
      return;
    }
    sub_DllBattleMatch_000001C4(uVar7,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    return;
  case 0xe:
    if (**(char **)(param_1 + 0x1c) == '\x03') {
      iVar3 = **(int **)(param_1 + 8);
      iVar4 = sub_DllBattleMatch_0000070C(*(undefined4 *)(param_1 + 0x18));
      uVar8 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) + *(int *)(iVar4 + 8) & 0xff;
      uVar5 = sub_DllBattleMatch_00000744(&data_000171D0 + iVar3);
      if (uVar5 < uVar8) {
        sub_DllBattleMatch_0000074C(&data_000171D0 + iVar3,uVar8);
      }
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 7;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 6;
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x48) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar7;
LAB_00006408:
  return;
}

