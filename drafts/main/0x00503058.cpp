//! 0x00503058 sub_main_00503058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00503058(s32 unused, uint param_1, undefined4 param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_1 >> 0x18;
  uVar3 = param_1 & 0xffffff;
  uVar1 = uVar3 >> 0x10;
  uVar4 = param_1 & 0xffff;
  uVar2 = uVar4 >> 8;
  uVar6 = param_1 & 0xff;
  switch(param_2) {
  case 0:
    return uVar5 | param_1 << 0x18 | uVar2 << 0x10 | uVar1 << 8;
  case 1:
    return uVar6 << 0x10 | uVar2 << 8 | uVar1;
  case 2:
    return (uint)(0x7f < uVar5) | (uVar6 >> 3) << 0xb | (uVar4 >> 0xb) << 6 | (uVar3 >> 0x13) << 1;
  case 3:
    return (uVar6 >> 3) << 0xb | (uVar4 >> 10) << 5 | uVar3 >> 0x13;
  case 4:
    uVar5 = (uVar6 >> 4) << 0xc | (uVar4 >> 0xc) << 8 | uVar1 & 0xfffffff0;
    break;
  case 5:
    return uVar5 | (uVar1 & 1 | uVar2 + (uVar6 >> 1) + (uVar3 >> 0x11) >> 1) << 8;
  case 6:
    return uVar2 | uVar6 << 8;
  case 7:
    return uVar1 & 1 | uVar2 + (uVar6 >> 1) + (uVar3 >> 0x11) >> 1;
  case 8:
    return uVar5;
  case 9:
    uVar5 = uVar2 + (uVar6 >> 1) + (uVar3 >> 0x11) >> 1 & 0xf0;
    break;
  default:
    return 0;
  }
  return uVar5 | param_1 >> 0x1c;
}

