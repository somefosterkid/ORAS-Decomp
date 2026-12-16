//! 0x004BEF9C sub_main_004BEF9C
#include "types.h"
#include "main/Unk_sub_main_004BEF9C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004BEF9C(Unk_sub_main_004BEF9C_Arg0 *param_1) {
  int iVar1;
  
  if (param_1->m_98 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1->m_165;
  }
  return iVar1;
}

