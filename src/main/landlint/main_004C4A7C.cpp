//! 0x004C4A7C sub_main_004C4A7C
#include "types.h"
#include "main/Unk_sub_main_004C4A7C_Arg0_4.h"
#include "main/Unk_sub_main_004C4A7C_Arg0_8.h"
#include "main/Unk_sub_main_004C4A7C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004C4A7C(Unk_sub_main_004C4A7C_Arg0 *param_1, undefined4 param_2, undefined4 param_3) {
  int iVar1;
  
  iVar1 = (**(code **)((param_1->m_4->m_0 + 68)))(param_1->m_4,param_3);
  if ((iVar1 == 0) &&
     ((iVar1 = (**(code **)((param_1->m_8->m_0 + 68)))(param_1->m_8,param_3),
      iVar1 != 0 || (param_1->m_C == '\0')))) {
                    /* WARNING: Could not recover jumptable at 0x004c4900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1->m_8->m_0 + 64)))(param_1->m_8,param_2,param_3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004c48e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_1->m_4->m_0 + 64)))(param_1->m_4,param_2,param_3);
  return;
}

