//@flags: O2
//! 0x0050C5C4 sub_main_0050C5C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint * data_005BB340;
extern uint data_00695F5C[];
extern int data_0062C454[];
extern uint data_0069675C[];
extern "C" void sub_main_0050C5C4(uint param_1,uint param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  piVar6 = data_0062C454;
  puVar1 = data_00695F5C;
  puVar3 = data_005BB340;
  iVar8 = 0;
  uVar4 = 1;
  uVar12 = 0;
  *data_005BB340 = param_1;
  puVar3[1] = param_2;
  iVar10 = 8;
  puVar9 = puVar1 + 0x100;
  puVar1[8] = 0;
  puVar2 = puVar1;
  do {
    iVar11 = *piVar6;
    *puVar2 = uVar4;
    puVar9[uVar4] = uVar12;
    if (iVar11 != 0) {
      puVar1[8] = puVar1[8] ^ uVar4;
    }
    iVar10 = iVar10 + -1;
    uVar4 = uVar4 << 1;
    uVar12 = uVar12 + 1;
    puVar2 = puVar2 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar10 != 0);
  iVar10 = 0xf6;
  puVar9[puVar1[8]] = 8;
  puVar2 = puVar1 + 8;
  uVar12 = 9;
  do {
    uVar7 = *puVar2;
    if ((int)uVar7 < (int)uVar4 >> 1) {
      uVar7 = uVar7 << 1;
    }
    else {
      uVar7 = puVar1[8] ^ (uVar7 ^ (int)uVar4 >> 1) << 1;
    }
    puVar2 = puVar2 + 1;
    *puVar2 = uVar7;
    iVar10 = iVar10 + -1;
    puVar9[uVar7] = uVar12;
    uVar12 = uVar12 + 1;
  } while (iVar10 != 0);
  *puVar9 = 0xff;
  puVar2 = data_0069675C;
  puVar1[0xff] = 0;
  *puVar2 = puVar1[param_2];
  puVar2[1] = 1;
  uVar4 = *puVar3;
  iVar10 = 2;
  if (1 < (int)uVar4) {
    do {
      iVar11 = iVar10 + -1;
      if (0 < iVar11) {
        iVar8 = iVar11;
      }
      puVar2[iVar10] = 1;
      for (; 0 < iVar11; iVar11 = iVar11 + -1) {
        if (puVar2[iVar11] == 0) {
          uVar12 = puVar2[iVar11 + -1];
        }
        else {
          for (iVar5 = puVar9[puVar2[iVar11]] + param_2 + iVar8; 0xfe < iVar5;
              iVar5 = ((int)(iVar5 - 0xffU) >> 8) + (iVar5 - 0xffU & 0xff)) {
          }
          uVar12 = puVar1[iVar5] ^ puVar2[iVar11 + -1];
        }
        puVar2[iVar11] = uVar12;
      }
      for (iVar11 = iVar10 + -1 + puVar9[*puVar2] + param_2; 0xfe < iVar11;
          iVar11 = ((int)(iVar11 - 0xffU) >> 8) + (iVar11 - 0xffU & 0xff)) {
      }
      iVar10 = iVar10 + 1;
      *puVar2 = puVar1[iVar11];
    } while (iVar10 <= (int)uVar4);
  }
  if (0 < (int)(uVar4 + 1)) {
    puVar3 = puVar2 + -1;
    if ((uVar4 & 1) == 0) {
      *puVar2 = puVar9[*puVar2];
      puVar3 = puVar2;
    }
    for (iVar8 = (int)(uVar4 + 1) >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar1 = puVar3 + 2;
      puVar3[1] = puVar9[puVar3[1]];
      puVar3 = puVar3 + 2;
      *puVar3 = puVar9[*puVar1];
    }
  }
  return;
}

