//! 0x004E07A8 sub_main_004E07A8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003F3804(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4, int param_5,int param_6);
extern "C" void sub_main_004E07A8(int param_1,undefined4 param_2,undefined4 param_3)
{
  sub_main_003F3804(param_2,param_3,*(undefined4 *)(param_1 + 0x8a0),
                    *(undefined4 *)(param_1 + 0x89c),param_1,0);
  return;
}

