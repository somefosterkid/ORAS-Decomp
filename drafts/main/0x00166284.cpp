//@flags: fpregO2
//! 0x00166284 sub_main_00166284
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_00166284(undefined4 *param_1,int *param_2)
{
  undefined1 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))(param_2,0x48,4);
  if (puVar4 != (undefined4 *)0x0) {
    sub_main_003016E0(puVar4,0x48);
  }
  uVar8 = ((undefined4)0x48535854);
  *(undefined4 * *)puVar4 =((undefined4 *)"!");
  puVar4[1] = uVar8;
  puVar4[2] = 0x5000000;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  uVar8 = ((undefined4)0x6040);
  puVar4[6] = *param_1;
  uVar2 = ((undefined4)0x1405);
  uVar10 = param_1[1];
  puVar4[8] = uVar8;
  puVar4[7] = uVar10;
  puVar4[9] = uVar2;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = param_1[2];
  puVar4[0xd] = 0;
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))(param_2,0x20,4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
  }
  ((int * *)puVar5)[4] = param_2;
  fVar3 = 4.0f;
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  uVar8 = param_1[3];
  puVar5[5] = 0x20;
  puVar5[6] = uVar8;
  piVar6 = (int *)(uint)*(byte *)(param_1 + 6);
  fVar14 = (float)(int)(*param_1);
  fVar12 = (float)(int)(param_1[1]);
  if ((bVar11 = piVar6 == (int *)0x0)) {
    piVar6 = (int *)(puVar5 + 3);
    puVar5[2] = 0;
  }
  iVar13 = (u32)(fVar3 * fVar14 * fVar12);
  if (!bVar11) {
    puVar7 = (undefined1 *)(**(code **)(*param_2 + 8))(param_2,iVar13,0x80);
    iVar9 = iVar13;
    puVar1 = puVar7;
    if (*(char *)(param_1 + 4) != '\0') {
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
    }
    iVar9 = 0;
    piVar6 = (int *)(puVar5 + 3);
    if (puVar7 != (undefined1 *)0x0) {
      iVar9 = (int)puVar7 - (int)piVar6;
    }
    puVar5[2] = iVar13;
    if (puVar7 != (undefined1 *)0x0) {
      *piVar6 = iVar9;
      goto LAB_00166484;
    }
  }
  *piVar6 = 0;
LAB_00166484:
  piVar6 = (int *)(puVar4 + 0xe);
  if (puVar5 == (undefined4 *)0x0) {
    *piVar6 = 0;
  }
  else {
    *piVar6 = (int)puVar5 - (int)piVar6;
  }
  *(undefined1 *)(puVar4 + 0xf) = *(undefined1 *)((int)param_1 + 0x11);
  puVar4[0x10] = param_1[5];
  return puVar4;
}

