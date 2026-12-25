//@flags: fpregO2
//! 0x0050AE68 sub_main_0050AE68
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
extern int data_0061E0BC;
extern int data_0061E3DC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_0014298C(void);
extern "C" void sub_main_00502F04(int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_main_00503058(...);
extern "C" void sub_main_0050339C(undefined4 *);
extern "C" uint sub_main_0050BEFC(void);
extern uint data_0061E0C0;
extern "C" void sub_main_0050AE68(uint param_1)
{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong xo_r1_64;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int pUVar9; Unk_main_vtable_005D79E8 *pUVar9_p; Unk_main_vtable_005D79E8 *pUVar9_p2;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  pbVar3 = *(byte * *)&data_0061E3DC;
  auStack_2c[0] = 1;
  sub_main_0050339C(auStack_2c);
  uVar4 = sub_main_0050BEFC();
  bVar1 = false;
  bVar10 = (param_1 & 0x80000000) != 0;
  uStack_30 = 0;
  if (bVar10) {
    uVar4 = (uint)pbVar3[0x64f];
  }
  bVar2 = false;
  uVar7 = 0;
  iVar8 = 0;
  pUVar9_p = (Unk_main_vtable_005D79E8 *)0x0;
  if ((bVar10 && uVar4 != 0) && (uVar4 = data_0061E0C0, data_0061E0BC < data_0061E0C0)) {
    *(undefined4 *)(data_0061E0BC + 4) = 0xf0063;
    *(undefined4 *)data_0061E0BC = 1;
    data_0061E0BC = data_0061E0BC + 8;
  }
  bVar10 = (param_1 & 0x100) != 0;
  if (bVar10) {
    uVar4 = (uint)pbVar3[0x691];
  }
  if (bVar10 && uVar4 != 0) {
    uVar4 = *(uint *)(pbVar3 + 0x68c);
    if (uVar4 == 0) {
      uVar7 = *(uint *)(pbVar3 + 0x680);
      iVar8 = 0x10;
    }
    else if (uVar4 == 2) {
      uVar7 = *(uint *)(pbVar3 + 0x67c);
      iVar8 = 0x18;
    }
    else {
      if (uVar4 != 3) {
        return;
      }
      iVar8 = 0x20;
      uVar4 = *(uint *)(pbVar3 + 0x678);
      uVar7 = *(uint *)(pbVar3 + 0x67c) | uVar4 << 0x18;
    }
    bVar2 = true;
  }
  bVar10 = (param_1 & 0x4000) != 0;
  if (bVar10) {
    uVar4 = (uint)pbVar3[0x690];
  }
  if (bVar10 && uVar4 != 0) {
    uVar4 = (u32)(*(float *)(pbVar3 + 0x660) * 255.0);
    iVar11 = (u32)(*(float *)(pbVar3 + 0x664) * 255.0);
    iVar12 = (u32)(*(float *)(pbVar3 + 0x668) * 255.0);
    iVar13 = (u32)(*(float *)(pbVar3 + 0x66c) * 255.0);
    uStack_30 = sub_main_00503058(uVar4 | iVar11 << 8 | iVar12 << 0x10 | iVar13 << 0x18,
                                  *(undefined4 *)(pbVar3 + 0x688));
    bVar1 = true;
    if (*(int *)(pbVar3 + 0x688) == 0) {
      pUVar9_p2 = (Unk_main_vtable_005D79E8 *)0x20;
    }
    else {
      pUVar9 = 0x10;
    }
  }
  if (bVar2 || bVar1) {
    xo_r1_64 = sub_main_0014298C();
    uVar6 = (u32)(xo_r1_64 >> 32);
    if (bVar2) {
      uVar6 = *(undefined4 *)(pbVar3 + 0x80c);
    }
    if (!bVar2) {
      uVar6 = 0;
    }
    if (bVar1) {
      uVar5 = *(undefined4 *)(pbVar3 + 0x810);
    }
    else {
      uVar5 = 0;
    }
    sub_main_00502F04(uVar5,*(uint *)(pbVar3 + 0x818),uStack_30,pUVar9,uVar6,
                      *(uint *)(pbVar3 + 0x814),uVar7,iVar8);
  }
  return;
}

