//! 0x002B41A8 sub_main_002B41A8
#include "types.h"
#include "main/Unk_main_struct_002B37D4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002B41A8(Unk_main_struct_002B37D4 *param_1, int *param_2) {
  if (param_1->m_18 <= 0) {
    *(undefined1 *)(*(u8 **)param_2 + 8) = 0xb;
  }
  else {
    *(undefined1 *)(*(u8 **)param_2 + 8) = 0;
    *(undefined2 *)(*(u8 **)param_2 + 10) = 0x3f;
  }
  param_1->m_10 = (param_1->m_10 + 1);
  return 0;
}

