//! 0x002A5BB8 sub_main_002A5BB8
#include "types.h"
#include "Unk_main_vtable_005D6FCC.h"
#include "Unk_main_vtable_005DAA64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002A5BB8(Unk_main_vtable_005DAA64 *param_1,Unk_main_vtable_005D6FCC *param_2)
{
  if (param_2 != (Unk_main_vtable_005D6FCC *)0x0) {
    *(Unk_main_vtable_005D6FCC **)(param_1->m_padE + 0x26) = param_2;
                    /* WARNING: Could not recover jumptable at 0x002a59e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)param_2->unk_4 + 0x2c))(*(int **)param_2->unk_4, param_2);
    return;
  }
  return;
}

