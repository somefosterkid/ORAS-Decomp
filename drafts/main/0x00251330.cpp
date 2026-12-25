//! 0x00251330 sub_main_00251330
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00215A08(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" void sub_main_00251330(undefined4 param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 auStack_40[2];
  undefined4 auStack_38[2];
  uint uStack_30;
  undefined4 uStack_2c;
  u8 *iStack_28;
  
  iVar5 = *(int *)(param_2_c + 0x34);
  iVar2 = *(int *)(iVar5 + 8);
  iVar4 = *(int *)(iVar5 + 0xc);
  if ((uint)(*(int *)(iVar2 + 0x10) - iVar4) < 8) {
    auStack_40[0] = 0;
    *(undefined1 *)(iVar5 + 4) = 1;
    auStack_40[1] = auStack_40[0];
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + iVar4);
    auStack_40[0] = *puVar3;
    auStack_40[1] = puVar3[1];
    *(int *)(iVar5 + 0xc) = iVar4 + 8;
  }
  iVar2 = *(int *)(iVar5 + 8);
  iVar4 = *(int *)(iVar5 + 0xc);
  if ((uint)(*(int *)(iVar2 + 0x10) - iVar4) < 8) {
    auStack_38[1] = 0;
    *(undefined1 *)(iVar5 + 4) = 1;
    auStack_38[0] = auStack_38[1];
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x18) + iVar4);
    pbVar1 = (byte *)(puVar3 + 1);
    uStack_30 = (uint)*pbVar1;
    iVar4 = iVar4 + 8;
    auStack_38[0] = *puVar3;
    auStack_38[1] = *(undefined4 *)pbVar1;
    *(int *)(iVar5 + 0xc) = iVar4;
  }
  if ((uint)(*(int *)(iVar2 + 0x10) - iVar4) < 4) {
    *(undefined1 *)(iVar5 + 4) = 1;
    uVar7 = 0;
  }
  else {
    puVar6 = (uint *)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x18) + iVar4);
    uVar7 = *puVar6 & 0xffffff | (uint)*(byte *)((int)puVar6 + 3) << 0x18;
    *(int *)(iVar5 + 0xc) = iVar4 + 4;
  }
  uStack_2c = param_1;
  iStack_28 = param_2_c;
  sub_main_00215A08(param_1,auStack_40,auStack_38,uVar7);
  sub_main_004AF24C(iStack_28);
  return;
}

