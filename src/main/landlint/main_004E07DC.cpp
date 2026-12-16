//! 0x004E07DC sub_main_004E07DC
#include "types.h"
#include "main/Unk_sub_main_004E07DC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_004E07DC(Unk_sub_main_004E07DC_Arg0 *param_1)
{
  return param_1->m_14 == 0x12 || param_1->m_14 == 0x13;
}

