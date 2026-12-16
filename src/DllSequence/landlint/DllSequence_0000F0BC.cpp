//! DllSequence:0x0000F0BC sub_DllSequence_0000F0BC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000F0BC_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_0000F0BC_iVar1.h"
#include "DllSequence/Unk_sub_DllSequence_0000F0BC_Arg0_44.h"
#include "DllSequence/Unk_sub_DllSequence_0000F0BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000007F8(...);
extern "C" int sub_DllSequence_00000810(...);
extern "C" int sub_DllSequence_00000818(...);
extern "C" int sub_DllSequence_00000820(...);
extern "C" void sub_DllSequence_0000F0BC(Unk_sub_DllSequence_0000F0BC_Arg0 *param_1) {
  Unk_sub_DllSequence_0000F0BC_iVar1 *iVar1;
  
  if (param_1->m_3C == '\0') {
    sub_DllSequence_00000810(param_1->m_44);
    if (param_1->m_38 != 0) {
      sub_DllSequence_00000818
                (param_1->m_44,param_1->m_C->m_C,
                 param_1->m_C->m_6C,0x20000);
    }
    iVar1 = param_1->m_44->m_20;
    if (iVar1 != 0) {
      iVar1->m_140 = iVar1->m_140 | 0x10;
    }
    sub_DllSequence_000007F8(param_1->m_44,0,1);
    if (param_1->m_34 == -1) {
      param_1->m_34 = param_1->m_C->m_20;
    }
    sub_DllSequence_00000820
              (param_1->m_44,param_1->m_C->m_C,
               param_1->m_C->m_24,param_1->m_34,
               0xffffffff,0);
  }
  return;
}

