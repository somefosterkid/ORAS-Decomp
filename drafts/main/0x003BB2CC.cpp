//! 0x003BB2CC sub_main_003BB2CC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *, s32);
extern "C" void sub_main_003BB2CC(u8 *param_1)
{
  armintr_svc36();
  if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x10) < 0) {
    sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x10), 0);
    return;
  }
  return;
}

