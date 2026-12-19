//@flags: O2
//! 0x004CD274 sub_main_004CD274
#include "types.h"
#include "main/Unk_sub_main_004CD274_Arg0.h"
#include "main/Unk_main_struct_004C91B8_A2.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004CD274(Unk_sub_main_004CD274_Arg0 *param_1, int param_2, int param_3, Unk_main_struct_004C91B8_A2 *param_4)
{
  param_4->m_4 =
       **(int **)(*(u8 **)(param_1->m_28->m_34 + param_2 * 0x2c) + 0x10c) +
       param_3 * 0xc;
  return;
}

