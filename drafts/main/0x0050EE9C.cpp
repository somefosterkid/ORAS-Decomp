//! 0x0050EE9C sub_main_0050EE9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1EEC(void *, int, int);
extern "C" undefined4 sub_main_0050EE9C(u8 *param_1,int param_2,uint param_3,uint param_4,uint param_5)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  uint auStack_18 [3];
  
  auStack_18[0] = param_3;
  auStack_18[1] = param_4;
  auStack_18[2] = param_5;
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1_c + 0x28);
    if (iVar2 <= *(int *)(param_1_c + 0x24) + 3) {
      iVar2 = sub_main_001D1EEC(*(void **)(param_1_c + 0x2c),iVar2 * 4 + 6,iVar2 << 2);
      if (iVar2 == 0) {
        return 0x2715;
      }
      *(int *)(param_1_c + 0x2c) = iVar2;
      *(int *)(param_1_c + 0x28) = *(int *)(param_1_c + 0x28) + 6;
    }
    uVar1 = 2;
    do {
      if ((auStack_18[uVar1] & 0x80) != 0) {
        *(undefined4 *)(*(int *)(param_1_c + 0x2c) + *(int *)(param_1_c + 0x24) * 4) =
             *(undefined4 *)(param_1_c + (auStack_18[uVar1] & 0xf) * 4 + 0x38);
        *(int *)(param_1_c + 0x24) = *(int *)(param_1_c + 0x24) + 1;
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 < 0x80000000);
  }
  else {
    if (param_2 != 1) {
      return 0x271b;
    }
    if (*(int *)(param_1_c + 0x24) == 0) {
      return 0x271c;
    }
    if ((param_3 & 0x80) != 0) {
      iVar2 = *(int *)(param_1_c + 0x24) + -1;
      *(int *)(param_1_c + 0x24) = iVar2;
      *(undefined4 *)(param_1_c + (param_3 & 0xf) * 4 + 0x38) =
           *(undefined4 *)(*(int *)(param_1_c + 0x2c) + iVar2 * 4);
    }
    if ((param_4 & 0x80) != 0) {
      iVar2 = *(int *)(param_1_c + 0x24) + -1;
      *(int *)(param_1_c + 0x24) = iVar2;
      *(undefined4 *)(param_1_c + (param_4 & 0xf) * 4 + 0x38) =
           *(undefined4 *)(*(int *)(param_1_c + 0x2c) + iVar2 * 4);
    }
    if ((param_5 & 0x80) != 0) {
      iVar2 = *(int *)(param_1_c + 0x24) + -1;
      *(int *)(param_1_c + 0x24) = iVar2;
      *(undefined4 *)(param_1_c + (param_5 & 0xf) * 4 + 0x38) =
           *(undefined4 *)(*(int *)(param_1_c + 0x2c) + iVar2 * 4);
    }
  }
  return 0;
}

