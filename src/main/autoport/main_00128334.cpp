//! 0x001284C4 sub_main_001284C4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00134988(int param_1,int param_2);
extern "C" undefined4 sub_main_00134A2C(int param_1,undefined4 param_2);
extern "C" bool sub_main_00136E60(undefined4 *param_1);
extern "C" int sub_main_001284C4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = sub_main_00134A2C(*param_1,param_1[1]);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = sub_main_00136E60(param_1);
    if (iVar1 == 0) {
      sub_main_00134988(*param_1,0);
      iVar1 = -1;
    }
    else {
      iVar1 = param_1[1] + -1;
    }
  }
  return iVar1;
}

