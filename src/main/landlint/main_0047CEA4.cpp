//! 0x0047CEA4 sub_main_0047CEA4
#include "types.h"
#include "main/Unk_sub_main_0047CEA4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0047CEA4(Unk_sub_main_0047CEA4_Arg0 *param_1, int param_2) {
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = 0;
  if (param_1->m_A <= 0) {
    return;
  }
  do {
    if (*(int *)(param_1->m_18 + iVar1 * 4) == param_2) {
      *(undefined4 *)(param_1->m_18 + iVar1 * 4) = 0;
      param_1->m_B = param_1->m_B + -1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < param_1->m_A);
  return;
}

