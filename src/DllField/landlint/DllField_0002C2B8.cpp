//@flags: fpreg
//! DllField:0x0002C2B8 sub_DllField_0002C2B8
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_0002C2B8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_0002C2B8(Unk_sub_DllField_0002C2B8_Arg0 *param_1, undefined4 *param_2, undefined1 param_3, undefined4 *param_4) {
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  param_1->m_18 = *param_2;
  param_1->m_1c = uVar1;
  param_1->m_20 = uVar2;
  param_1->m_24 = param_3;
  uVar1 = param_4[1];
  param_1->m_28 = *param_4;
  param_1->m_2c = uVar1;
  if (param_1->m_c != '\0') {
    sub_DllField_00000330(0, 0, 0);
  }
  param_1->m_4 = param_1->m_4 | 2;
  return;
}

