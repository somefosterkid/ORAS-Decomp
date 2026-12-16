//@flags: fpreg
//! DllSequence:0x0000FDD0 sub_DllSequence_0000FDD0
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000FDD0_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000968(...);
extern "C" int sub_DllSequence_00000970(...);
extern "C" int sub_DllSequence_000009E8(...);
extern "C" void sub_DllSequence_0000FDD0(Unk_sub_DllSequence_0000FDD0_Arg0 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1->m_10 + param_1->m_18 * 0x18 + 0xc);
  if (iVar1 != 0) {
    sub_DllSequence_000009E8(iVar1);
    sub_DllSequence_00000968(iVar1);
    sub_DllSequence_00000970(iVar1,0);
    param_1->m_2B = 1;
  }
  return;
}

