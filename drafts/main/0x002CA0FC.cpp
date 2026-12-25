//! 0x002CA0FC sub_main_002CA0FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002CA678(undefined4 param_1,undefined4 param_2,int param_3);
extern undefined4 * data_0062B54C;
extern "C" undefined4 sub_main_002CA0FC(s32 unused, int param_1)
{
  int param_1_c = param_1;
  undefined4 *puVar1;
  
  puVar1 = data_0062B54C;
  *data_0062B54C = 0;
  sub_main_002CA678(0x35,param_1_c,2);
  sub_main_002CA678(0x36,param_1_c + 8,0x400);
  return *puVar1;
}

