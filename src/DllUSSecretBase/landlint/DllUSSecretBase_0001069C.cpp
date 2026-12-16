//! DllUSSecretBase:0x0001069C sub_DllUSSecretBase_0001069C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_00007B34(...);
extern "C" undefined4 sub_DllUSSecretBase_0001069C(u8 *param_1)
{
  undefined1 auStack_10 [8];
  
  sub_DllUSSecretBase_00007B34(auStack_10,param_1 + 0x3a);
  return 0;
}

