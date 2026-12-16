//! DllSequence:0x0000920C sub_DllSequence_0000920C
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000920C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000578(...);
extern "C" void sub_DllSequence_0000920C(Unk_sub_DllSequence_0000920C_Arg0 *param_1)
{
  sub_DllSequence_00000578
            (param_1->m_C->m_38,param_1->m_2C,
             param_1->m_30,
             *(undefined4 *)
              (param_1->m_C->m_4C + param_1->m_34 * 4));
  return;
}

