//@flags: O2
//! DllGts:0x0001133C sub_DllGts_0001133C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" void sub_DllGts_0001133C(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  sub_DllGts_00000254(uVar1,*(undefined4 *)(param_1 + 0x28),
                      *(undefined4 *)(*(int *)(param_1 + 0xe4) + param_2 * 0xc),param_3);
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  sub_DllGts_00000254(uVar1,*(undefined4 *)(param_1 + 0x28),
                      *(undefined4 *)(*(int *)(param_1 + 0xe4) + param_2 * 0xc + 4),param_4);
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  sub_DllGts_00000254(uVar1,*(undefined4 *)(param_1 + 0x28),
                      *(undefined4 *)(*(int *)(param_1 + 0xe4) + param_2 * 0xc + 8),param_5);
  return;
}

