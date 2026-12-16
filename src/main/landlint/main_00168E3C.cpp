//! 0x00168E3C sub_main_00168E3C
#include "types.h"
#include "main/Unk_sub_main_00168E3C_Arg0_8.h"
#include "main/Unk_sub_main_00168E3C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00175E90(...);
extern "C" void sub_main_00175EF0(...);
extern "C" void sub_main_00168E3C(Unk_sub_main_00168E3C_Arg0 *param_1) {
  ushort uVar1;
  uint uVar2;
  
  if (param_1->m_c != '\0') {
    sub_main_00175EF0(&param_1->m_8->m_8,0xe0,param_1->m_8->m_0);
    if (param_1->m_4 != 0) {
      sub_main_00175EF0(param_1->m_4,0x1c,param_1->m_8->m_0);
    }
    param_1->m_c = 0;
    uVar1 = param_1->m_8->m_6;
    uVar2 = sub_main_00175E90(&param_1->m_8->m_8,0xe0);
    if (uVar1 != uVar2) {
      param_1->m_8->m_4 = param_1->m_8->m_4 | 4;
    }
  }
  return;
}

