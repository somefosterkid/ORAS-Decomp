//! 0x0050CFBC sub_main_0050CFBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002FF220(...);
extern "C" void sub_main_004F3E20(...);
extern "C" float sub_main_0050CFBC(int *param_1, u8 *param_2, float in_s0, float in_s1)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;


  char acStack_48 [64];
  
  iVar5 = param_1[2];
  piVar4 = *(int **)(param_2 + 4);
  if (iVar5 == 0) {
    iVar5 = *(int *)(*param_1 + 0x10) + *param_1;
  }
  if ((param_1[8] <= (int)piVar4) && ((int)piVar4 < param_1[10])) {
    return 0.0;
  }
  bVar9 = piVar4 == (int *)0x0;
  if (0 <= (int)piVar4) {
    param_1 = (int *)param_1[0xb];
    bVar9 = param_1 == piVar4;
  }
  if (bVar9 || (0 > (int)piVar4 || (int)param_1 < (int)piVar4)) {
    return 0.0;
  }
  puVar6 = (uint *)(iVar5 + (int)piVar4);
  if (puVar6 == (uint *)0x0) {
    return 0.0;
  }
  if (*puVar6 < 0x1000000) {
    for (uVar2 = 0; puVar6[uVar2] != 0; uVar2 = uVar2 + 1) {
    }
  }
  else {
    uVar3 = sub_main_002FF220(puVar6);
    uVar2 = uVar3 - (uVar3 & 3);
    for (uVar3 = *(uint *)((int)puVar6 + (uVar3 & 0xfffffffc)); (uVar3 & 0xff000000) != 0;
        uVar3 = uVar3 << 8) {
      uVar2 = uVar2 + 1;
    }
  }
  if (uVar2 == 0) {
    return 0.0;
  }
  if (0x3C <= uVar2) {
    return 0.0;
  }
  uVar2 = 0;
  if (0x1000000 <= *puVar6) {
    uVar3 = 3;
    do {
      puVar7 = puVar6 + 1;
      uVar8 = *puVar6;
      do {
        cVar1 = (char)((int)uVar8 >> (uVar3 << 3));
        if (cVar1 == '\0') goto LAB_0050ceec;
        acStack_48[uVar2] = cVar1;
        uVar2 = uVar2 + 1;
        uVar3 = uVar3 + 3 & 3;
        if (0x3C <= uVar2) goto LAB_0050ceec;
        puVar6 = puVar7;
      } while (uVar3 != 3);
    } while( true );
  }
  for (; *puVar6 != 0 && uVar2 < 0x3c; puVar6 = puVar6 + 1) {
    acStack_48[uVar2] = (char)*puVar6;
    uVar2 = uVar2 + 1;
  }
LAB_0050ceec:
  if ((s32)uVar2 < (s32)0x3c) {
    if ((int)uVar2 < 0) { sub_main_004F3E20(acStack_48); return (float)(double)((ulonglong)(in_s1) << 32 | (ulonglong)(u32)(in_s0)); }
  }
  else {
    uVar2 = 0x3b;
  }
  acStack_48[uVar2] = '\0';
  sub_main_004F3E20(acStack_48);
  return (float)(double)((ulonglong)(in_s1) << 32 | (ulonglong)(u32)(in_s0));
}

