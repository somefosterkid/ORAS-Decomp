//! DllGts:0x0000986C sub_DllGts_0000986C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020508.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000444(...);
extern "C" void sub_DllGts_0000986C(Unk_DllGts_vtable_00020508 *param_1,int param_2)
{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)param_1->m_c = 2;
    param_1->m_3c = 1;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      *(undefined1 *)param_1->m_c = 10;
      param_1->m_3c = 1;
    }
    return;
  }
  iVar1 = sub_DllGts_00000444(*(undefined4 *)((int)param_1->m_8 + 0x10));
  if (iVar1 != 0) {
    *(undefined1 *)param_1->m_c = 0;
    *(undefined1 *)((int)param_1->m_c + 1) = 6;
    *(undefined1 *)((int)param_1->m_c + 2) = 0;
  } else {
    *(undefined2 *)((int)param_1->m_c + 0x224) = 0;
    *(undefined1 *)param_1->m_c = 8;
    *(undefined1 *)((int)param_1->m_c + 1) = 1;
  }
  param_1->m_3c = 1;
  return;
}

