//@flags: fpreg
//! DllBattleMatch:0x00016C10 sub_DllBattleMatch_00016C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_000003EC(...);
extern "C" int sub_DllBattleMatch_000004DC(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_0000ED6C(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(...);
extern "C" int sub_DllBattleMatch_00000CD4(...);
extern "C" undefined4 sub_DllBattleMatch_00000CDC(...);
extern "C" int sub_DllBattleMatch_00000CE4(...);
extern "C" int sub_DllBattleMatch_00000CEC(...);
extern "C" int sub_DllBattleMatch_00000D0C(...);
extern "C" int sub_DllBattleMatch_00000D14(...);
extern "C" int sub_DllBattleMatch_00000D1C(...);
extern "C" int sub_DllBattleMatch_00000D24(...);
extern "C" int sub_DllBattleMatch_00000D2C(...);
static undefined4 sub_DllBattleMatch_00016C10_body(u8 *param_1, s32 k0) {
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 auStack_1a0 [58];
  undefined1 auStack_b8 [164];
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    sub_DllBattleMatch_000006C4();
    uVar6 = sub_DllBattleMatch_000006FC();
    auStack_1a0[0] = 0x900;
    iVar4 = sub_DllBattleMatch_00000CD4
                      (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x10),uVar6);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      goto LAB_00016e10;
    }
code_r0x00016da8:
    *(undefined4 *)(param_1 + 0x38) = k0;
    goto LAB_00016e10;
  case 1:
    iVar4 = sub_DllBattleMatch_00000D14(*(undefined4 *)(param_1 + 0x60));
    if (iVar4 == 0) goto LAB_00016e10;
    uVar6 = 2;
    break;
  case 2:
    *(undefined4 *)(param_1 + 100) = 0;
    uVar5 = 0;
    iVar4 = sub_DllBattleMatch_000003EC(*(undefined4 *)(param_1 + 0x20));
    if (iVar4 != 0) {
      do {
        uVar6 = sub_DllBattleMatch_00000CDC(*(undefined4 *)(param_1 + 0x20),uVar5);
        sub_DllBattleMatch_00000CE4(uVar6,auStack_1a0);
        sub_DllBattleMatch_000004DC(auStack_b8,0xa0);
        sub_DllBattleMatch_00000CEC(*(undefined4 *)(param_1 + 0x60),uVar5,auStack_b8,auStack_1a0);
        uVar5 = uVar5 + 1;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
        uVar3 = sub_DllBattleMatch_000003EC(*(undefined4 *)(param_1 + 0x20));
      } while (uVar5 < uVar3);
    }
    uVar6 = 3;
    break;
  case 3:
    if (*(int *)(param_1 + 0x18) == 0) {
      cVar1 = **(char **)(param_1 + 0x1c);
      if (cVar1 == '\x01' || cVar1 == '\x02') {
        cVar1 = *(char *)(param_1 + 0x48);
      }
      else {
        if (cVar1 != '\x03') { uVar6 = 4; break; }
        cVar1 = *(char *)(param_1 + 0x48);
      }
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0x1d;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    else {
      iVar4 = sub_DllBattleMatch_00000D1C
                        (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_1 + 100));
      if (iVar4 == 0) goto code_r0x00016da8;
    }
    uVar6 = 4;
    break;
  default:
    goto LAB_00016e10;
  case 5:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar4 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 6;
    goto LAB_00016e10;
  case 6:
    uVar6 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_0000ED6C(uVar6);
    sub_DllBattleMatch_0000023C();
    iVar4 = sub_DllBattleMatch_000005DC();
    if (iVar4 != 4) goto LAB_00016e10;
    sub_DllBattleMatch_000001C4(uVar6,1);
    *(undefined1 *)(param_1 + 0x68) = 1;
    cVar1 = **(char **)(param_1 + 0x1c);
    if (cVar1 == '\x01' || cVar1 == '\x02') {
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 2;
joined_r0x00016e5c:
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    else if (cVar1 == '\x03') {
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 3;
      goto joined_r0x00016e5c;
    }
    uVar6 = 7;
    *(undefined1 *)(param_1 + 0x4a) = 7;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar6;
LAB_00016e10:
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    return 0;
  }
  if (*(char *)(param_1 + 0x68) == '\x01') {
    uVar6 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_0000ED6C(uVar6);
    sub_DllBattleMatch_0000023C();
    iVar4 = sub_DllBattleMatch_000005DC();
    if (iVar4 != 4) {
      return 0;
    }
    sub_DllBattleMatch_000001C4(uVar6,1);
  }
  iVar4 = sub_DllBattleMatch_00000D24(*(undefined4 *)(param_1 + 0x60));
  if (iVar4 == 0) {
    sub_DllBattleMatch_00000D0C(*(undefined4 *)(param_1 + 0x60));
    return 1;
  }
  sub_DllBattleMatch_00000D2C();
  return 0;
}

extern "C" undefined4 sub_DllBattleMatch_00016C10(u8 *param_1) {
    return sub_DllBattleMatch_00016C10_body(param_1, 5);
}

