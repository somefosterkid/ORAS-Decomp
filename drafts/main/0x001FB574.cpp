//! 0x001FB574 sub_main_001FB574
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" uint sub_main_001FB6B8(...);
extern "C" uint sub_main_001FB8E4(...);
extern "C" bool sub_main_001FB574(Unk_main_vtable_005DAE24 *param_1,uint param_2)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 <= 0xFC) {
    uVar1 = sub_main_001FB8E4(param_1,param_2);
  }
  else {
    uVar1 = sub_main_001FB6B8();
  }
  if ((int)uVar1 < 0) {
    uVar2 = uVar1 >> 0x1b;
    if ((uVar1 & 0x80000000) != 0) {
      uVar2 = uVar2 - 0x20;
    }
    bVar3 = uVar2 != 0xfffffff9;
    if (bVar3) {
      uVar2 = 0xf9610c02;
    }
    if (bVar3 && uVar1 != uVar2) {
      sub_main_00125140(uVar1,0x1fb3d0);
    }
  }
  return uVar1;
}

