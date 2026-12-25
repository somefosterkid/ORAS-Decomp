//! 0x001E4A20 sub_main_001E4A20
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DD974.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_001E4A20(u8 *param_1,Unk_main_vtable_005DD974 *param_2,undefined4 *param_3, Unk_main_vtable_005D66D0 *param_4)
{
  sub_00145334(param_1 + 0x68,param_2,0x578);
  *(undefined4 *)(param_1 + 0x5e0) = *param_3;
  *(undefined4 *)(param_1 + 0x5e4) = param_3[1];
  *(undefined4 *)(param_1 + 0x5e8) = param_3[2];
  *(undefined4 *)(param_1 + 0x5ec) = param_3[3];
  sub_main_00300CDC(param_1 + 0x5f0,param_4,0x2e);
  return;
}

