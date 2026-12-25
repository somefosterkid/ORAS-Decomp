//@flags: O2
//! 0x00270858 sub_main_00270858
#include "types.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005D7B18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(void *, s32);
extern "C" void sub_main_0020AA60(int *param_1);
extern "C" void sub_main_00270858(Unk_main_vtable_005D7B18 *param_1)
{
  void *pvVar1;
  
  pvVar1 = param_1->m_20;
  sub_main_0017E9BC((int)pvVar1, 0, 0);
  sub_main_0020AA60((int *)((Unk_main_vtable_005D5238 *)param_1));
  sub_main_0017EA10(pvVar1, 0);
  return;
}

