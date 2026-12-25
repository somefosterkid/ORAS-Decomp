//@flags: O2
//! 0x0017ECCC sub_main_0017ECCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern "C" ulonglong sub_main_00160B24(void* ctx, u32 state);
extern "C" undefined8 sub_main_00171FCC(int, int);
extern "C" void sub_main_0017202C(...);
extern "C" void sub_main_00178584(int, int, int, int, int, int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0018A3B8(undefined4 * *, undefined4 *, int, int);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_0017ECCC(u8 *param_1,uint param_2,int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint xo_r1;
  uint xo_r1_00;
  uint xo_r1_01;
  ulonglong xo_r1_02_64;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  uVar2 = ((undefined4)data_0059CFB8);
  uVar1 = ((undefined4)0x80010004);
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  uVar5 = param_2;
  uVar6 = *(uint *)(*(int *)(param_1 + 0x30) + 8);
  while (uVar6 != *(uint *)(param_1 + 0x30)) {
    iVar3 = *(int *)(uVar6 + 0x14);
    uVar5 = (uint)*(byte *)(iVar3 + 0x10);
    if ((uVar5 == 1) &&
       ((uVar5 = *(uint *)(iVar3 + 0x48), uVar5 == param_2 ||
        ((param_3 != 0 && (*(int *)(iVar3 + 0x4c) == param_3)))))) {
      iStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      iVar3 = sub_main_0017F058();
      sub_main_0017202C(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(*(int *)(uVar6 + 0x14) + 0x44)
                        ,&iStack_40);
      sub_main_0018A3B8(&puStack_34,puStack_30,iStack_40,uStack_3c);
      uVar5 = *(uint *)(uVar6 + 0xc);
      if (*(uint *)(uVar6 + 0xc) == 0) {
        uVar5 = *(uint *)(uVar6 + 4);
        uVar4 = uVar6;
        if (uVar6 == *(uint *)(uVar5 + 0xc)) {
          do {
            uVar4 = uVar5;
            uVar5 = *(uint *)(uVar4 + 4);
          } while (uVar4 == *(uint *)(uVar5 + 0xc));
        }
        if (*(uint *)(uVar4 + 0xc) != uVar5) {
          uVar4 = uVar5;
        }
      }
      else {
        do {
          uVar4 = uVar5;
          uVar5 = *(uint *)(uVar4 + 8);
        } while (*(uint *)(uVar4 + 8) != 0);
      }
      sub_main_00178584(*(undefined4 *)(uVar6 + 0x14),3,uVar1,uVar2,0x6f,1);
      uVar5 = xo_r1;
      uVar6 = uVar4;
      if (iStack_40 != 0) {
        if (*(code **)(iStack_40 + -8) == (code *)0x0) {
          sub_main_0030182C(0);
          uVar5 = xo_r1_01;
        }
        else {
          (**(code **)(iStack_40 + -8))();
          uVar5 = xo_r1_00;
        }
      }
    }
    else {
      uVar4 = *(uint *)(uVar6 + 0xc);
      if (*(uint *)(uVar6 + 0xc) == 0) {
        uVar4 = *(uint *)(uVar6 + 4);
        if (uVar6 == *(uint *)(uVar4 + 0xc)) {
          do {
            uVar6 = uVar4;
            uVar4 = *(uint *)(uVar6 + 4);
          } while (uVar6 == *(uint *)(uVar4 + 0xc));
        }
        uVar5 = *(uint *)(uVar6 + 0xc);
        if (uVar5 != uVar4) {
          uVar6 = uVar4;
        }
      }
      else {
        do {
          uVar6 = uVar4;
          uVar4 = *(uint *)(uVar6 + 8);
        } while (*(uint *)(uVar6 + 8) != 0);
      }
    }
  }
  puVar7 = puStack_34;
  if (puStack_30 != puStack_34) {
    do {
      iVar3 = sub_main_0017F058(puStack_30,uVar5);
      uVar8 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*puVar7);
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        xo_r1_02_64 = sub_main_00160B24(0, 0);
        uVar5 = (u32)(xo_r1_02_64 >> 32);
      }
      puVar7 = puVar7 + 1;
    } while (puStack_30 != puVar7);
  }
  if (puStack_34 != (undefined4 *)0x0) {
    if ((code *)puStack_34[-2] == (code *)0x0) {
      sub_main_0030182C(0);
      return;
    }
    (*(code *)puStack_34[-2])();
  }
  return;
}

