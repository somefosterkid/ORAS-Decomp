//! 0x002AAED8 sub_main_002AAED8
// fuzzy twin of 0x00251604 sub_main_00251604 (tools/g6/fuzzytwin.py, similarity 0.312)
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_0017363C(...);
extern "C" void sub_main_002ABA80(...);
extern "C" undefined4 sub_main_002A6610(...);
extern "C" void sub_main_002AAED8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];
  
  uVar1 = sub_main_002A6610(param_2);
  sub_main_001736A0(auStack_10,uVar1);
  sub_main_002ABA80(param_1,auStack_10);
  sub_0017363C(auStack_10);
  return;
}