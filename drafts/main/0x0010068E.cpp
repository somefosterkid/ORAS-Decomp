//! 0x0010068E sub_main_0010068E
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_002FEF64(void);
extern "C" uint sub_main_0010068E(uint param_1)
{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 < 0x100) {
    piVar3 = (int *)sub_main_002FEF64();
    bVar1 = *(byte *)(*piVar3 + param_1);
    uVar2 = (uint)bVar1;
    if (((bVar1 & 0x98) != 0) && ((bVar1 & 1) == 0)) {
      uVar2 = uVar2 | 0x400;
    }
    if ((uVar2 & 0x420) != 0) {
      uVar2 = uVar2 | 0x800;
    }
    if ((uVar2 & 0xba) != 0) {
      uVar2 = uVar2 | 0x100;
    }
    if ((uVar2 & 0xbe) != 0) {
      uVar2 = uVar2 | 0x200;
    }
    if (((int)(uVar2 << 0x1a) < 0) && (-1 < (int)(uVar2 << 0x18))) {
      uVar2 = uVar2 | 0x80;
    }
    else {
      uVar2 = uVar2 & 0xffffffdf;
    }
    if ((((uVar2 & 1) != 0) && (-1 < (int)(uVar2 << 0x19))) || (param_1 == 9)) {
      return uVar2 | 0x1000;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

