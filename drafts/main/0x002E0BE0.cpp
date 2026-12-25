//@flags: fpregO2
//! 0x002E0BE0 sub_main_002E0BE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_002E021C(...);
extern "C" int sub_main_002E0318(...);
extern "C" void sub_main_002E031C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_002E0D7C;
extern int data_002E0D80;
extern int data_002E0D84;
extern "C" void sub_main_002E0BE0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, uint param_5)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_150;
  uint auStack_14c [14];
  uint uStack_114;
  uint uStack_10c;
  undefined4 auStack_108 [28];
  uint uStack_98;
  uint uStack_94;
  uint auStack_90 [13];
  uint uStack_5c;
  uint uStack_58;
  undefined1 auStack_40 [36];
  
  puVar2 = &uStack_150;
  auStack_108[0] = data_002E0D7C;
  uStack_58 = param_5;
  if (!(param_5 < 0x41)) {
    sub_main_002E021C(auStack_108);
    sub_main_002E0318(auStack_108,param_4,param_5);
    sub_main_002E031C(auStack_108,&uStack_98);
    uStack_58 = 0x20;
  }
  else {
    sub_main_00300CDC(&uStack_98,param_4,param_5);
  }
  if (0 < (int)(0x40 - uStack_58)) {
    sub_main_0015EBE0((int)&uStack_98 + uStack_58);
  }
  puVar1 = auStack_14c + 1;
  iVar3 = 7;
  auStack_14c[1] = uStack_98 ^ data_002E0D80;
  puVar4 = &uStack_98;
  uVar6 = uStack_94;
  do {
    iVar3 = iVar3 + -1;
    uVar5 = puVar4[2];
    puVar1[1] = uVar6 ^ data_002E0D80;
    uVar6 = puVar4[3];
    puVar1 = puVar1 + 2;
    *puVar1 = uVar5 ^ data_002E0D80;
    puVar4 = puVar4 + 2;
  } while (iVar3 != 0);
  uStack_10c = uStack_5c ^ data_002E0D80;
  sub_main_002E021C(auStack_108);
  sub_main_002E0318(auStack_108,auStack_14c + 1,0x40);
  sub_main_002E0318(auStack_108,param_2,param_3);
  sub_main_002E031C(auStack_108,auStack_40);
  iVar3 = 7;
  uStack_150 = uStack_98 ^ data_002E0D84;
  puVar1 = &uStack_98;
  do {
    iVar3 = iVar3 + -1;
    uVar6 = puVar1[2];
    puVar2[1] = uStack_94 ^ data_002E0D84;
    uStack_94 = puVar1[3];
    puVar2 = puVar2 + 2;
    *puVar2 = uVar6 ^ data_002E0D84;
    puVar1 = puVar1 + 2;
  } while (iVar3 != 0);
  uStack_114 = uStack_5c ^ data_002E0D84;
  sub_main_002E021C(auStack_108);
  sub_main_002E0318(auStack_108,&uStack_150,0x40);
  sub_main_002E0318(auStack_108,auStack_40,0x20);
  sub_main_002E031C(auStack_108,param_1);
  return;
}

