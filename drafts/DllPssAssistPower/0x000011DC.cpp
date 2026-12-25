//@flags: fpreg
//! DllPssAssistPower:0x000011DC sub_DllPssAssistPower_000011DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssAssistPower_000002E0(...);
extern "C" int sub_DllPssAssistPower_00000418(...);
extern "C" int sub_DllPssAssistPower_00000440(...);
extern "C" uint sub_DllPssAssistPower_00000470(...);
extern "C" uint sub_DllPssAssistPower_00000478(...);
extern "C" undefined4 sub_DllPssAssistPower_00000480(...);
extern "C" undefined4 sub_DllPssAssistPower_00000488(...);
extern "C" undefined4 sub_DllPssAssistPower_00000490(...);
extern "C" int sub_DllPssAssistPower_00000498(...);
extern "C" int sub_DllPssAssistPower_000004A0(...);
extern "C" int sub_DllPssAssistPower_000004A8(...);
extern "C" undefined4 sub_DllPssAssistPower_000004B0(...);
extern "C" uint sub_DllPssAssistPower_000004B8(...);
extern "C" int sub_DllPssAssistPower_000004C0(...);
extern "C" int sub_DllPssAssistPower_000004C8(...);
extern "C" undefined4 sub_DllPssAssistPower_000004D0(...);
extern "C" void sub_DllPssAssistPower_000011DC(u8 *param_1)
{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar2 = sub_DllPssAssistPower_00000470(*(undefined4 *)(param_1 + 0x8c));
  uVar3 = sub_DllPssAssistPower_00000478(*(undefined4 *)(param_1 + 0x8c));
  if (uVar2 == 0) {
    if (uVar3 == 0) {
      sub_DllPssAssistPower_000002E0(*(undefined4 *)(param_1 + 0x5c),0,0x161);
      goto LAB_00001278;
    }
    if (*(short *)(param_1 + 0xa8) != 1 && *(short *)(param_1 + 0xa8) != 0xb5) {
      sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),0,0,1,1);
      *(undefined1 *)(param_1 + 0xaa) = 1;
    }
    sVar1 = 0xb5;
  }
  else {
    if (uVar3 == 0) {
      *(undefined2 *)(param_1 + 0xa8) = 1;
      goto LAB_00001278;
    }
    sVar1 = *(short *)(param_1 + 0xa8) + 1;
  }
  *(short *)(param_1 + 0xa8) = sVar1;
LAB_00001278:
  if ((uint)*(ushort *)(param_1 + 0xa8) +
      (uint)((ulonglong)(uint)*(ushort *)(param_1 + 0xa8) * 0x5b05b05b + 0x5b05b05b >> 0x26) * -0xb4
      == 0) {
    sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),0,0,1,1);
    *(undefined1 *)(param_1 + 0xaa) = 1;
  }
  if (*(char *)(param_1 + 0xaa) == '\x01') {
    iVar7 = sub_DllPssAssistPower_000004A0(*(undefined4 *)(param_1 + 0x5c),0);
    if (iVar7 != 0) {
      sub_DllPssAssistPower_000004A8(*(undefined4 *)(param_1 + 0x5c),0,0);
      sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),0,1,1,1);
      iVar7 = 0;
      do {
        sub_DllPssAssistPower_000002E0
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 * 0x10 + 0x4168),1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 7);
      if (*(ushort *)(param_1 + 0xa8) < 0x168) {
        sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),0,3,1,1);
      }
      else {
        sub_DllPssAssistPower_00000440(*(undefined4 *)(param_1 + 0x5c),0,2,1,1);
      }
      *(undefined1 *)(param_1 + 0xaa) = 0;
      return;
    }
  }
  else if (*(ushort *)(param_1 + 0xa8) < 0x169) {
    if (*(ushort *)(param_1 + 0xa8) < 0xb4) {
      sub_DllPssAssistPower_00000418(param_1,0,0x16b,1);
      uVar3 = 0;
      if (uVar2 != 0) {
        do {
          iVar7 = uVar3 * 0x10;
          sub_DllPssAssistPower_000002E0
                    (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4168),1);
          uVar4 = sub_DllPssAssistPower_00000480(*(undefined4 *)(param_1 + 0x8c),uVar3);
          uVar5 = sub_DllPssAssistPower_00000488(param_1);
          sub_DllPssAssistPower_00000418(param_1,0,*(undefined4 *)(iVar7 + 0x416c),uVar5);
          uVar5 = sub_DllPssAssistPower_00000490(uVar4);
          sub_DllPssAssistPower_00000418(param_1,0,*(undefined4 *)(iVar7 + 0x4170),uVar5);
          iVar6 = sub_DllPssAssistPower_00000498(uVar4);
          if (iVar6 == 0) {
            uVar4 = sub_DllPssAssistPower_000004B0(uVar4);
            uVar8 = sub_DllPssAssistPower_000004B8(*(undefined4 *)(param_1 + 0x8c),uVar4, *(u32 *)((u8 *)param_1 + 0x8C));
            sub_DllPssAssistPower_000004C0(*(undefined4 *)(param_1 + 0x5c),0,uVar8 / 0x3c,2,2,1);
            sub_DllPssAssistPower_000004C0(*(undefined4 *)(param_1 + 0x5c),1,uVar8 % 0x3c,2,2,1);
            sub_DllPssAssistPower_000004C8
                      (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174),10);
            sub_DllPssAssistPower_000002E0
                      (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174),1);
          }
          else {
            sub_DllPssAssistPower_000002E0
                      (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174), 1);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar2);
        if (6 < (int)uVar3) {
          return;
        }
      }
      do {
        sub_DllPssAssistPower_000002E0
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(uVar3 * 0x10 + 0x4168), 1);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 7);
      return;
    }
    sub_DllPssAssistPower_00000418(param_1,0,0x16b,2);
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        iVar7 = uVar2 * 0x10;
        sub_DllPssAssistPower_000002E0
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4168),1);
        uVar4 = sub_DllPssAssistPower_000004D0(*(undefined4 *)(param_1 + 0x8c),uVar2);
        uVar5 = sub_DllPssAssistPower_00000488(param_1);
        sub_DllPssAssistPower_00000418(param_1,0,*(undefined4 *)(iVar7 + 0x416c),uVar5);
        uVar5 = sub_DllPssAssistPower_00000490(uVar4);
        sub_DllPssAssistPower_00000418(param_1,0,*(undefined4 *)(iVar7 + 0x4170),uVar5);
        iVar6 = sub_DllPssAssistPower_00000498(uVar4);
        if (iVar6 == 0) {
          uVar4 = sub_DllPssAssistPower_000004B0(uVar4);
          uVar8 = sub_DllPssAssistPower_000004B8(*(undefined4 *)(param_1 + 0x8c),uVar4, *(u32 *)((u8 *)param_1 + 0x8C));
          sub_DllPssAssistPower_000004C0(*(undefined4 *)(param_1 + 0x5c),0,uVar8 / 0x3c,2,2,1);
          sub_DllPssAssistPower_000004C0(*(undefined4 *)(param_1 + 0x5c),1,uVar8 % 0x3c,2,2,1);
          sub_DllPssAssistPower_000004C8
                    (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174),10);
          sub_DllPssAssistPower_000002E0
                    (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174),1);
        }
        else {
          sub_DllPssAssistPower_000002E0
                    (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar7 + 0x4174));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
      if (6 < (int)uVar2) {
        return;
      }
    }
    do {
      sub_DllPssAssistPower_000002E0
                (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(uVar2 * 0x10 + 0x4168), 1);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 7);
  }
  else {
    *(undefined2 *)(param_1 + 0xa8) = 0;
  }
  return;
}

