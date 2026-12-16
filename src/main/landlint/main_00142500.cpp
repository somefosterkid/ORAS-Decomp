//! 0x00142500 sub_main_00142500
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015D5B8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5, int param_6,int param_7,int param_8,int param_9,int param_10,int param_11, int param_12);
extern u8 data_0066E008[];
extern "C" void sub_main_00142500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9,undefined4 param_10,undefined4 param_11)
{
  sub_main_0015D5B8(*(undefined4 *)(data_0066E008 + 0x9c),param_1,param_2,param_3,param_4,param_5,
                    param_6,param_7,param_8,param_9,param_10,param_11);
  return;
}

