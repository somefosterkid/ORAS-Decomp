//! 0x002BF664 sub_main_002BF664
#include "types.h"
#include "Unk_main_vtable_005DAFCC.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BF4C4(int *param_1,undefined4 param_2,Unk_main_vtable_005E1930 *param_3,undefined4 *param_4,uint *param_5,undefined2 *param_6,undefined4 param_7);
extern "C" void sub_main_002BF664(Unk_main_vtable_005DAFCC *param_1,Unk_main_vtable_005E1930 *param_2, undefined4 *param_3,undefined4 *param_4,undefined2 *param_5)
{
  undefined4 *param_3_c = param_3;
  if ((param_1->m_294d == 0) || (param_1->m_1196 != 0)) {
    sub_main_002BF4C4((int *)(param_1),(int)param_1->unk_1188,param_2,param_3_c,param_4,param_5,
                      (uint)((param_1->m_293d & 1) != 0));
  }
  return;
}

