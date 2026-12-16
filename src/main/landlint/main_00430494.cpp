//! 0x00430494 sub_main_00430494
#include "types.h"
#include "main/Unk_sub_main_00430494_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0042C990(...);
extern "C" void sub_main_00430494(Unk_sub_main_00430494_Arg0 *param_1, undefined4 param_2, undefined4 param_3)
{
  sub_main_0042C990(param_1->m_24,1,0,0,param_2,param_3);
  return;
}

