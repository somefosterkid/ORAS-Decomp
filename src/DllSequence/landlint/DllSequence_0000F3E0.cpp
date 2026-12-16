//! DllSequence:0x0000F3E0 sub_DllSequence_0000F3E0
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000F3E0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000009D8(...);
extern "C" int sub_DllSequence_000009E0(...);
extern "C" void sub_DllSequence_0000F3E0(Unk_sub_DllSequence_0000F3E0_Arg0 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1->m_10 + param_1->m_18 * 0x18 + 0xc);
  if ((iVar2 != 0) && (iVar1 = sub_DllSequence_000009D8(iVar2), iVar1 == 0)) {
    sub_DllSequence_000009E0(iVar2);
    return;
  }
  return;
}

