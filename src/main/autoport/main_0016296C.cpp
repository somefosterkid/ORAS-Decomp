//! 0x001628E8 sub_main_001628E8
#include "types.h"
#include "main/Unk_main_Obj_00250D6C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_Obj_001628E8 *sub_main_001628E8(Unk_main_Obj_001628E8 *param_1,Unk_main_Obj_001628E8 *param_2)

{
  param_1->m_4 = param_2->m_4;
  param_1->m_8 = param_2->m_8;
  param_1->m_c = param_2->m_c;
  param_1->m_10 = param_2->m_10;
  sub_main_0017F424(&param_1->m_14,&param_2->m_14);
  return param_1;
}

