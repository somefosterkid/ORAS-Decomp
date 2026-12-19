//! 0x0013DA98 sub_main_0013DA98
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_main_struct_00120D7C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_main_0014E08C(...);
extern "C" void sub_main_0013DA98(Unk_main_struct_00120D7C *param_1,uint param_2,undefined4 param_3, undefined4 param_4)
{
  if (param_1->m_4 <= param_2) {
    sub_main_0011F074(0,0, 0);
}
  if (param_1->m_8 == 0) {
    sub_main_0011F074(0,0, 0);
  }
  if (param_2 < param_1->m_4) {
    param_1->m_8[param_2].m_4 = param_4;
    sub_main_0014E08C(param_1->m_8[param_2].m_0,param_3);
    param_1->m_8[param_2].m_8 = 0;
  }
  return;
}

