//! 0x004CBA54 sub_main_004CBA54
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004CBA54(Unk_DllField_vtable_00107604 *param_1,undefined4 *param_2)
{
  Unk_DllField_Base *pUVar1;
  
  pUVar1 = param_1->vf21();
  *param_2 = *(undefined4 *)(pUVar1->m_unk04 + 0x54);
  param_2[1] = *(undefined4 *)(pUVar1->m_unk04 + 100);
  param_2[2] = *(undefined4 *)(pUVar1->m_unk04 + 0x74);
  return;
}

