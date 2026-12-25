//! 0x002D2F18 sub_main_002D2F18
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" uint sub_main_002D295C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern undefined4 data_002D3214;
extern "C" undefined4 sub_main_002D2F18(int param_1,int param_2)
{
  char cVar1;
  byte *pbVar2;
  Unk_main_vtable_005DAE24 *pUVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  
  uVar9 = *(uint *)(param_1 + 0xa78);
  cVar1 = *(char *)(param_1 + 0x69f);
  if (uVar9 < *(uint *)(param_1 + 0xa74)) {
    if (param_2 != 0) {
LAB_002d3008:
      if (*(char *)(param_1 + 0x324) == '\0') {
        *(undefined1 *)(param_1 + 0x324) = 0x81;
      }
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0xa7c);
    uVar6 = *(undefined4 *)(param_1 + 0xa6c);
    bVar5 = 0;
    if (*(char *)(param_1 + 0xa8c) != '\0') {
      bVar5 = 0x80;
    }
    if (*(char *)(param_1 + 0xa8d) == '\0') {
      bVar7 = 0;
    }
    else {
      bVar7 = 0x40;
    }
    bVar8 = 0;
    if (*(char *)(param_1 + 0xa8e) != '\0') {
      bVar8 = 0x20;
    }
    pbVar2 = (byte *)(*(int *)(param_1 + 0xa60) + uVar9 * 0x10);
    bVar5 = bVar5 | (byte)((uint)uVar6 >> 0x18) | bVar7 | bVar8;
    bVar7 = (byte)((uint)uVar6 >> 8);
    bVar8 = (byte)((uint)uVar6 >> 0x10);
    if (cVar1 == '\0') {
      *pbVar2 = bVar5;
      pbVar2[1] = bVar8;
      pbVar2[2] = bVar7;
      pbVar2[3] = (byte)uVar6;
    }
    else {
      *pbVar2 = (byte)uVar6;
      pbVar2[1] = bVar7;
      pbVar2[2] = bVar8;
      pbVar2[3] = bVar5;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x314);
    bVar5 = (byte)((uint)uVar6 >> 8);
    bVar7 = (byte)((uint)uVar6 >> 0x10);
    bVar8 = (byte)((uint)uVar6 >> 0x18);
    if (cVar1 != '\0') {
      pbVar2[4] = (byte)uVar6;
      pbVar2[5] = bVar5;
      pbVar2[6] = bVar7;
      pbVar2[7] = bVar8;
    } else {
      pbVar2[4] = bVar8;
      pbVar2[5] = bVar7;
      pbVar2[6] = bVar5;
      pbVar2[7] = (byte)uVar6;
    }
    if (uVar9 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x310) - (iVar4 + 8);
    }
    bVar10 = cVar1 == '\0';
    bVar5 = (byte)((uint)iVar4 >> 8);
    bVar7 = (byte)((uint)iVar4 >> 0x10);
    bVar8 = (byte)((uint)iVar4 >> 0x18);
    if (bVar10) {
      pbVar2[8] = bVar8;
      pbVar2[9] = bVar7;
      pbVar2[10] = bVar5;
      pbVar2[0xb] = (byte)iVar4;
    }
    else {
      pbVar2[8] = (byte)iVar4;
      pbVar2[9] = bVar5;
      pbVar2[10] = bVar7;
      pbVar2[0xb] = bVar8;
    }
    bVar5 = (byte)*(undefined2 *)(param_1 + 0xa88);
    bVar7 = (byte)((ushort)*(undefined2 *)(param_1 + 0xa88) >> 8);
    if (bVar10) {
      pbVar2[0xc] = bVar7;
      pbVar2[0xd] = bVar5;
    }
    else {
      pbVar2[0xc] = bVar5;
      pbVar2[0xd] = bVar7;
    }
    bVar5 = (byte)*(undefined2 *)(param_1 + 0xa8a);
    bVar8 = (byte)((ushort)*(undefined2 *)(param_1 + 0xa8a) >> 8);
    if (bVar10) {
      pbVar2[0xe] = bVar8;
      pbVar2[0xf] = bVar5;
    }
    else {
      pbVar2[0xe] = bVar5;
      pbVar2[0xf] = bVar8;
    }
    if (*(char *)(param_1 + 0xa90) != '\0' && uVar9 != 0) {
      pUVar3 = (Unk_main_vtable_005DAE24 *)(*(int *)(param_1 + 0xa64) + uVar9 * 0x21);
      if (*(int *)(param_1 + 0x820) == 0x21) {
        sub_main_00300CDC(pUVar3,*(uint **)(param_1 + 0x824),0x21,bVar7);
      }
      else {
        sub_main_0015EBE0(pUVar3,0x21);
      }
    }
    *(uint *)(param_1 + 0xa78) = *(int *)(param_1 + 0xa78) + 1;
    sub_main_003016E0(param_1 + 0xb10,0xb4, 0);
    *(int *)(param_1 + 0xa9c) = *(int *)(param_1 + 0xa78) + 1;
    if (*(uint *)(param_1 + 0xa74) <= *(uint *)(param_1 + 0xa78)) {
      *(uint *)(param_1 + 0xa94) = *(uint *)(param_1 + 0xa74);
      uVar9 = sub_main_002D295C(*(int *)(param_1 + 0xa7c) + 0x10,*(int *)(param_1 + 0xa7c) + 8,
                                (int)*(char *)(param_1 + 0x69f),(undefined4 *)(param_1 + 0xad4),
                                param_1 + 0xaa4, 0xE3510000,0,5,param_1);
      if (*(uint *)(param_1 + 0xa80) < uVar9) goto LAB_002d3008;
      uVar6 = *(undefined4 *)(param_1 + 0xa6c);
      sub_main_003016E0((undefined4 *)(param_1 + 0xa6c),0x158, 0);
      *(undefined4 *)(param_1 + 0xa6c) = uVar6;
      *(undefined4 *)(param_1 + 0xaa0) = 1;
      *(undefined2 *)(param_1 + 0xadc) = 0xb000;
      uVar6 = data_002D3214;
      *(undefined1 *)(param_1 + 0xade) = 7;
      *(undefined4 *)(param_1 + 0xad4) = 4;
      *(undefined4 *)(param_1 + 0xad8) = uVar6;
      *(undefined2 *)(param_1 + 0xae8) = 0xb001;
      *(undefined1 *)(param_1 + 0xaea) = 4;
      *(undefined4 *)(param_1 + 0xae0) = 4;
      *(int *)(param_1 + 0xae4) = param_1 + 0xa94;
    }
  }
  return 1;
}

