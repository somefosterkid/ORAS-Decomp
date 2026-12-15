//! 0x003B5040 sub_main_003B5040
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00139E40(...);
extern "C" int sub_main_00153318(...);
extern "C" undefined4 sub_main_003A7708(...);
extern "C" void sub_main_004D17F8(...);
extern "C" void sub_main_003B5040(u8 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_40 [28];
  undefined1 auStack_24 [28];
  
  uVar1 = sub_main_00153318(*(undefined4 *)(param_1 + 0xc));
  sub_main_00139E40(auStack_40,uVar1);
  sub_main_004D17F8(*(undefined4 *)(param_1 + 0xc),auStack_24,0xd);
  sub_main_003A7708(auStack_24,auStack_40);
  return;
}

