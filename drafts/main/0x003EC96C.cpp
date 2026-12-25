//@flags: fpregO2
//! 0x003EC96C sub_main_003EC96C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" uint sub_main_00176540(...);
extern "C" uint sub_main_0042CD00(...);
static bool sub_main_003EC96C_body(u8 *param_1, int *param_2, s32 k0) {
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 auStack_48[26];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uVar4;
  int iVar6;
  
  iVar5 = *param_2 + 0x1c8d4;
  auStack_48[0] = 0x65;
  uVar1 = sub_main_00176540(iVar5,0xd);
  uVar2 = sub_main_00176540(iVar5,0x11);
  uVar3 = sub_main_00176540(iVar5,0x15);
  uStack_44 = uVar3 + uVar2 + uVar1;
  iVar4 = 99999 - uStack_44;
  if ((uint)(uStack_44 < 100000) <= -((uint)(u32)(((u64)(u32)(uVar2) + (u32)(uVar1)) >> 32) + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(uVar2 + uVar1)) >> 32))
     ) {
    uStack_44 = 99999;
  }
  uStack_40 = sub_main_00176540(iVar6,9,((uint)0xE1A00002) - uVar4);
  uVar1 = ((uint)0xE1A00002);
  uStack_3c = k0;
  if (99999 < uStack_40) {
    uStack_40 = uVar1;
  }
  iVar4 = sub_main_00176540(iVar5,0x93);
  if (iVar4 != 0) {
    uStack_3c = sub_main_00176540(iVar5,0x93);
  }
  uVar2 = sub_main_00176540(iVar5,0x94);
  if (uStack_3c < uVar2) {
    uStack_3c = sub_main_00176540(iVar5,0x94);
  }
  uVar2 = sub_main_00176540(iVar5,0x95);
  if (uStack_3c < uVar2) {
    uStack_3c = sub_main_00176540(iVar5,0x95);
  }
  uVar2 = sub_main_00176540(iVar5,0x96);
  if (uStack_3c < uVar2) {
    uStack_3c = sub_main_00176540(iVar5,0x96);
  }
  uVar2 = sub_main_00176540(iVar5,0x97);
  if (uStack_3c < uVar2) {
    uStack_3c = sub_main_00176540(iVar5,0x97);
  }
  uStack_38 = sub_main_00176540(iVar5,0x7a);
  uStack_34 = sub_main_00176540(iVar5,7);
  if (99999 < uStack_34) {
    uStack_34 = uVar1;
  }
  uStack_30 = sub_main_00176540(iVar5,10);
  if (99999 < uStack_30) {
    uStack_30 = uVar1;
  }
  uStack_2c = sub_main_00176540(iVar5,0x22);
  if (999999 < uStack_2c) {
    uStack_2c = 999999;
  }
  uStack_28 = sub_main_00176540(iVar5,0x44);
  if (999999 < uStack_28) {
    uStack_28 = 999999;
  }
  uStack_24 = sub_main_00176540(iVar5,0x43);
  if (99999 < uStack_24) {
    uStack_24 = uVar1;
  }
  uStack_20 = sub_main_00176540(iVar5,0x99);
  uStack_1c = sub_main_00176540(iVar5,100);
  uVar1 = sub_main_0042CD00(*(void **)(param_1 + 0x248),(uint)auStack_48,0x30,0xb);
  return uVar1 != 0;
}

extern "C" bool sub_main_003EC96C(u8 *param_1,int *param_2) {
    return sub_main_003EC96C_body(param_1, param_2, 0);
}

