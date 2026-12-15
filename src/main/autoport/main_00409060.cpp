//! 0x004093CC sub_main_004093CC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FD84(...);
extern "C" int sub_main_004D17F0(...);
extern "C" void sub_main_004093CC(u8 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  sub_main_004D17F0(param_2,param_1 + 0x140,0xd);
  uVar1 = sub_main_0012FD84(param_2);
  *(undefined1 *)(param_1 + 0x15a) = uVar1;
  return;
}

