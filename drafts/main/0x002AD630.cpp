//@flags: O2
//! 0x002AD630 sub_main_002AD630
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int * sub_main_002AD630(s32 unused2, s32 unused1, s32 unused, int *param_1, int *param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = param_2[1] - *param_2 >> 2;
  if (0x20 < uVar1) {
    uVar5 = uVar1;
  } else {
    uVar5 = 0x20;
  }
  puVar2 = (undefined4 *)(uVar5 << 2);
  _Z12sub_00184910j();
  *param_1 = (int)puVar2;
  puVar4 = (undefined4 *)param_2[1];
  for (puVar3 = (undefined4 *)*param_2; puVar3 != puVar4; puVar3 = puVar3 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
    }
    puVar2 = puVar2 + 1;
  }
  param_1[1] = (param_2[1] - *param_2 & 0xfffffffcU) + *param_1;
  param_1[2] = *param_1 + uVar5 * 4;
  return param_1;
}

