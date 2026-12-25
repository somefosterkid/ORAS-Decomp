//! 0x004F0A24 sub_main_004F0A24
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170414(int *param_1);
extern "C" void sub_main_004F0A24(u8 *param_1,undefined4 *param_2,Unk_main_vtable_005DF63C *param_3)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x14);
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(Unk_main_vtable_005DF63C **)(param_1 + 0x38) = param_3;
  sub_main_00170414((int *)(param_1 + 0x1c));
  return;
}

