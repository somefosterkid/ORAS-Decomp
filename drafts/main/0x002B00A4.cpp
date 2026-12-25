//! 0x002B00A4 sub_main_002B00A4
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002B00D4(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_002B00A4(Unk_main_vtable_005D6184 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = sub_main_002B00D4(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if ((code *)puVar1[-2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002afed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[-2])();
    return;
  }
  sub_main_0030182C();
  return;
}

