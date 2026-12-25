//! 0x00160B24 sub_main_00160B24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00160A04(u8 *, int);
extern "C" undefined8 sub_main_00171FCC(int, int);
extern "C" void sub_main_0017202C(int, int, undefined4 * *);
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0030182C(void *);
extern "C" undefined4 sub_main_00160B24(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  int iVar2;
  ulonglong xo_r1_64;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC();
  puStack_28 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  iVar2 = sub_main_0017F058();
  sub_main_0017202C(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x44),&puStack_28);
  uVar5 = sub_main_00160A04(param_1,param_2_c);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar4 = puStack_28;
  if (puStack_24 != puStack_28) {
    do {
      iVar2 = sub_main_0017F058(puStack_24,uVar3);
      uVar6 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*puVar4);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        xo_r1_64 = sub_main_00160B24(0, 0);
        uVar3 = (u32)(xo_r1_64 >> 32);
      }
      puVar4 = puVar4 + 1;
    } while (puStack_24 != puVar4);
  }
  if (puStack_28 != (undefined4 *)0x0) {
    if ((code *)puStack_28[-2] == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (*(code *)puStack_28[-2])();
    }
  }
  sub_main_0017EA10(iVar1 + 0x58);
  return (int)uVar5;
}

