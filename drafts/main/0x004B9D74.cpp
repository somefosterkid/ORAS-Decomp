//@flags: fpic
//! 0x004B9D74 sub_main_004B9D74
#include "types.h"
#include "main/Unk_main_flow_0017A4A8_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0017A428(void);
extern "C" void sub_main_004B9D74(Unk_main_flow_0017A4A8_A0 *param_1)
{
  if (*(int **)param_1->m_pad1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004b9b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)param_1->m_pad1 + 0x14))(*(int **)param_1->m_pad1);
    return;
  }
  sub_main_0017A428();
  return;
}

