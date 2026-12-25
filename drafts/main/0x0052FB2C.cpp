//! 0x0052FB2C sub_main_0052FB2C
#include "types.h"
#include "Unk_main_vtable_005D9410.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0052FB2C(undefined4 param_1,undefined4 param_2,u8 *param_3,undefined4 param_4, Unk_main_vtable_005D9410 *param_5)
{
  *(byte *)(param_3 + 5) = param_5->unk_20[0x18];
  sub_main_0017D6A0(param_5,param_3 + 6);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 8));
  sub_main_00219568(param_5,param_3 + 0xc);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 0x14));
  sub_main_00219568(param_5,param_3 + 0x18);
  sub_main_00219568(param_5,param_3 + 0x20);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 0x28));
  sub_main_0017D6A0(param_5,param_3 + 0x2c);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 0x30));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 0x34));
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_5,(uint *)(param_3 + 0x38));
  return;
}

