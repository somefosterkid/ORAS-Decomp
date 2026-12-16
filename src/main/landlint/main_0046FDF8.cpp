//! 0x0046FDF8 sub_main_0046FDF8
#include "types.h"
#include "main/sub_main_00472A18.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0046FDF8(Unk_main_vtable_005E0EF0 *param_1,int param_2,int param_3)
{
  Unk_main_vtable_005E0EF0 *param_1_c = param_1;
  if (*(int *)(param_1_c->unk_4 + 0x1c) == 0) {
    return;
  }
  sub_main_00472A18(param_1_c,param_2,*(int *)(*(int *)(param_1_c->unk_4 + 0x24) + param_2 * 4),
                    *(int *)(*(int *)(param_1_c->unk_4 + 0x2c) + param_2 * 4),
                    *(int *)(*(int *)(param_1_c->unk_4 + 0x34) + param_2 * 4),
                    *(int *)(*(int *)(param_1_c->unk_421 + 3) + param_2 * 4),param_3);
  return;
}

