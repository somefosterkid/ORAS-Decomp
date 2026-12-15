//! 0x003BD750 sub_main_003BD750
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00371950(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 sub_main_003BD750(undefined4 param_1,u8 *param_2)

{
  sub_main_00371950(*(uint *)(param_2 + 8) & 0xff,*(uint *)(param_2 + 4) & 0xff,
                    *(undefined4 *)(param_2 + 0xc),0);
  return 0;
}

