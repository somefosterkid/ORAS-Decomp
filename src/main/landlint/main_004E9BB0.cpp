//! 0x004E9BB0 sub_main_004E9BB0
#include "types.h"
#include "main/Unk_sub_main_004E9BB0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern "C" undefined1 sub_main_004E9BB0(Unk_sub_main_004E9BB0_Arg0 *param_1, int param_2)
{
  undefined1 uVar1;
  
  if (param_1->m_4 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  if (param_2 == 0) {
    uVar1 = param_1->m_4->m_3D6;
  }
  else if (param_2 == 1) {
    uVar1 = param_1->m_4->m_3D7;
  }
  else {
    sub_main_0011F074(0, 0, 0);
    uVar1 = 0;
  }
  return uVar1;
}

