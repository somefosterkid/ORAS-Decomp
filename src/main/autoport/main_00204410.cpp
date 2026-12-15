//! 0x002045FC sub_main_002045FC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0022D32C(...);
extern "C" int sub_main_0022D544(...);
extern "C" undefined4 sub_main_0022D568(...);
extern "C" void sub_main_002045FC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [36];
  
  sub_main_0022D544(auStack_30,param_3);
  sub_main_0022D32C(auStack_30,param_2,param_4);
  sub_main_0022D568(auStack_30);
  return;
}

