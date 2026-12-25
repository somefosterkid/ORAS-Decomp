//@flags: O2
//! 0x0050D3CC sub_main_0050D3CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015D930(void);
extern "C" void sub_main_0015EB64(...);
extern "C" void sub_main_00164EC0(void);
extern int *data_0068A448;
extern undefined4 *data_0061E0BC;
extern undefined4 data_0061E0C0[];
extern u8 data_0062ABCC[];
extern u8 data_0066E008[];
extern undefined4 data_0050D580[];
extern "C" void sub_main_0050D3CC(void)
{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 ua_r4;
  int iVar13;
  undefined4 in_lr;
  
  puVar3 = data_0061E0BC;
  iVar7 = ((int)data_0066E008);
  iVar13 = *(int *)(((int)data_0066E008) + 0x9c);
  puVar8 = (undefined4 *)*data_0061E0BC;
  uVar10 = (int)puVar8 - *(int *)(iVar13 + 4);
  *(uint *)(iVar13 + 0xc) = uVar10;
  puVar4 = data_0061E0C0;
  if (*(uint *)(iVar13 + 0x14) == uVar10) {
    return;
  }
  if (!((uVar10 & 8) == 0)) {
    *(uint *)(iVar13 + 0xc) = uVar10 + 0x18;
  }
  else {
    uVar5 = ((undefined4)0x8025E);
    *(uint *)(iVar13 + 0xc) = uVar10 + 0x20;
    if (puVar8 < (undefined4 *)*puVar4) {
      *puVar8 = 0;
      puVar8[1] = uVar5;
      *(undefined4 * *)puVar3 = puVar8 + 2;
    }
  }
  uVar5 = ((undefined4)0xF0111);
  puVar8 = (undefined4 *)*puVar3;
  if (puVar8 < (undefined4 *)*puVar4) {
    *puVar8 = 1;
    puVar8[1] = uVar5;
    *(undefined4 * *)puVar3 = puVar8 + 2;
  }
  uVar5 = ((undefined4)0xF0110);
  puVar8 = (undefined4 *)*puVar3;
  if (puVar8 < (undefined4 *)*puVar4) {
    *puVar8 = 1;
    puVar8[1] = uVar5;
    *(undefined4 * *)puVar3 = puVar8 + 2;
  }
  uVar5 = ((undefined4)0xF0010);
  puVar8 = (undefined4 *)*puVar3;
  if (puVar8 < (undefined4 *)*puVar4) {
    *(undefined4 * *)puVar8 = data_0050D580;
    puVar8[1] = uVar5;
    *(undefined4 * *)puVar3 = puVar8 + 2;
  }
  puVar6 = (undefined1 *)(*(int *)(iVar13 + 0x18) + *(int *)(iVar13 + 0x20) * 0x1c);
  *puVar6 = 1;
  iVar11 = *(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 4);
  *(int *)(puVar6 + 4) = iVar11;
  iVar12 = *(int *)(iVar13 + 0xc) - *(int *)(iVar13 + 0x14);
  *(int *)(puVar6 + 8) = iVar12;
  iVar9 = *(int *)(iVar13 + 0x34);
  if (iVar9 != 0) {
    *(uint *)(iVar9 + 8) = ((iVar11 + iVar12) - iVar9) - 0x18U >> 3;
    *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar13 + 0x30);
    *(undefined4 *)(iVar13 + 0x34) = 0;
    *(undefined4 *)(iVar13 + 0x30) = 0;
  }
  uVar10 = *(uint *)(puVar6 + 0xc);
  *(uint *)(puVar6 + 0xc) = uVar10 & 0xfffffffd | 4;
  if (*(char *)(iVar13 + 0x3d) != '\0') {
    *(uint *)(puVar6 + 0xc) = uVar10 & 0xfffffffd | 5;
  }
  *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar13 + 0xc);
  sub_main_00164EC0();
  *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + 1;
  if (((*(int *)(iVar7 + 0xa0) == iVar13) && (*(char *)(iVar7 + 0x12) != '\0')) &&
     (*(char *)(iVar7 + 0x11) == '\0')) {
    *(undefined1 *)(iVar7 + 0x11) = 1;
    sub_main_0015D930();
  }
  piVar2 = data_0068A448;
  iVar7 = data_0068A448[2];
  data_0068A448[2] = iVar7 + -1;
  if (iVar7 + -1 != 0) {
    return;
  }
  piVar2[1] = 0;
  do {
    iVar13 = *piVar2;
    iVar7 = -iVar13;
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = iVar7;
  if (iVar13 != -1 && 0 < iVar7) {
    sub_main_0015EB64(*((u32 *)data_0062ABCC),piVar2,0,1,0,0,in_lr);
  }
  return;
}

