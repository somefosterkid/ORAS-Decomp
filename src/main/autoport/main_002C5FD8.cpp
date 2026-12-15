//! 0x002C61C4 sub_main_002C61C4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(...);
extern "C" int sub_main_002C61C4(short param_1,short param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_3 == 0) {
    iVar1 = 4;
  }
  else if (param_3 == 1) {
    iVar1 = 3;
  }
  else if (param_3 == 2 || param_3 == 3) {
    iVar1 = 2;
  }
  else {
    sub_main_00146078();
  }
  return (int)param_1 * (int)param_2 * iVar1;
}

