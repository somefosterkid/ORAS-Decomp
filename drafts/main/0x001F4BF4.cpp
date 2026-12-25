//@flags: O2
//! 0x001F4BF4 sub_main_001F4BF4
#include "types.h"
#include "Unk_Result.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
static __forceinline void Panic(u32 value) { sub_main_00125140(value, UNK_CURRENT_PC()); }
extern "C" void sub_main_001F4BF4(void)
{
  Panic(0xc88044aa);
  return;
}

