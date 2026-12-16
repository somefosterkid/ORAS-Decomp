//! 0x00268D90 sub_main_00268D90
#include "types.h"
#include "main/Unk_sub_main_00268D90_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00268D90(Unk_sub_main_00268D90_Arg0 *param_1) {
  undefined4 uVar1;
  
  if (param_1->m_11 == '\0') {
    uVar1 = 0;
  }
  else if (param_1->m_14 == param_1->m_16) {
    uVar1 = 1;
  }
  else {
    param_1->m_16 = param_1->m_14;
    uVar1 = 0;
  }
  return uVar1;
}

