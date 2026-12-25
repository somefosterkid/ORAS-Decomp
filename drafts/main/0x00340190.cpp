//@flags: O2
//! 0x00340190 sub_main_00340190
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DCDCC.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z12sub_0033B918P35Unk_DllField_vtable_00106F58_Polyj(int param_1,undefined1 param_2);
extern "C" undefined2 sub_main_003A5F00(Unk_DllField_vtable_00107604 *, Unk_DllField_vtable_00107604 *);
extern "C" void sub_main_00340190(Unk_main_vtable_005DCDCC *param_1,Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005DE89C *param_3)
{
  param_1->m_48 = (byte)param_3;
  sub_main_003A5F00((Unk_DllField_vtable_00107604 *)param_1->m_44,param_2);
  param_1->m_164 = 1;
  param_1->m_158->m_20 = 2;
  param_1->m_13c->m_2d = 0;
  _Z12sub_0033B918P35Unk_DllField_vtable_00106F58_Polyj((int)(param_1->m_13c->m_1094),0);
  return;
}

