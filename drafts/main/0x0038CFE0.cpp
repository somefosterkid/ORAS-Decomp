//! 0x0038CFE0 sub_main_0038CFE0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0038CFE0(Unk_main_vtable_005DECDC *param_1,Unk_DllField_vtable_00107604 *param_2, uint param_3,int param_4,int param_5)
{
  if (param_4 != 0) {
    *(undefined4 *)
     (*(int *)(*(int *)((int)param_1->m_40 + 4) + 0xac) + *(int *)((int)param_1->m_40 + 8) * 4) = 0;
  }
  if (param_5 != 0) {
    *(undefined4 *)(*(int *)((int)param_1->m_30 + param_3 * 0xc) + 0xc) = 0xffffffff;
  }
  return;
}

