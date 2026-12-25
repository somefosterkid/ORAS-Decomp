//! 0x0050F050 sub_main_0050F050
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0050F050(u8 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)
{
  uint uVar1;
  uint uVar2;
  u8 *iVar3;
  uint uVar4;
  
  iVar3 = param_1 + (param_3 & 0xf) * 4;
  param_4 = param_4 | param_5 << 8;
  uVar2 = param_3;
  if ((param_3 & 0x80) != 0) {
    int iVar3_s;
    uVar2 = *(uint *)(iVar3_s + 0x38);
  }
  uVar1 = (uint)(uVar2 == 0);
  uVar4 = 0;
  switch(param_2) {
  case 0:
    break;
  case 1:
    if (uVar1 != 0) {
      return 0;
    }
    goto code_r0x0050eedc;
  case 2:
    uVar4 = uVar1;
  case 4:
    uVar1 = uVar4 | uVar2 >> 0x1f;
    break;
  case 3:
    uVar4 = uVar1;
  case 5:
    uVar1 = uVar4 | 0 < (int)uVar2;
    break;
  case 6:
    if ((param_3 & 0x80) == 0) {
      return 0x2722;
    }
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_1 + 0x14);
    goto code_r0x0050eedc;
  case 7:
    *(uint *)(param_1 + 0x14) = uVar2;
    return 0;
  default:
    return 0x2722;
  }
  if (uVar1 == 0) {
    return 0;
  }
code_r0x0050eedc:
  if ((int)param_4 < *(int *)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x34) + param_4 * 4);
    return 0;
  }
  return 0x2718;
}

