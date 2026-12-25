//@flags: thumbOs
//! 0x00305968 sub_main_00305968
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00305968(float param_1,int param_2,int param_3,u8 *param_4,u8 *param_5)
{
  int param_2_c = param_2;
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = *(float *)(param_4 + 0x14);
  param_1 = *(float *)(param_4 + 0x10) * param_1;
  fVar8 = *(float *)(param_4 + 0x18);
  fVar9 = *(float *)(param_4 + 0x1c);
  if (param_1 != 0.0) {
    uVar1 = *(ushort *)(param_5 + 0x1a6) + 1;
    switch(*(uint *)(param_4 + 0x20) & 7) {
    case 1:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          pfVar3 = (float *)(param_2_c + uVar2 * 0xc);
          fVar8 = *pfVar3;
          *pfVar3 = fVar8 + ((fVar10 - *(float *)(param_3 + uVar2 * 0xc)) - fVar8) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
      break;
    case 2:
      { uVar2 = (uint)*(ushort *)(param_5 + 0x1a4); for (;;) { if (uVar2 >= uVar1) break; 
        iVar4 = param_2_c + uVar2 * 0xc;
        fVar9 = *(float *)(iVar4 + 4);
        *(float *)(iVar4 + 4) =
             fVar9 + ((fVar8 - *(float *)(param_3 + uVar2 * 0xc + 4)) - fVar9) * param_1;
        uVar2 = uVar2 + 1; } }
      break;
    case 3:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          pfVar3 = (float *)(param_3 + uVar2 * 0xc);
          pfVar5 = (float *)(param_2_c + uVar2 * 0xc);
          *pfVar5 = *pfVar5 + ((fVar10 - *pfVar3) - *pfVar5) * param_1;
          pfVar5[1] = pfVar5[1] + ((fVar8 - pfVar3[1]) - pfVar5[1]) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
      break;
    case 4:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          iVar4 = param_2_c + uVar2 * 0xc;
          fVar8 = *(float *)(iVar4 + 8);
          *(float *)(iVar4 + 8) =
               fVar8 + ((fVar9 - *(float *)(param_3 + uVar2 * 0xc + 8)) - fVar8) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
      break;
    case 5:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          pfVar3 = (float *)(param_3 + uVar2 * 0xc);
          pfVar5 = (float *)(param_2_c + uVar2 * 0xc);
          *pfVar5 = *pfVar5 + ((fVar10 - *pfVar3) - *pfVar5) * param_1;
          pfVar5[2] = pfVar5[2] + ((fVar9 - pfVar3[2]) - pfVar5[2]) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
      break;
    case 6:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          iVar4 = param_3 + uVar2 * 0xc;
          iVar6 = param_2_c + uVar2 * 0xc;
          *(float *)(iVar6 + 4) =
               *(float *)(iVar6 + 4) +
               ((fVar8 - *(float *)(iVar4 + 4)) - *(float *)(iVar6 + 4)) * param_1;
          *(float *)(iVar6 + 8) =
               *(float *)(iVar6 + 8) +
               ((fVar9 - *(float *)(iVar4 + 8)) - *(float *)(iVar6 + 8)) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
      break;
    case 7:
      uVar2 = (uint)*(ushort *)(param_5 + 0x1a4);
      if (*(ushort *)(param_5 + 0x1a4) < uVar1) {
        do {
          uVar7 = uVar2 + 1;
          pfVar5 = (float *)(param_3 + uVar2 * 0xc);
          pfVar3 = (float *)(param_2_c + uVar2 * 0xc);
          *pfVar3 = *pfVar3 + ((fVar10 - *pfVar5) - *pfVar3) * param_1;
          pfVar3[1] = pfVar3[1] + ((fVar8 - pfVar5[1]) - pfVar3[1]) * param_1;
          pfVar3[2] = pfVar3[2] + ((fVar9 - pfVar5[2]) - pfVar3[2]) * param_1;
          uVar2 = uVar7;
        } while (uVar7 < uVar1);
        return;
      }
    }
  }
  return;
}

