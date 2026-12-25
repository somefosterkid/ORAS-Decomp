//! 0x001F8430 sub_main_001F8430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001F8430(s32 unused3, s32 unused2, s32 unused1, s32 unused, u8 *param_1, int param_2)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  
  uVar8 = 0;
  *(int *)(param_1 + 0x98) = param_2;
  param_2 = param_2 + *(int *)(param_1 + 0x9c) * 4;
  *(int *)(param_1 + 0xb8) = param_2;
  param_2 = param_2 + (uint)*(byte *)(param_1 + 0xc) * 4;
  *(int *)(param_1 + 0xb4) = param_2;
  if (*(byte *)(param_1 + 0xc) != 0) {
    do {
      iVar4 = 0;
      iVar2 = *(int *)(param_1 + uVar8 * 4 + 0x10);
      uVar3 = 0;
      while (uVar3 < *(uint *)(iVar2 + 0x1c)) {
          sVar1 = *(short *)(*(int *)(iVar2 + 0x18) + iVar2 + uVar3 * 0x14);
          if (sVar1 != 0) {
            if (sVar1 == 1) {
              iVar4 = iVar4 + 2;
            }
            else if (sVar1 == 2) {
              iVar4 = iVar4 + 6;
            }
          }
          uVar3 = uVar3 + 1;
      }
      param_2 = param_2 + iVar4 * 4;
      *(int *)(*(int *)(param_1 + 0xb8) + uVar8 * 4) = iVar4;
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < *(byte *)(param_1 + 0xc));
  }
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar3 != 0) {
    do {
      iVar2 = uVar8 * 4;
      uVar8 = uVar8 + 1 & 0xff;
      *(uint *)(param_1 + 0xbc) =
           *(int *)(param_1 + 0xbc) + (uint)*(byte *)(*(int *)(param_1 + iVar2 + 0x10) + 6);
    } while (uVar8 < uVar3);
  }
  *(int *)(param_1 + 0xb0) = param_2;
  uVar8 = 0;
  uVar7 = 0;
  uVar9 = (uVar3 - *(int *)(param_1 + 0xbc)) * (*(int *)(param_1 + 0xbc) + 1);
  if (uVar3 != 0) {
    do {
      if (*(char *)(*(int *)(param_1 + uVar7 * 4 + 0x10) + 6) == '\0') {
        iVar2 = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = 0x26;
        uVar3 = (uint)*(byte *)(param_1 + 0xc);
        uVar8 = uVar8 + 1 & 0xff;
        do {
          iVar4 = *(int *)(param_1 + iVar2 * 4 + 0x10);
          if (*(char *)(iVar4 + 6) != '\0') {
            if (*(char *)(iVar4 + 0x14) == '\x01') {
              uVar10 = 0x32;
            }
            else {
              uVar10 = 0x30;
            }
            *(undefined4 *)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = uVar10;
            uVar8 = uVar8 + 1 & 0xff;
          }
          uVar3 = uVar3 - 1;
          iVar2 = iVar2 + 1;
        } while (0 < (int)uVar3);
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < *(byte *)(param_1 + 0xc));
  }
  param_2 = param_2 + uVar9 * 4;
  *(int *)(param_1 + 0xac) = param_2;
  if (uVar9 != 0) {
    piVar5 = *(int **)(param_1 + 0xb0);
    piVar6 = piVar5 + -1;
    if ((uVar9 & 1) != 0) {
      param_2 = param_2 + *piVar5 * 4;
      piVar6 = piVar5;
    }
    for (uVar8 = (uVar9 & 0x1ff) >> 1; uVar8 != 0; uVar8 = uVar8 - 1 & 0xff) {
      piVar5 = piVar6 + 1;
      piVar11 = piVar6 + 2;
      piVar6 = piVar6 + 2;
      param_2 = param_2 + *piVar5 * 4 + *piVar11 * 4;
    }
  }
  *(int *)(param_1 + 0xc0) = param_2;
  param_2 = param_2 + (uint)*(byte *)(param_1 + 0xc) * 4;
  *(int *)(param_1 + 0xc4) = param_2;
  *(uint *)(param_1 + 200) = param_2 + (uint)*(byte *)(param_1 + 0xc) * 4 + 4;
  return;
}

