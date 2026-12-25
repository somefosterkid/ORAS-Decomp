//@flags: O2
//! 0x0041CFA4 sub_main_0041CFA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D2314(int, u8 *, int);
//! 0x0041CFA4 sub_main_0041CFA4
extern "C" bool sub_main_0041CFA4(s32 unused, undefined4 param_1, undefined2 param_2, u8 *param_3)
{
  undefined2 param_2_c2 = param_2;
  undefined2 param_2_c = param_2_c2;
  bool bVar1_c;
  bool bVar1;
  
  bVar1 = *(char *)(param_3 + 0x11) == '\x01';
  if (bVar1) {
    sub_main_001D2314(param_2_c2,param_3 + 0x14,*(undefined2 *)(param_3 + 2));
  }
  return (u32)bVar1_c;
}

