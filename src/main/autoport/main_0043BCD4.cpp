//@flags: fpreg
//! 0x0043BCD4 sub_main_0043BCD4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0043C4F8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8, undefined4 param_9,undefined4 *param_10);
//! 0x0043BCD4 sub_main_0043BCD4
extern "C" void sub_main_0043BCD4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  sub_main_0043C4F8(param_1,1,*(undefined1 *)(param_1 + 0xb54),param_2,param_3,param_4,param_5,
                    0xffffffff,param_6,0);
  return;
}

