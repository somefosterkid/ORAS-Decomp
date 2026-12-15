//! DllGts:0x00009C58 sub_DllGts_00009C58
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007C4(...);
extern "C" int sub_DllGts_000007CC(...);
extern "C" int sub_DllGts_000007D4(...);
extern "C" int sub_DllGts_000007DC(...);
extern "C" void sub_DllGts_00009C58(u8 *param_1)

{
  undefined4 uVar1;
  
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_000007D4(*(undefined4 *)(param_1 + 0x9c),uVar1);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),2);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  if (*(int *)(param_1 + 0x98) != 0) {
    sub_DllGts_000007DC(*(int *)(param_1 + 0x98),1);
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}

