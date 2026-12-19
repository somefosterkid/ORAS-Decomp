//! DllSparring:0x00011054 sub_DllSparring_00011054
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011054_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllSparring_000003C8(...);
extern "C" void sub_DllSparring_00011054(Unk_sub_DllSparring_00011054_Arg0 *param_1, undefined4 param_2)
{
  int *piVar1;
  
  if (param_1->m_10 != -1) {
    piVar1 = (int *)sub_DllSparring_000003C8(param_1->m_8, param_1->m_10);
                    /* WARNING: Could not recover jumptable at 0x00011080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)piVar1 + 0x48))(piVar1,param_2);
    return;
  }
  return;
}

