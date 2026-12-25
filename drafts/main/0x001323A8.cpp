//@flags: O2
//! 0x001323A8 sub_main_001323A8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001323CC(void);
extern "C" void sub_main_001323A8(int param_1,Unk_main_vtable_005DF63C *param_2)
{
  if (param_1 != 0 && param_2 != (Unk_main_vtable_005DF63C *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00132280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    param_2->vf3();
    return;
  }
  sub_main_001323CC();
  return;
}

