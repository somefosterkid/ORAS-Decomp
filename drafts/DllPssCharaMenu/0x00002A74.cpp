//! DllPssCharaMenu:0x00002A74 sub_DllPssCharaMenu_00002A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssCharaMenu_00000548(...);   // CRO import stub (Ghidra: jump through data_0000054C)
extern "C" undefined4 sub_DllPssCharaMenu_00000200(...);
extern "C" int sub_DllPssCharaMenu_00000210(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000248(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000250(...);
extern "C" int sub_DllPssCharaMenu_00000310(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000528(...);
extern "C" int sub_DllPssCharaMenu_00000530(...);
extern "C" int sub_DllPssCharaMenu_00000538(...);
extern "C" int sub_DllPssCharaMenu_00000540(...);
extern "C" int sub_DllPssCharaMenu_00000550(...);
extern "C" int sub_DllPssCharaMenu_00000558(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000560(...);
extern "C" int sub_DllPssCharaMenu_00000568(...);
extern "C" void sub_DllPssCharaMenu_00002350(...);
extern code * data_0000054C;
extern ulonglong data_00002D70;
extern undefined4 data_00002D74;
extern int data_00002D78;
extern uint data_00002D7C;
extern uint data_00002D80;
extern "C" void sub_DllPssCharaMenu_00002A74(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar7 = (ulonglong)data_00002D70;
    while (uVar2 = data_00002D74, *(char *)(param_1 + 0xb4) != '\0') {
      if (*(char *)(param_1 + 0xb4) == '\x01') {
        *(undefined1 *)(param_1 + 0xb4) = 2;
        iVar1 = sub_DllPssCharaMenu_00000538(*(undefined4 *)(param_1 + 0x8c));
        *(int *)(param_1 + 0xb0) = iVar1;
        if (iVar1 != 0) {
          uVar2 = (undefined4)uVar7;
          *(undefined4 *)(param_1 + 0xdc) = uVar2;
          *(undefined4 *)(param_1 + 0xe0) = uVar2;
          *(undefined4 *)(param_1 + 0xe4) = uVar2;
          *(undefined4 *)(param_1 + 0xe8) = uVar2;
          uVar2 = sub_DllPssCharaMenu_00000248(*(undefined4 *)(param_1 + 0x8c));
          uVar3 = sub_DllPssCharaMenu_00000250(*(undefined4 *)(param_1 + 0x8c));
          sub_DllPssCharaMenu_00000540
                    (param_3,*(uint *)(param_1 + 0xb0) & 0xff,uVar3,uVar2,
                     *(undefined4 *)(param_1 + 0x80));
          uVar2 = sub_DllPssCharaMenu_00000200(*(undefined4 *)(param_1 + 0x5c));
          uVar3 = *(undefined4 *)(param_1 + 0x7c);
          uVar6 = *(undefined4 *)(param_1 + 0x80);
          goto LAB_00000548;
        }
      }
      if (*(char *)(param_1 + 0xb4) == '\x02') {
        *(undefined1 *)(param_1 + 0xb4) = 3;
        iVar1 = sub_DllPssCharaMenu_00000550(*(undefined4 *)(param_1 + 0x8c));
        if (iVar1 != 0) {
          uVar2 = (undefined4)uVar7;
          *(undefined4 *)(param_1 + 0xdc) = uVar2;
          uVar5 = data_00002D7C;
          *(undefined4 *)(param_1 + 0xe0) = uVar2;
          *(undefined4 *)(param_1 + 0xe4) = uVar2;
          *(undefined4 *)(param_1 + 0xe8) = uVar2;
          uVar6 = 300;
          uVar4 = uVar5 + 2;
          uVar2 = sub_DllPssCharaMenu_00000248(*(undefined4 *)(param_1 + 0x8c));
          uVar3 = sub_DllPssCharaMenu_00000250(*(undefined4 *)(param_1 + 0x8c));
          sub_DllPssCharaMenu_00002350(param_1,*(undefined4 *)(param_1 + 0x78),uVar3,uVar2);
          iVar1 = sub_DllPssCharaMenu_00000310(*(undefined4 *)(param_1 + 0x8c));
          if (iVar1 != 0) goto LAB_00002d00;
          iVar1 = sub_DllPssCharaMenu_00000210(*(undefined4 *)(param_1 + 0x8c));
          if (iVar1 == 0) goto LAB_00002cb4;
          goto LAB_00002d38;
        }
      }
      if (*(char *)(param_1 + 0xb4) == '\x03') {
        *(undefined1 *)(param_1 + 0xb4) = 0;
        iVar1 = sub_DllPssCharaMenu_00000558(*(undefined4 *)(param_1 + 0x8c));
        uVar4 = data_00002D80;
        if (iVar1 != 0) {
          uVar2 = (undefined4)uVar7;
          *(undefined4 *)(param_1 + 0xdc) = uVar2;
          *(undefined4 *)(param_1 + 0xe0) = uVar2;
          *(undefined4 *)(param_1 + 0xe4) = uVar2;
          *(undefined4 *)(param_1 + 0xe8) = uVar2;
          uVar5 = uVar4 | (int)uVar4 >> 3;
          uVar6 = 0x130;
          uVar2 = sub_DllPssCharaMenu_00000248(*(undefined4 *)(param_1 + 0x8c));
          uVar3 = sub_DllPssCharaMenu_00000250(*(undefined4 *)(param_1 + 0x8c));
          sub_DllPssCharaMenu_00002350(param_1,*(undefined4 *)(param_1 + 0x78),uVar3,uVar2);
          iVar1 = sub_DllPssCharaMenu_00000310(*(undefined4 *)(param_1 + 0x8c));
          if (iVar1 == 0) {
            iVar1 = sub_DllPssCharaMenu_00000210(*(undefined4 *)(param_1 + 0x8c));
            if (iVar1 == 0) {
LAB_00002d38:
              uVar2 = sub_DllPssCharaMenu_00000560(*(undefined4 *)(param_1 + 0x5c));
              sub_DllPssCharaMenu_00000568(uVar2,uVar6,*(undefined4 *)(param_1 + 0x80));
              uVar2 = sub_DllPssCharaMenu_00000200(*(undefined4 *)(param_1 + 0x5c));
              uVar3 = *(undefined4 *)(param_1 + 0x7c);
              uVar6 = *(undefined4 *)(param_1 + 0x80);
            }
            else {
LAB_00002d00:
              uVar2 = sub_DllPssCharaMenu_00000560(*(undefined4 *)(param_1 + 0x5c));
              sub_DllPssCharaMenu_00000568(uVar2,uVar5,*(undefined4 *)(param_1 + 0x80));
              uVar2 = sub_DllPssCharaMenu_00000200(*(undefined4 *)(param_1 + 0x5c));
              uVar3 = *(undefined4 *)(param_1 + 0x7c);
              uVar6 = *(undefined4 *)(param_1 + 0x80);
            }
          }
          else {
LAB_00002cb4:
            uVar2 = sub_DllPssCharaMenu_00000560(*(undefined4 *)(param_1 + 0x5c));
            sub_DllPssCharaMenu_00000568(uVar2,uVar4,*(undefined4 *)(param_1 + 0x80));
            uVar2 = sub_DllPssCharaMenu_00000200(*(undefined4 *)(param_1 + 0x5c));
            uVar3 = *(undefined4 *)(param_1 + 0x7c);
            uVar6 = *(undefined4 *)(param_1 + 0x80);
          }
LAB_00000548:
                    /* WARNING: Could not recover jumptable at 0x00000548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          sub_DllPssCharaMenu_00000548(uVar2,uVar3,uVar6);
          return;
        }
      }
    }
    uVar3 = (undefined4)uVar7;
    if (*(char *)(param_1 + 0xbd) == '\0') {
      *(undefined4 *)(param_1 + 0xdc) = uVar3;
      *(undefined4 *)(param_1 + 0xe0) = uVar3;
      *(undefined4 *)(param_1 + 0xe4) = uVar3;
    }
    else {
      *(undefined4 *)(param_1 + 0xdc) = data_00002D78;
      *(undefined4 *)(param_1 + 0xe0) = uVar2;
      *(undefined4 *)(param_1 + 0xe4) = uVar2;
    }
    *(undefined4 *)(param_1 + 0xe8) = uVar3;
    uVar2 = sub_DllPssCharaMenu_00000528(*(undefined4 *)(param_1 + 0x8c));
    sub_DllPssCharaMenu_00000530(*(undefined4 *)(param_1 + 0x7c),uVar2);
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  return;
}

