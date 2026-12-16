//! DllField:0x0008747C sub_DllField_0008747C
#include "types.h"
#include "DllField/Unk_sub_DllField_0008747C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_DllField_0008747C(Unk_sub_DllField_0008747C_Arg0 *param_1) {
  undefined1 uVar1;
  
  if ((param_1->m_E54 == -1) || (uVar1 = 1, param_1->m_FC8 != '\x01')) {
    uVar1 = 0;
  }
  return uVar1;
}

