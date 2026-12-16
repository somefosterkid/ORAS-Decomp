//! 0x004856DC sub_main_004856DC
#include "types.h"
#include "main/Unk_sub_main_004856DC_Arg3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004856DC(float param_1, float param_2, float param_3, Unk_sub_main_004856DC_Arg3 *param_4)
{
  param_4->m_34 = param_1;
  param_4->m_38 = param_2;
  param_4->m_3c = param_3;
  return;
}

