//! 0x001D69CC sub_main_001D69CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_001D6AE8[];
extern u32 data_001D6AEC[];
extern u32 data_001D6AF0[];
extern "C" undefined4 sub_main_001D69CC(undefined4 *param_1,ushort *param_2)
{
  int iVar1;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  int iVar2;
  
  puVar4 = (undefined4 *)*param_1;
  {
    int iVar2;
    iVar2 = 0;
    do {
      iVar3 = param_1[3] - iVar2;
      if (iVar3 < 0) {
        iVar3 = iVar3 + param_1[2];
      }
      iVar1 = iVar2 + 1;
      puVar4[iVar2 + 3] = *(undefined4 *)(param_1[1] + iVar3 * 4);
      puVar4[iVar2 + 9] = param_1[6] * puVar4[2] + *(int *)(param_1[1] + iVar3 * 4);
      iVar2 = iVar1;
    } while (iVar1 < 6);
    iVar2 = param_1[3];
    param_1[3] = iVar2 + 1;
    if (iVar2 + 1 == param_1[2]) {
      param_1[3] = 0;
    }
    param_1[4] = (uint)(*param_2 >> 0xf);
    *(ushort * *)puVar4 = param_2;
    if (param_1[6] == 0x100) {
      iVar2 = param_1[7];
      bVar5 = iVar2 != 1;
      if (!bVar5) {
        iVar2 = param_1[5];
      }
      if (bVar5 || iVar2 != 0) goto LAB_001d6ae0;
      (*(code *)*data_001D6AE8)(puVar4);
    }
    if (bVar5 || iVar2 != 0) goto LAB_001d6ae0;
    (*(code *)*data_001D6AE8)(puVar4);
  }
  if (param_1[6] == 0x200) {
    iVar2 = param_1[7];
    bVar5 = iVar2 != 1;
    if (!bVar5) {
      iVar2 = param_1[5];
    }
    iVar2 = param_1[6];
    bVar5 = iVar2 == 0x400;
    if (bVar5) {
      iVar2 = param_1[7];
    }
    bVar6 = bVar5 && iVar2 == 1;
    if (bVar5 && iVar2 == 1) {
      bVar6 = param_1[5] == 0;
    }
  }
  if (bVar6) {
    (*(code *)*data_001D6AF0)(puVar4);
  }
LAB_001d6ae0:
  return puVar4[3];
}

