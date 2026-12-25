//! 0x00174AF0 sub_main_00174AF0
#include "types.h"
#include "Unk_main_vtable_005DB6D4.h"
extern "C" int sub_0017A868(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00174AF0(s32 unused2, s32 unused1, s32 unused, u8 *param_1, u8 *param_2)
{
  *(u8 * *)(param_2 + 8) = param_1;
  sub_0017A868((Unk_main_vtable_005DB6D4 *)(param_1 + 0x18),param_1 + 0x1c,(int *)(param_2 + 0x1c));
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

