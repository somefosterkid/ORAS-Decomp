//! DllBattleMatch:0x000178C8 sub_DllBattleMatch_000178C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" undefined4 sub_DllBattleMatch_0000059C(void);
extern "C" int sub_DllBattleMatch_000005CC(int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" int sub_DllBattleMatch_00000614(void);
extern "C" int sub_DllBattleMatch_0000061C(int, int, undefined4 *);
extern "C" int sub_DllBattleMatch_00000624(int, int);
extern "C" undefined4 sub_DllBattleMatch_000009FC(...);
extern "C" void sub_DllBattleMatch_00000A0C(void* obj);
extern "C" int sub_DllBattleMatch_00000B7C(int, int, undefined4 *);
extern "C" int sub_DllBattleMatch_00000B84(...);
extern "C" undefined4 sub_DllBattleMatch_00000C34(void);
extern "C" int sub_DllBattleMatch_00000C3C(int, int, int, int);
extern "C" void sub_DllBattleMatch_0000EB7C(int param_1,undefined4 param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern u8 data_00017CF8[];
extern undefined4 data_00017CFC;
extern int data_000297AC;
extern "C" undefined1 sub_DllBattleMatch_000178C8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [3];
  
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    return 1;
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    if (*(char *)(param_1 + 0x70) != '\0') {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar3 = sub_DllBattleMatch_00000C34();
    iVar2 = sub_DllBattleMatch_00000C3C(uVar3,0x11,*(undefined4 *)(data_00017CF8 + 4),0);
    if (-1 < iVar2) goto code_r0x00017ac4;
    goto code_r0x00017944;
  case 1:
    if (*(char *)(param_1 + 0x70) != '\0') {
      return 0;
    }
    sub_DllBattleMatch_00000614();
    uVar3 = sub_DllBattleMatch_0000059C();
    uStack_20 = data_00017CFC;
    uStack_1c = 0;
    auStack_18[0] = 0x14;
    iVar2 = sub_DllBattleMatch_0000061C(*(undefined4 *)(param_1 + 0x68),uVar3,&uStack_20);
    goto joined_r0x00017ac0;
  case 2:
    if (*(int *)(param_1 + 0x134) == 0) {
      if (*(char *)(param_1 + 0x70) != '\0') {
        return 0;
      }
      if (*(int *)(param_1 + 0x130) != 0) {
        uVar3 = 3;
        goto code_r0x00017b74;
      }
code_r0x000179fc:
      uVar3 = 7;
code_r0x00017b74:
      *(undefined4 *)(param_1 + 0x38) = uVar3;
      return 0;
    }
    if (*(char *)(param_1 + 0x70) != '\0') {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x134) + -1;
    *(int *)(param_1 + 0x134) = iVar2;
    iVar2 = sub_DllBattleMatch_00000624
                      (*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + iVar2 * 4 + 0xf0));
    if (iVar2 == 0) goto code_r0x00017944;
    goto code_r0x00017ac4;
  case 3:
    if (*(char *)(param_1 + 0x70) != '\0') {
      return 0;
    }
    uStack_20 = data_00017CFC;
    uStack_1c = 0;
    auStack_18[0] = 100;
    iVar2 = sub_DllBattleMatch_00000B7C(*(undefined4 *)(param_1 + 0x68),1,&uStack_20);
    goto joined_r0x00017ac0;
  case 4:
    if (*(int *)(param_1 + 0x130) == 0) {
      if (*(char *)(param_1 + 0x70) != '\0') {
        return 0;
      }
      goto code_r0x000179fc;
    }
    if (*(char *)(param_1 + 0x70) != '\0') {
      return 0;
    }
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
    uVar3 = sub_DllBattleMatch_000009FC(auStack_18,&data_000297AC);
    uVar1 = sub_DllBattleMatch_000009FC(&uStack_20,&data_000297AC);
    iVar2 = sub_DllBattleMatch_00000B84
                      (*(undefined4 *)(param_1 + 0x68),
                       *(undefined4 *)(param_1 + *(int *)(param_1 + 0x130) * 4 + 200),uVar1,uVar3);
    sub_DllBattleMatch_00000A0C(&uStack_20);
    sub_DllBattleMatch_00000A0C(auStack_18);
joined_r0x00017ac0:
    if (iVar2 != 1) {
code_r0x00017944:
      *(undefined4 *)(param_1 + 0x38) = 8;
    }
code_r0x00017ac4:
    *(undefined1 *)(param_1 + 0x70) = 1;
    goto LAB_00017c68;
  case 5:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x60),0x59,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
    uVar3 = 6;
    break;
  case 6:
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar2 = sub_DllBattleMatch_000005DC();
    if (iVar2 != 4) goto LAB_00017c68;
    sub_DllBattleMatch_000001C4(uVar3,1);
    uVar3 = 7;
    break;
  case 7:
    if (*(char *)(param_1 + 0x139) != '\0') {
      uVar3 = 5;
      *(undefined1 *)(param_1 + 0x139) = 0;
      goto code_r0x00017b74;
    }
    if (*(char *)(param_1 + 0x138) == '\0') {
      *(undefined1 *)(param_1 + 0x4a) = 3;
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 4;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
    uVar3 = 0xc;
    sub_DllBattleMatch_0000EB7C(*(undefined4 *)(param_1 + 0x60),0x57);
    break;
  case 8:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x60),0x1d,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
    uVar3 = 10;
    break;
  case 9:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x60),0x5a,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
    *(undefined4 *)(param_1 + 0x38) = 10;
    goto LAB_00017c68;
  case 10:
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar2 = sub_DllBattleMatch_000005DC();
    if (iVar2 == 4) {
      sub_DllBattleMatch_000001C4(uVar3,1);
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      goto code_r0x00017ca0;
    }
    goto LAB_00017c68;
  case 0xb:
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
code_r0x00017ca0:
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    return 1;
  default:
    goto LAB_00017c68;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_00017c68:
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    return 0;
  }
  return 1;
}

