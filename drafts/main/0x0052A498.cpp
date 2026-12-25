//@flags: O2
//! 0x0052A498 sub_main_0052A498
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_00669090[];
extern undefined4 data_005F6750[];
extern u8 data_00669108[];
extern "C" undefined4 sub_main_0052A498(s32 unused, int *param_1, uint param_2)
{
  int *param_1_c = param_1;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = data_00669090;
  iVar3 = *param_1_c;
  if (iVar3 != 0) {
    param_2 = param_1_c[1];
  }
  if ((iVar3 != 0 && param_2 != 0) && (param_2 <= 0x10)) {
    *data_00669090 = iVar3;
    sub_main_003016E0(iVar3,param_1_c[1] * 0x30, 0);
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 0;
    piVar1[0x14] = 0;
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    piVar1[0x17] = 0;
    piVar1[0x18] = 0;
    piVar1[0x19] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    if ((uint)param_1_c[1] <= 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = ~param_1_c[1] & 1;
      if (uVar4 == 1) {
        *(int *)(*piVar1 + 0x2c) = *piVar1 + 0x30;
      }
    }
    if (uVar4 < param_1_c[1] - 1U) {
      iVar3 = *piVar1;
      do {
        uVar5 = uVar4 + 2;
        *(uint *)(iVar3 + uVar4 * 0x30 + 0x2c) = uVar4 * 0x30 + 0x30 + iVar3;
        *(uint *)(iVar3 + uVar4 * 0x30 + 0x5c) = uVar4 * 0x30 + 0x60 + iVar3;
        uVar4 = uVar5;
      } while (uVar5 < param_1_c[1] - 1U);
    }
    *(undefined4 *)(*piVar1 + param_1_c[1] * 0x30 + -4) = 0;
    puVar2 = data_005F6750;
    piVar1[1] = 0;
    *puVar2 = 0;
    *(undefined4 *)(data_00669108 + 0x18) = 0;
    return 1;
  }
  return 0;
}

