//@flags: noai
//! DllField:0x000099A0 _ZN28Unk_DllField_vtable_00106C74C2Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C74.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_00092F1C(Unk_DllField_vtable_00106C74 *param_1)
{
  int uVar1;
  
  uVar1 = *(uint *)(param_1->unk_36 + 2);
  param_1->m_10 = 0;
  param_1->m_14 = 0;
  param_1->m_3c = param_1->m_3c & 0xfffffffe;
  param_1->m_8 = 0;
  param_1->m_2c = 0;
  param_1->m_2a = 0;
  param_1->m_2e = 0;
  param_1->m_30 = 0;
  param_1->m_32 = 0;
  param_1->m_34 = 0;
  param_1->m_26 = 0;
  param_1->m_28 = 0;
  *(uint *)(param_1->unk_36 + 2) = uVar1 & 0xff;
  param_1->unk_36[2] = 0;
  return;
}

// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration


Unk_DllField_vtable_00106C74::Unk_DllField_vtable_00106C74() {
    {
        s32 *rt_0 = (s32 *)(&m_48);
        rt_0[0] = 0;
        rt_0[1] = 0;
    }
    sub_DllField_00092F1C(this);
}
