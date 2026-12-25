//! 0x002918E4 sub_main_002918E4
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" void sub_main_002918E4(int param_1,uint param_2,uint param_3)
{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  
  sub_main_0017E9BC(param_1 + 8);
  puVar2 = *(ushort **)(param_1 + 0x44);
  puVar6 = *(ushort **)(param_1 + 0x40);
  param_2 = param_2;
  while( true ) {
    if (puVar6 != puVar2) {
      param_3 = (uint)*puVar6;
    }
    if (puVar6 == puVar2 || param_3 == param_2) break;
    puVar6 = puVar6 + 6;
  }
  if (puVar2 != puVar6) {
    iVar8 = *(int *)(puVar6 + 2);
    iVar9 = param_1 + iVar8;
    *(undefined1 *)(iVar9 + 0x3a) = 1;
    *(uint *)(param_1 + 0x3c) = param_2;
    piVar1 = *(int **)(puVar6 + 4);
    bVar12 = (*(char *)&piVar1[1]) != '\x03';
    if (bVar12) {
      piVar1 = (int *)piVar1[0xf];
    }
    if (bVar12 && piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    iVar5 = ((int)0x2AAAAAAB);
    puVar2 = *(ushort **)(param_1 + 0x44);
    if (*(ushort **)(param_1 + 0x40) != puVar2) {
      puVar3 = puVar6 + 6;
      bVar12 = SBORROW4((int)puVar2,(int)puVar3);
      iVar10 = (int)puVar2 - (int)puVar3;
      if (puVar2 != puVar3) {
        param_3 = (int)puVar2 - (int)puVar3;
        iVar10 = param_3 - 0xb;
        bVar12 = SBORROW4(param_3,0xb);
      }
      if ((puVar2 != puVar3 && param_3 != 0xb) && iVar10 < 0 == bVar12) {
        iVar10 = (int)((ulonglong)((longlong)((int)0x2AAAAAAB) * (longlong)(int)param_3) >> 0x20);
        puVar2 = puVar6;
        puVar4 = puVar6 + -6;
        if (((iVar10 >> 1) - (iVar10 >> 0x1f) & 1U) != 0) {
          *(undefined4 *)puVar6 = *(undefined4 *)puVar3;
          *(nw::lyt::Vec2 *)(puVar6 + 0x2) = *(nw::lyt::Vec2 *)(puVar6 + 0x8);
          puVar2 = puVar3;
          puVar4 = puVar6;
        }
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)param_3) >> 0x20);
        for (iVar5 = (iVar5 >> 1) - (iVar5 >> 0x1f) >> 1; param_3 = 0, iVar5 != 0;
            iVar5 = iVar5 + -1) {
          uVar7 = *(undefined4 *)(puVar2 + 8);
          uVar11 = *(undefined4 *)(puVar2 + 10);
          *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar2 + 6);
          *(undefined4 *)(puVar4 + 8) = uVar7;
          *(undefined4 *)(puVar4 + 10) = uVar11;
          uVar7 = *(undefined4 *)(puVar2 + 0xe);
          uVar11 = *(undefined4 *)(puVar2 + 0x10);
          *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(puVar2 + 0xc);
          *(undefined4 *)(puVar4 + 0xe) = uVar7;
          *(undefined4 *)(puVar4 + 0x10) = uVar11;
          puVar2 = puVar2 + 0xc;
          puVar4 = puVar4 + 0xc;
        }
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -0xc;
    }
    *(undefined1 *)(iVar9 + 0x38) = 0;
    *(undefined1 *)(param_1 + 5) = 1;
    iVar5 = param_1 + iVar8 * 4;
    sub_main_0017E9BC(*(undefined4 *)(iVar5 + 0x4c));
    iVar8 = param_1 + iVar8 * 8;
    *(undefined2 *)(iVar8 + 0x54) = 0;
    *(undefined4 *)(iVar8 + 0x58) = 0;
    *(undefined1 *)(iVar9 + 0x3a) = 0;
    sub_main_0017EA10(*(undefined4 *)(iVar5 + 0x4c));
    sub_main_0017E9BC(param_1 + 0x70);
    puVar6 = *(ushort **)(param_1 + 0x68);
    puVar2 = *(ushort **)(param_1 + 100);
    while( true ) {
      if (puVar2 != puVar6) {
        param_3 = (uint)*puVar2;
      }
      if (puVar2 == puVar6 || param_3 == param_2) break;
      puVar2 = puVar2 + 4;
    }
    if (*(ushort **)(param_1 + 100) != puVar6) {
      puVar3 = puVar2 + 4;
      if ((puVar6 != puVar3) && (iVar8 = (int)puVar6 - (int)puVar3, 0 < iVar8 >> 3)) {
        puVar6 = puVar2 + -4;
        if (iVar8 * 0x10000000 < 0) {
          *(undefined4 *)puVar2 = *(undefined4 *)puVar3;
          *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar2 + 6);
          puVar6 = puVar2;
          puVar2 = puVar3;
        }
        for (iVar8 = iVar8 >> 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar7 = *(undefined4 *)(puVar2 + 6);
          *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar2 + 4);
          *(undefined4 *)(puVar6 + 6) = uVar7;
          uVar7 = *(undefined4 *)(puVar2 + 10);
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(puVar2 + 8);
          *(undefined4 *)(puVar6 + 10) = uVar7;
          puVar6 = puVar6 + 8;
          puVar2 = puVar2 + 8;
        }
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -8;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    sub_main_0017EA10(param_1 + 0x70);
    *(undefined1 *)(param_1 + 5) = 0;
  }
  sub_main_0017EA10(param_1 + 8);
  return;
}

