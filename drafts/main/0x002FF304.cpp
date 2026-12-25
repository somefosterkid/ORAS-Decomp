//@flags: O2
//! 0x002FF304 sub_main_002FF304
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002C0D78();
extern "C" undefined8 sub_main_002FF3D8(...);
extern "C" undefined8 sub_main_002FF408(...);
extern "C" undefined8 sub_main_0030093C(...);
extern "C" void sub_main_002FF304(undefined8 *param_1,u8 *param_2,int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined8 *puStack_20;
  u8 *iStack_1c;
  int iStack_18;
  
  uStack_48 = (undefined8)(((u64)uStack_48 & ~(0xFFFFFFFFULL << 0)) | (((u64)(*(undefined4 *)(((int)&sub_main_002C0D78) + 0x2ff1a0)) & 0xFFFFFFFFULL) << 0));
  uStack_48 = (undefined8)(((u64)uStack_48 & ~(0xFFFFFFFFULL << 32)) | (((u64)(*(undefined4 *)(((int)&sub_main_002C0D78) + 0x2ff1a4)) & 0xFFFFFFFFULL) << 32));
  iStack_40 = *(int *)(((int)&sub_main_002C0D78) + 0x2ff1a8);
  uStack_3c = (undefined8)(((u64)uStack_3c & ~(0xFFFFFFFFULL << 0)) | (((u64)(*(undefined4 *)(((int)&sub_main_002C0D78) + 0x2ff1ac)) & 0xFFFFFFFFULL) << 0));
  uStack_3c = (undefined8)(((u64)uStack_3c & ~(0xFFFFFFFFULL << 32)) | (((u64)(*(undefined4 *)(((int)&sub_main_002C0D78) + 0x2ff1b0)) & 0xFFFFFFFFULL) << 32));
  iStack_34 = *(int *)(((int)&sub_main_002C0D78) + 0x2ff1b4);
  puStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  uVar8 = sub_main_0030093C(param_2 + 0x1b9b,0x37);
  uVar9 = ((ulonglong)(((u32)((ulonglong)(uStack_48) >> 32))) << 32 | (ulonglong)(u32)((undefined4)uStack_48));
  uVar4 = (int)uVar8 - 0x80;
  uVar3 = (int)((ulonglong)uVar8 >> 0x20) - 0x1b;
  bVar7 = (int)uVar3 < 0;
  if (bVar7) {
    uVar3 = -uVar3;
  }
  uStack_24 = (uint)bVar7;
  iVar5 = 0;
  for (; uVar8 = ((ulonglong)(((u32)((ulonglong)(uStack_3c) >> 32))) << 32 | (ulonglong)(u32)((undefined4)uStack_3c)), uVar3 != 0;
      uVar3 = (int)uVar3 >> 1) {
    if ((uVar3 & 1) != 0) {
      iVar6 = param_3;
      uStack_48 = uVar9;
      uVar9 = sub_main_002FF408(&uStack_48,iVar5 * 0xc + ((int)&sub_main_002C0D78) + 0x2ff124);
      iStack_40 = iVar6;
    }
    iVar5 = iVar5 + 1;
  }
  iVar6 = ((int)&sub_main_002C0D78) + 0x2ff160;
  iVar5 = 0;
  for (; uStack_48 = uVar9, uStack_3c = uVar8, uVar4 != 0; uVar4 = (int)uVar4 >> 1) {
    if ((uVar4 & 1) != 0) {
      puVar1 = (undefined4 *)(iVar5 * 0x10 + iVar6);
      uStack_30 = *puVar1;
      uStack_2c = puVar1[1];
      iStack_28 = puVar1[2];
      if (puVar1[3] + param_3 == 0) {
        iStack_28 = iStack_28 + param_3;
      }
      iVar2 = param_3;
      uVar8 = sub_main_002FF408(&uStack_3c,&uStack_30);
      iStack_34 = iVar2;
      uVar9 = uStack_48;
    }
    iVar5 = iVar5 + 1;
  }
  if (uStack_24 == 0) {
    uVar9 = sub_main_002FF408(&uStack_3c,&uStack_48);
  }
  else {
    uVar9 = sub_main_002FF3D8(&uStack_3c,&uStack_48);
  }
  *puStack_20 = uVar9;
  *(int *)(puStack_20 + 1) = param_3;
  return;
}

