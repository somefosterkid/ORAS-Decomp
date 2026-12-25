//@flags: fpreg
//! DllContestCommon:0x000003D8 sub_DllContestCommon_000003D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContestCommon_000001A8(...);
extern "C" void sub_DllContestCommon_000003D8(int param_1)
{
  int param_1_c = param_1;
  uint uVar1;
  
  sub_DllContestCommon_000001A8(*(undefined4 *)(param_1_c + 8));
  *(undefined4 *)(param_1_c + 8) = 0;
  sub_DllContestCommon_000001A8(*(undefined4 *)(param_1_c + 0xc));
  *(undefined4 *)(param_1_c + 0xc) = 0;
  sub_DllContestCommon_000001A8(*(undefined4 *)(param_1_c + 0x10));
  *(undefined4 *)(param_1_c + 0x10) = 0;
  sub_DllContestCommon_000001A8(*(undefined4 *)(param_1_c + 0x14));
  uVar1 = 0;
  *(undefined4 *)(param_1_c + 0x14) = 0;
  do {
    sub_DllContestCommon_000001A8(*(undefined4 *)(param_1_c + uVar1 * 4 + 0x18));
    uVar1 = uVar1 + 1;
    *(undefined4 *)(param_1_c + 0x14) = 0;
  } while (uVar1 < 6);
  return;
}

