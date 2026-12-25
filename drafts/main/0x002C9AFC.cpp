//! 0x002C9AFC sub_main_002C9AFC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00177E80(...);
extern "C" uint sub_main_002FF220(...);
extern int data_005B9797;
extern "C" bool sub_main_002C9AFC(Unk_main_vtable_005D66D0 *param_1)
{
  uint uVar1;
  
  uVar1 = sub_main_002FF220(data_005B9797);
  uVar1 = sub_main_00177E80(param_1,data_005B9797,uVar1);
  return uVar1 == 0;
}

