//! DllPoke3Select:0x000060DC sub_DllPoke3Select_000060DC
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007898.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_DllPoke3Select_000060DC(Unk_DllPoke3SelectVtable_00007898 *param_1)
{
  return (int)&param_1->m_1c;
}

