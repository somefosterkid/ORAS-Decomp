//! DllGts:0x000127F4 sub_DllGts_000127F4
#include "types.h"
#include "Unk_DllGts_vtable_00020328.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000CD4C(...);
extern "C" undefined4 sub_DllGts_000127F4(u8 *param_1)
{
  sub_DllGts_0000CD4C(*(Unk_DllGts_vtable_00020328 **)(param_1 + 0x24),param_1 + 0x28,1,
                      *(int *)(param_1 + 0x10) + 0x250,
                      *(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x1f8),0);
  return 0xc;
}

