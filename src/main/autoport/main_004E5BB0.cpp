//! 0x004E5DB4 sub_main_004E5DB4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001335C4(...);
extern "C" int sub_main_004E5C74(...);
extern "C" void sub_main_004E5DB4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  sub_main_004E5C74(param_2,&uStack_20,&uStack_1c,&uStack_18,&uStack_14,&uStack_10,&uStack_c);
  sub_main_001335C4(param_1,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10,uStack_c,0);
  return;
}

