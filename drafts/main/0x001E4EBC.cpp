//! 0x001E4EBC sub_main_001E4EBC
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00587014[];
extern "C" void sub_main_0011F074(int, int, int);
extern "C" void sub_main_00123274(...);
extern "C" undefined4 *sub_main_0019BF60(int);
extern "C" void sub_main_0019BF78(...);
extern "C" void sub_main_001EFF84(int, int, int);
extern "C" undefined4 sub_main_003F5B94(undefined4 *, undefined4 *, int, undefined4 *);
extern "C" void sub_main_003F6460(undefined4 *, int);
extern "C" void sub_main_00494E14(...);
extern "C" void sub_main_001E4EBC(int param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5,undefined2 param_6)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  puVar5 = (undefined4 *)0x0;
  uStack_70 = *(undefined4 *)(((int)data_00587014) + 0x17c);
  uStack_60 = *(undefined4 *)(((int)data_00587014) + 0x18c);
  uStack_48 = *(undefined4 *)(((int)data_00587014) + 0x1a4);
  uStack_44 = *(undefined4 *)(((int)data_00587014) + 0x1a8);
  uStack_6c = *(undefined4 *)(((int)data_00587014) + 0x180);
  uStack_68 = *(undefined4 *)(((int)data_00587014) + 0x184);
  uStack_64 = *(undefined4 *)(((int)data_00587014) + 0x188);
  uStack_5c = *(undefined4 *)(((int)data_00587014) + 400);
  uStack_58 = *(undefined4 *)(((int)data_00587014) + 0x194);
  uStack_54 = *(undefined4 *)(((int)data_00587014) + 0x198);
  uStack_50 = *(undefined4 *)(((int)data_00587014) + 0x19c);
  uStack_4c = *(undefined4 *)(((int)data_00587014) + 0x1a0);
  iStack_40 = *(int *)(*(int *)(param_1 + 0xb78) + 0x48);
  iStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  puVar1 = (undefined4 *)sub_main_0019BF60(0);
  uStack_70 = ((u32)(((u16)((ulonglong)(uStack_70) >> 16))) << 16 | (u32)(u16)((short)param_2));
  if (param_3 == 0) {
    uVar3 = (undefined2)((undefined2)0x13B);
    switch(*(undefined4 *)(param_1 + 0xab0)) {
    default:
      break;
    case 1:
      break;
    case 2:
      uVar3 = (undefined2)((undefined2)0x13A);
      break;
    case 3:
      uVar3 = 0xb5;
      break;
    case 4:
      uVar3 = 0xc9;
      break;
    case 5:
      uVar3 = 0xc4;
      break;
    case 6:
      uVar3 = 0xb6;
    }
    uStack_70 = ((u32)(uVar3) << 16 | (u32)(u16)((short)param_2));
    *(undefined1 *)(param_1 + 0xae0) = 0;
  }
  else {
    sub_main_001EFF84(*(uint *)(param_1 + 0xab8),*(undefined4 *)(param_1 + 0xabc), 0);
    { int sb0 = param_1 + 0xAA0; *(undefined1 *)(sb0 + 0x0) = 0;
    *(undefined1 *)(sb0 + 0x3) = 1;
    *(undefined2 *)(sb0 + 0x4) = 0xffff;
    *(undefined2 *)(sb0 + 0x6) = 0xff;
    *(int *)(sb0 + 0x8) = param_1 + 0xafc;
    puVar5 = (undefined4 *)(sb0 + 0x0);
    if ((*(uint *)(param_1 + 0xab8) & 1) == 0) {
      *(undefined1 *)(sb0 + 0x1) = 1;
      uStack_70 = ((u32)(2) << 16 | (u32)(u16)((undefined2)uStack_70));
    }
    else {
      *(undefined1 *)(sb0 + 0x1) = 0;
      uStack_70 = ((u32)(1) << 16 | (u32)(u16)((undefined2)uStack_70));
    }
    uVar4 = puVar1[0xecb];
    puStack_3c = puVar5;
    if (uVar4 < 0x14) {
      if (*(short *)(sb0 + 0x6) == -1) {
        sub_main_0011F074(0,0, 0);
      }
      if (puVar1[uVar4 * 3 + 0xece] != 0) {
        sub_main_00123274(puVar1 + uVar4 * 3 + 0xecc, 0);
        puVar1[uVar4 * 3 + 0xece] = 0;
      }
      sub_main_00494E14((Unk_main_vtable_005E1930 *)*puVar1,puVar1 + uVar4 * 3 + 0xecc,puStack_3c);
      puVar1[0xecb] = uVar4 + 1;
    } }
    sub_main_0019BF78(*(undefined4 *)(((int)0x36BC) + (int)puVar1),param_1 + 0xaa0, 0);
    *(undefined1 *)(param_1 + 0xae0) = 1;
  }
  uStack_44 = ((undefined4)0x0);
  uStack_48 = ((u32)(param_6) << 16 | (u32)(u16)((short)uStack_28));
  uVar2 = sub_main_003F5B94(puVar1,&uStack_70,*(undefined2 *)(iStack_40 + 0xf0),puVar5);
  sub_main_003F6460(puVar1,uVar2);
  return;
}

