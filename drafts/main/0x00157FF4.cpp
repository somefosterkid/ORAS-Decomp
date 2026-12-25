//@flags: fpregO2
//! 0x00157FF4 sub_main_00157FF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00142DA4(int, undefined1 *);
extern "C" void sub_main_0015D930(void);
extern "C" void sub_main_0015EB64(...);
extern "C" void sub_main_00164EC0(void);
extern int *data_0068A448;
extern u8 *data_0061E0BC;
extern u8 data_0061E0C0[];
extern u8 data_0062ABCC[];
extern u8 data_0066E008[];
extern "C" void sub_main_00157FF4(void)
{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 ua_r4;
  int iVar9;
  undefined1 *puVar10;
  undefined4 in_lr;
  
  puVar2 = ((undefined4 *)data_0061E0BC);
  iVar7 = ((int)data_0066E008);
  iVar9 = *(int *)(((int)data_0066E008) + 0x9c);
  puVar6 = (undefined4 *)*((undefined4 *)data_0061E0BC);
  uVar8 = (int)puVar6 - *(int *)(iVar9 + 4);
  *(uint *)(iVar9 + 0xc) = uVar8;
  puVar3 = ((undefined4 *)data_0061E0C0);
  if (*(uint *)(iVar9 + 0x14) == uVar8) {
    return;
  }
  if (!((uVar8 & 8) == 0)) {
    *(uint *)(iVar9 + 0xc) = uVar8 + 0x18;
  } else {
    *(uint *)(iVar9 + 0xc) = uVar8 + 0x20;
    if (puVar6 < (undefined4 *)*puVar3) {
      puVar6[1] = ((int)0x8025E);
      *puVar6 = 0;
      *(undefined4 * *)puVar2 = puVar6 + 2;
    }
  }
  uVar4 = ((undefined4)0xF0111);
  puVar6 = (undefined4 *)*puVar2;
  if (puVar6 < (undefined4 *)*puVar3) {
    *puVar6 = 1;
    puVar6[1] = uVar4;
    *(undefined4 * *)puVar2 = puVar6 + 2;
  }
  uVar4 = ((undefined4)0xF0110);
  puVar6 = (undefined4 *)*puVar2;
  if (puVar6 < (undefined4 *)*puVar3) {
    *puVar6 = 1;
    puVar6[1] = uVar4;
    *(undefined4 * *)puVar2 = puVar6 + 2;
  }
  uVar4 = ((undefined4)0xF0010);
  puVar6 = (undefined4 *)*puVar2;
  if (puVar6 < (undefined4 *)*puVar3) {
    *(undefined4 * *)puVar6 = ((undefined4 *)0x12345678U);
    puVar6[1] = uVar4;
    *(undefined4 * *)puVar2 = puVar6 + 2;
  }
  puVar10 = (undefined1 *)(*(int *)(iVar9 + 0x18) + *(int *)(iVar9 + 0x20) * 0x1c);
  *puVar10 = 1;
  *(int *)(puVar10 + 4) = *(int *)(iVar9 + 4) + *(int *)(iVar9 + 0x14);
  *(int *)(puVar10 + 8) = *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 0x14);
  if (*(int *)(iVar9 + 0x34) != 0) {
    sub_main_00142DA4(iVar9,puVar10);
  }
  uVar8 = *(uint *)(puVar10 + 0xc);
  *(uint *)(puVar10 + 0xc) = uVar8 & 0xfffffffd;
  if (*(char *)(iVar9 + 0x3d) != '\0') {
    *(uint *)(puVar10 + 0xc) = uVar8 & 0xfffffffd | 1;
  }
  *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0xc);
  sub_main_00164EC0();
  *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
  if (((*(int *)(iVar7 + 0xa0) == iVar9) && (*(char *)(iVar7 + 0x12) != '\0')) &&
     (*(char *)(iVar7 + 0x11) == '\0')) {
    *(undefined1 *)(iVar7 + 0x11) = 1;
    sub_main_0015D930();
  }
  piVar5 = data_0068A448;
  iVar7 = data_0068A448[2];
  data_0068A448[2] = iVar7 + -1;
  if (iVar7 + -1 != 0) {
    return;
  }
  piVar5[1] = 0;
  do {
    iVar9 = *piVar5;
    iVar7 = -iVar9;
    bVar1 = (bool)((void)(piVar5), 1);
  } while (!bVar1);
  *piVar5 = iVar7;
  if (iVar9 != -1 && 0 < iVar7) {
    sub_main_0015EB64(*((u32 *)data_0062ABCC),piVar5,0,1,0,0,in_lr);
  }
  return;
}

