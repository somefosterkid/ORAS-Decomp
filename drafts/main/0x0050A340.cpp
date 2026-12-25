//! 0x0050A340 sub_main_0050A340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002FF220(uint *);
extern "C" int sub_main_0030093C(...);
extern "C" int sub_main_0050A340(int *param_1,u8 *param_2)
{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint ua_r8;
  int iVar13;
  bool bVar14;
  char acStack_68 [68];
  
  pcVar5 = acStack_68;
  iVar3 = *(int *)(param_2 + 4);
  iVar6 = param_1[2];
  if (iVar6 == 0) {
    iVar6 = *(int *)(*param_1 + 0x10) + *param_1;
  }
  iVar8 = param_1[8];
  if ((iVar3 < iVar8) || (iVar8 = param_1[10], iVar8 <= iVar3)) {
    bVar14 = iVar3 == 0;
    if (-1 < iVar3) {
      iVar8 = param_1[0xb];
      bVar14 = iVar8 == iVar3;
    }
    if (bVar14 || (-1 >= iVar3 || iVar8 < iVar3)) goto LAB_0050a184;
    puVar9 = (uint *)(iVar6 + iVar3);
    if (puVar9 != (uint *)0x0) {
      if (!(*puVar9 < 0x1000000)) {
        uVar4 = sub_main_002FF220(puVar9);
        iVar3 = uVar4 - (uVar4 & 3);
        for (uVar4 = *(uint *)((int)puVar9 + (uVar4 & 0xfffffffc)); (uVar4 & 0xff000000) != 0;
            uVar4 = uVar4 << 8) {
          iVar3 = iVar3 + 1;
        }
      }
      else {
        for (iVar3 = 0; puVar9[iVar3] != 0; iVar3 = iVar3 + 1) {
        }
      }
      if (0x3f < iVar3) {
        param_1[0x15] = 10;
        return 0;
      }
    }
  }
  else {
LAB_0050a184:
    puVar9 = (uint *)0x0;
  }
  uVar4 = 0;
  if (0xffffff < *puVar9) {
    uVar7 = 3;
    do {
      puVar10 = puVar9 + 1;
      uVar12 = *puVar9;
      do {
        cVar1 = (char)((int)uVar12 >> (uVar7 << 3));
        if (cVar1 == '\0') goto LAB_0050a27c;
        acStack_68[uVar4] = cVar1;
        uVar4 = uVar4 + 1;
        uVar7 = uVar7 + 3 & 3;
        if (0x7ffffffe < uVar4) goto LAB_0050a27c;
        puVar9 = puVar10;
      } while (uVar7 != 3);
    } while( true );
  }
  for (; *puVar9 != 0 && uVar4 < 0x7fffffff; puVar9 = puVar9 + 1) {
    acStack_68[uVar4] = (char)*puVar9;
    uVar4 = uVar4 + 1;
  }
LAB_0050a27c:
  if (uVar4 < 0x7fffffff) {
    if ((int)uVar4 < 0) goto LAB_0050a298;
  }
  else {
    uVar4 = 0x7ffffffe;
  }
  acStack_68[uVar4] = '\0';
LAB_0050a298:
  uVar4 = 0;
  while (acStack_68[0] != '\0') {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    uVar4 = (int)cVar1 ^ uVar4 * 0x83;
    acStack_68[0] = *pcVar5;
  }
  iVar3 = *param_1;
  iVar3 = sub_main_0030093C(*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20),
                          (int)*(short *)(iVar3 + 10));
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      iVar11 = *param_1;
      iVar13 = *(int *)(iVar11 + 0x20);
      sVar2 = *(short *)(iVar11 + 10);
      iVar8 = sub_main_0030093C(*(int *)(iVar11 + 0x24) - iVar13,(int)sVar2);
      if (iVar6 < iVar8) {
        ua_r8 = *(uint *)(iVar6 * sVar2 + iVar13 + iVar11 + 4);
      }
      if (uVar4 == ua_r8) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return -1;
}

