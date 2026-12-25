//! 0x001216A4 sub_main_001216A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001216A4(u8 *param_1,int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 4);
  uVar2 = (uint)*(byte *)(param_1 + 6);
  if ((uVar3 != 999 || uVar2 != 0x3b) || *(byte *)(param_1 + 7) != 0x3b) {
    uVar1 = param_2 + (uint)*(byte *)(param_1 + 7);
    if (0x3b < uVar1) {
      uVar2 = uVar2 + uVar1 / 0x3c;
      uVar1 = uVar1 % 0x3c;
      if (0x3b < uVar2) {
        uVar3 = uVar3 + uVar2 / 0x3c;
        uVar2 = uVar2 % 0x3c;
        if (0x3e6 < uVar3) {
          uVar2 = 0x3b;
          uVar1 = 0x3b;
          uVar3 = 999;
        }
      }
    }
    *(short *)(param_1 + 4) = (short)uVar3;
    *(char *)(param_1 + 6) = (char)uVar2;
    *(char *)(param_1 + 7) = (char)uVar1;
  }
  return;
}

