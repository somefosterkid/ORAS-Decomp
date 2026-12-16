//! DllVSDemo:0x00002ABC sub_DllVSDemo_00002ABC
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllVSDemo_000003C8(...);
extern "C" void sub_DllVSDemo_00002ABC(Unk_DllVSDemo_vtable_000034F8 *param_1)
{
  sub_DllVSDemo_000003C8(param_1);
  if (param_1->m_7c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00002ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1->m_7c + 0x38))((int *)param_1->m_7c);
    return;
  }
  return;
}

