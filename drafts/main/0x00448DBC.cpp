//! 0x00448DBC sub_main_00448DBC
#include "types.h"
#include "Unk_main_vtable_005DFF50.h"
#include "Unk_main_vtable_005E0554.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013B694(...);
extern "C" void sub_main_00150804(int);
extern "C" int sub_main_00160AF4(...);
extern "C" void sub_main_00448DBC(Unk_main_vtable_005E0554 *param_1)
{
  if (param_1->m_44 != (void *)0x0) {
    sub_main_00150804((int)param_1->m_44);
  }
  if (param_1->m_38 != (Unk_main_vtable_005DFF50 *)0x0) {
    sub_main_0013B694(param_1->m_38);
  }
  if (*(char *)(*(int *)(param_1 + 0x3c) + 3) != '\0') {
    sub_main_00160AF4(*(void **)(param_1 + 0x3c));
  }
  *(undefined4 *)((int)param_1->m_3c + 0x1b8) = 0;
  param_1->m_34 = 0xffffffff;
  return;
}

