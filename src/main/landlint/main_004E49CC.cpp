//@flags: O2
//! 0x004E49CC sub_main_004E49CC
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012FC50(...);
extern "C" undefined4 sub_main_004E49CC(Unk_main_vtable_005DF560 *param_1,uint param_2)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 < 0xc) && (*(int *)(param_1->unk_28 + 0x20) == 5)) {
    uVar1 = sub_main_0012FC50(param_1->unk_28 + 0x1c, param_2);
  }
  return uVar1;
}

