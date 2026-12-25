//! 0x002176C0 sub_main_002176C0
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0059D18C;
extern "C" int sub_main_00102868(...);
extern "C" short * sub_main_00102DEC(...);
extern "C" void sub_main_002177F0(...);
extern "C" int sub_main_002176C0(s32 unused, Unk_main_vtable_005D59AC *param_1)
{
  int iVar1;
  
  sub_main_002177F0(param_1,0x20);
  if ((param_1->m_210 != 0) && (param_1->m_211 != 0)) {
    sub_main_00102DEC(param_1->m_c,&data_0059D18C);
    param_1->m_c = param_1->m_c + 4;
  }
  iVar1 = sub_main_00102868(param_1->m_c,0x20);
  param_1->m_c = param_1->m_c + iVar1 * 2;
  return (int)param_1;
}

