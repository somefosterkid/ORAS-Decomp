//! 0x0050D588 sub_main_0050D588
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
extern "C" void sub_main_0050D588(undefined4 param_1)
{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 ua_r4;
  int iVar12;
  undefined4 in_lr;
  
  puVar3 = data_0061E0BC;
  iVar6 = ((int)data_0066E008);
  iVar12 = *(int *)(((int)data_0066E008) + 0x9c);
  puVar8 = (undefined4 *)*data_0061E0BC;
  { int sb0 = iVar12 + 0x8; uVar10 = (int)puVar8 - *(int *)(iVar12 + 4);
  *(uint *)(sb0 + 0x4) = uVar10;
  puVar4 = data_0061E0C0;
  if (*(uint *)(sb0 + 0xC) == uVar10) {
    return;
  }
  if ((uVar10 & 8) == 0) {
    *(uint *)(sb0 + 0x4) = uVar10 + 0x20;
    if (puVar8 < (undefined4 *)*puVar4) {
      puVar8[1] = ((int)0x8025E);
      *puVar8 = 0;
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
  uVar5 = ((undefined4)0x12345678);
  puVar8 = (undefined4 *)*puVar3;
  if (puVar8 < (undefined4 *)*puVar4) {
    puVar8[1] = ((int)0xF0010);
    *puVar8 = uVar5;
    *(undefined4 * *)puVar3 = puVar8 + 2;
  }
  puVar7 = (undefined1 *)(*(int *)(sb0 + 0x10) + *(int *)(iVar12 + 0x20) * 0x1c);
  *puVar7 = 1;
  iVar9 = *(int *)(iVar12 + 4) + *(int *)(sb0 + 0xC);
  *(int *)(puVar7 + 4) = iVar9;
  if (*(int *)(iVar12 + 0x34) != 0) {
    iVar11 = *(int *)(sb0 + 0x4) - *(int *)(sb0 + 0xC);
    *(int *)(puVar7 + 8) = iVar11;
    *(uint *)(*(int *)(iVar12 + 0x34) + 8) =
         ((iVar11 + iVar9) - *(int *)(iVar12 + 0x34)) - 0x18U >> 3;
    *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(iVar12 + 0x30);
    *(undefined4 *)(iVar12 + 0x34) = 0;
    *(undefined4 *)(iVar12 + 0x30) = 0;
  }
  *(undefined4 *)(puVar7 + 8) = param_1;
  uVar10 = *(uint *)(puVar7 + 0xc);
  *(uint *)(puVar7 + 0xc) = uVar10 & 0xfffffffd | 4;
  if (*(char *)(iVar12 + 0x3d) != '\0') {
    *(uint *)(puVar7 + 0xc) = uVar10 & 0xfffffffd | 5;
  }
  *(undefined4 *)(sb0 + 0xC) = *(undefined4 *)(sb0 + 0x4); }
  sub_main_00164EC0();
  *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
  if (((*(int *)(iVar6 + 0xa0) == iVar12) && (*(char *)(iVar6 + 0x12) != '\0')) &&
     (*(char *)(iVar6 + 0x11) == '\0')) {
    *(undefined1 *)(iVar6 + 0x11) = 1;
    sub_main_0015D930();
  }
  piVar2 = data_0068A448;
  iVar6 = data_0068A448[2];
  data_0068A448[2] = iVar6 + -1;
  if (iVar6 + -1 != 0) {
    return;
  }
  piVar2[1] = 0;
  do {
    iVar12 = *piVar2;
    iVar6 = -iVar12;
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = iVar6;
  if (iVar12 != -1 && 0 < iVar6) {
    sub_main_0015EB64(*((u32 *)data_0062ABCC),piVar2,0,1,0,0,in_lr);
  }
  return;
}

