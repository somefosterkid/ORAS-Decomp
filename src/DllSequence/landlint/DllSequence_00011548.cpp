//! DllSequence:0x00011548 sub_DllSequence_00011548
#include "types.h"
#include "proto/sub_DllSequence_00000AB0.h"
#include "DllSequence/Unk_DllSequence_vtable_000191D8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000220(...);
extern "C" void sub_DllSequence_00011548(Unk_DllSequence_vtable_000191D8 *param_1)
{
  Unk_SeqSlotObj *iVar1;
  
  iVar1 = param_1->m_10[param_1->m_18].m_c;
  if (iVar1 != 0) {
    sub_DllSequence_00000AB0(iVar1,iVar1->m_3ec);
    return;
  }
  sub_DllSequence_00000220(0, 0, 0);
  return;
}

