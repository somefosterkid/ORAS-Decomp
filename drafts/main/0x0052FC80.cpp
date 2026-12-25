//! 0x0052FC80 sub_main_0052FC80
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D758C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017D6A0(u8 *, undefined1 *param_2);
extern "C" undefined4 sub_main_0052B818(u8 *, uint *param_2);
extern "C" void sub_main_0052FC80(Unk_main_vtable_005D758C *param_1,undefined4 param_2,u8 *param_3, Unk_main_vtable_005D66D0 *param_4,u8 *param_5)
{
  *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_5 + 0x38);
  sub_main_0017D6A0(param_5,param_3 + 6);
  sub_main_0052B818(param_5,(uint *)(param_3 + 8));
  sub_main_0052B818(param_5,(uint *)(param_3 + 0xc));
  return;
}

