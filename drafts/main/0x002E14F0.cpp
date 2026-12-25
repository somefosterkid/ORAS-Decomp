//@flags: O2
//! 0x002E14F0 sub_main_002E14F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E11F0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00540824(...);
extern "C" int sub_main_002E14F0(s32 unused, undefined4 *param_1, int param_2, uint param_3, int param_4, uint param_5)
{
  uint param_3_c = param_3;
  int param_2_c = param_2;
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  int iStack_2c;
  
  uVar6 = *param_1;
  puVar3 = param_1 + 2;
  pbVar4 = (byte *)(param_1 + 1);
  iVar2 = (int)*(char *)(param_1 + 1);
  iStack_2c = 0;
  if (0 < iVar2) {
    uVar5 = param_5;
    if (0x10U - iVar2 <= param_5) {
      uVar5 = 0x10U - iVar2;
    }
    param_4 = param_4 + uVar5;
    sub_main_00300CDC(iVar2 + (int)puVar3,param_3,uVar5);
    param_5 = param_5 - uVar5;
    bVar1 = *pbVar4 + (char)uVar5;
    *pbVar4 = bVar1;
    if (bVar1 < 0x10) {
      return 0;
    }
    if (param_3_c < 0x10) {
      return 0x10;
    }
    sub_main_00540824(param_2_c,param_1 + 10,puVar3,1,uVar6);
    sub_main_002E11F0(param_1 + 6,param_2_c,1,uVar6);
    iStack_2c = (int)(char)*pbVar4;
    *pbVar4 = 0;
    param_2_c = param_2_c + iStack_2c;
    param_3_c = param_3_c - iStack_2c;
  }
  uVar5 = param_5 >> 4;
  if (param_3_c >> 4 < uVar5) {
    iStack_2c = uVar5 << 4;
  }
  else {
    sub_main_00540824(param_2_c,param_1 + 10,param_4,uVar5,uVar6);
    sub_main_002E11F0(param_1 + 6,param_2_c,uVar5,uVar6);
    iVar2 = param_5 + uVar5 * -0x10;
    iStack_2c = iStack_2c + uVar5 * 0x10;
    if (iVar2 != 0) {
      sub_main_00300CDC(puVar3,param_4 + uVar5 * 0x10,iVar2);
    }
    *pbVar4 = (byte)iVar2;
  }
  return iStack_2c;
}

