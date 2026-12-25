//! 0x00250D6C sub_main_00250D6C
#include "types.h"
#include "main/Unk_main_Obj_00250D6C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173514(...);
extern "C" Unk_main_Obj_00250D6C *sub_main_00250D6C(Unk_main_Obj_00250D6C *param_1,Unk_main_Obj_00250D6C *param_2)

{
  param_1->m_4 = param_2->m_4;
  param_1->m_8 = param_2->m_8;
  param_1->m_c = param_2->m_c;
  param_1->m_10 = param_2->m_10;
  param_1->m_14 = param_2->m_14;
  sub_main_00173514(&param_1->m_18,&param_2->m_18);
  param_1->m_20 = param_2->m_20;
  param_1->m_24 = param_2->m_24;
  sub_main_0017F424(&param_1->m_28,&param_2->m_28);
  sub_main_0017F424(&param_1->m_30,&param_2->m_30);
  return param_1;
}

