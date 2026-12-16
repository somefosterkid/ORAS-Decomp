//! 0x0050EB58 sub_main_0050EB58
#include "types.h"
#include "main/Unk_sub_main_0050EB58_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0050EB58(Unk_sub_main_0050EB58_Arg0 *param_1, int param_2) {
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (param_2 - param_1->m_8) / 0x34;
  }
  return iVar1;
}

