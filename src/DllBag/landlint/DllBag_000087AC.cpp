//@flags: O2
//! DllBag:0x000087AC sub_DllBag_000087AC
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000548.h"
#include "DllBag/Unk_sub_DllBag_000087AC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllBag_000087AC(Unk_sub_DllBag_000087AC_Arg0 *param_1, undefined4 param_2, uint param_3, int param_4) {
  undefined4 param_2_c = param_2;
  Unk_sub_DllBag_000087AC_Arg0 *param_1_c = param_1;
  if (param_4 != 0) {
    sub_DllBag_000001E8(param_1_c->m_8,2,0xd,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0xf,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x11,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x13,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x17,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x44,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x46,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x47,1);
    sub_DllBag_000001E8(param_1_c->m_8,2,0x49,1);
    sub_DllBag_00000548(param_1_c->m_8,2,0x11,0x9e,param_2_c,3,0,0,1);
    if (9999999 < param_3) {
      param_3 = 9999999;
    }
    sub_DllBag_00000548(param_1_c->m_8,2,0x13,0x9f,param_3,7,0,0,1);
    return;
  }
  sub_DllBag_000001E8(param_1_c->m_8,2,0xd,0);
  return;
}

