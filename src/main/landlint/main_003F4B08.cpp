//@flags: O2
//! 0x003F4B08 sub_main_003F4B08
#include "types.h"
#include "main/Unk_sub_main_003F4B08_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003F4B08(Unk_sub_main_003F4B08_Arg0 *param_1, uint param_2, int param_3) {
  uint uVar1;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      uVar1 = (uint)param_1->m_152 & ~param_2;
      param_1->m_152 = (char)uVar1;
      if (uVar1 == 0) {
        param_1->m_4 = param_1->m_4 & 0xfffffff7;
        return;
      }
    }
    else {
      param_1->m_4 = param_1->m_4 | 8;
      param_1->m_152 = (byte)param_2 | param_1->m_152;
    }
  }
  return;
}

