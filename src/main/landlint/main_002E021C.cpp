//! 0x002E021C sub_main_002E021C
#include "types.h"
#include "main/Unk_sub_main_002E021C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002E021C(Unk_sub_main_002E021C_Arg0 *param_1) {
  param_1->m_48 = 0;
  param_1->m_4c = 0;
  param_1->m_44 = 0;
  param_1->m_50 = 0x6a09e667;
  param_1->m_54 = 0xbb67ae85;
  param_1->m_58 = 0x3c6ef372;
  param_1->m_5c = 0xa54ff53a;
  param_1->m_60 = 0x510e527f;
  param_1->m_64 = 0x9b05688c;
  param_1->m_68 = 0x1f83d9ab;
  param_1->m_6c = 0x5be0cd19;
  return;
}

