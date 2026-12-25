//! 0x002DD268 sub_main_002DD268
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_002DD268(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = *param_1;
  uVar5 = param_1[1];
  uVar1 = uVar4 >> 0x10 & 0xff;
  uVar2 = (uVar4 >> 8 & 0xff) << 0x10;
  uVar3 = uVar1 << 8;
  if ((uVar4 << 0x18 | uVar2) >> 0x14 == 0xfff) {
    uVar4 = (uVar3 & 0x3fff) >> 10;
    uVar3 = (uVar3 & 0x1ff | (uint)*(byte *)((int)param_1 + 3)) >> 6;
    if ((((uVar2 & 0x7ffff) >> 0x11 == 0 && uVar1 >> 6 == 1) && (2 < uVar4)) && (uVar4 < 0xc)) {
      bVar6 = uVar3 == 2;
      if (uVar3 < 3) {
        bVar6 = (uVar5 >> 0x10 & 3) == 0;
      }
      if (bVar6) {
        return (*(byte *)((int)param_1 + 3) & 3) << 0xb |
               (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10) >> 0x15;
      }
    }
  }
  return 0;
}

