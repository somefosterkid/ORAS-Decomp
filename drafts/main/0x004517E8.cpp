//! 0x004517E8 sub_main_004517E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013DA98(undefined4 *, uint param_2, undefined4 param_3, undefined4 param_4);
extern "C" uint sub_main_003B08F8(...);
extern "C" void sub_main_004517E8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  uint uVar1;
  
  uVar1 = sub_main_003B08F8(*param_1,param_3,param_3,param_4,param_4);
  sub_main_0013DA98(param_1,param_2,*param_1,uVar1 & 0xff | 0x200);
  return;
}

