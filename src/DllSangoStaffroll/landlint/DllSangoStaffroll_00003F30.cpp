//! DllSangoStaffroll:0x00003F30 sub_DllSangoStaffroll_00003F30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoStaffroll_000001F0(...);
extern "C" undefined4 sub_DllSangoStaffroll_00003F30(u8 *param_1,undefined4 param_2,int param_3)
{
  if (param_3 != 1) {
    sub_DllSangoStaffroll_000001F0(0, 0, 0);
  }
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return 1;
}

