//! DllLiveCup:0x0000A5C0 sub_DllLiveCup_0000A5C0
// fuzzy twin of DllLiveCup:0x00006588 sub_DllLiveCup_00006588 (tools/g6/fuzzytwin.py, similarity 0.893)
// fuzzy twin of DllLiveCup:0x00008DE4 sub_DllLiveCup_00008DE4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
static void sub_DllLiveCup_0000A5C0_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) != 1 && *(int *)(param_1 + 0x34) != 3) {
    return;
  }
  *(undefined1 *)(param_1 + 0x39) = 0x6;
  u8 * param_1_t95 = param_1;
  u8 * param_1_t95_t43 = param_1_t95;
  *(undefined1 *)(param_1_t95_t43 + 0x38) = 1;
  iVar1 = *(int *)(param_1 + 0x54);
  int iVar1_t35 = iVar1;
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1_t35 + 0x5c),1,0x55,k0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,k0);
  (*(code *)0x0)(*(undefined4 *)(iVar1 + 0x5c),1,0x5f,k0);
  return;
}

extern "C" void sub_DllLiveCup_0000A5C0(u8 *param_1) {
    sub_DllLiveCup_0000A5C0_body(param_1, 0);
}