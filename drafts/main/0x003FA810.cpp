//! 0x003FA810 sub_main_003FA810
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003F9914(int param_1,undefined1 param_2,uint param_3);
extern "C" void sub_main_003F9980(int param_1,undefined1 param_2);
extern "C" void sub_main_003FA810(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  if ((*(ushort *)(param_1 + 0x12) & 0xff) != 0x3e) {
    uVar2 = *(uint *)(param_1 + 0x148) >> 0x18;
    uVar1 = ~*(uint *)(param_1 + 8) & 0x40000;
    if (uVar2 == 7 || uVar2 == 0x28) {
      if (uVar1 == 0) {
        return;
      }
      sub_main_003F9914(param_1,0xd,1);
      uVar2 = *(uint *)(param_1 + 8) | 0x40000;
    }
    else {
      if (uVar1 != 0) {
        return;
      }
      sub_main_003F9980(param_1,0xd);
      uVar2 = *(uint *)(param_1 + 8) & 0xfffbffff;
    }
    *(uint *)(param_1 + 8) = uVar2;
  }
  return;
}

