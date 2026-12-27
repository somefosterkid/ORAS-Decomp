//! 0x003B8104 sub_main_003B8104
#include "types.h"
#include "proto/sub_main_0015E464.h"
extern "C" int sub_main_0015E4A0(void *a0); // protovar: shared header include/main/sub_main_0015E4A0.h
#include "main/sub_main_003B81B8.h"
extern "C" u32 sub_003B8178(u8 *a0); // protovar: shared header include/main/sub_003B8178.h

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;




extern "C" undefined4 * sub_main_003B8104(undefined4 *param_1)
{
  byte *a0;
  
  sub_main_0015E464(param_1 + 1);
  a0 = (byte *)*param_1;
  if (a0 != (byte *)0x0) {
    sub_003B8178(a0);
    sub_main_003B81B8(a0);
    *param_1 = 0;
  }
  param_1 = param_1 + 1;
  sub_main_0015E464(param_1);
  sub_main_0015E4A0(param_1);
  return param_1 + -1;
}

