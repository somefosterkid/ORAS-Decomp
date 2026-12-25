//! 0x004EF95C sub_main_004EF95C
#include "types.h"
#include "Unk_main_vtable_005D9410.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0053BA64(int *param_1);
extern "C" void sub_main_004EF95C(int param_1)
{
  sub_main_0053BA64((int *)((Unk_main_vtable_005D9410 *)(param_1 + -0x68)));
  return;
}

