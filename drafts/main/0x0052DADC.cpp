//@flags: O2
//! 0x0052DADC sub_main_0052DADC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0052DADC(u8 *param_1,ushort *param_2)
{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  puVar8 = *(ushort **)(param_1 + 4);
  puVar7 = *(ushort **)(param_1 + 8);
  puVar3 = puVar8;
  iVar6 = (int)puVar7 - (int)puVar8 >> 3;
  if (0 < iVar6) {
    do {
      iVar5 = iVar6 / 2;
      iVar1 = iVar5 * 4;
      if (puVar3[iVar1] < *param_2) {
        iVar5 = (iVar6 - iVar5) + -1;
        puVar3 = puVar3 + iVar1 + 4;
      }
      iVar6 = iVar5;
    } while (0 < iVar5);
  }
  if ((puVar7 != puVar3) && (*param_2 < *puVar3)) {
    puVar3 = puVar7;
  }
  if (puVar7 == puVar3) {
    uVar2 = 0;
  }
  else {
    if (puVar8 != puVar7) {
      puVar8 = puVar3 + 4;
      if ((puVar7 != puVar8) && (iVar6 = (int)puVar7 - (int)puVar8, 0 < iVar6 >> 3)) {
        puVar7 = puVar3;
        puVar4 = puVar3 + -4;
        if (iVar6 * 0x10000000 < 0) {
          *(undefined4 *)puVar3 = *(undefined4 *)puVar8;
          *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + 6);
          puVar7 = puVar8;
          puVar4 = puVar3;
        }
        for (iVar6 = iVar6 >> 4; iVar6 != 0; iVar6 = iVar6 + -1) {
          uVar2 = *(undefined4 *)(puVar7 + 6);
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar7 + 4);
          *(undefined4 *)(puVar4 + 6) = uVar2;
          uVar2 = *(undefined4 *)(puVar7 + 10);
          *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(puVar7 + 8);
          *(undefined4 *)(puVar4 + 10) = uVar2;
          puVar7 = puVar7 + 8;
          puVar4 = puVar4 + 8;
        }
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -8;
    }
    uVar2 = 1;
  }
  return uVar2;
}

