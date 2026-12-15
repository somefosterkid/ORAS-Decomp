//! 0x004963D8 sub_main_004963D8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003BF060(int param_1,int *param_2);
extern "C" void sub_main_003C301C(int param_1);
extern "C" void sub_main_004963D8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x27a] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
    if (iVar1 != 0) {
      sub_main_003C301C(param_1[0x27a]);
    }
    sub_main_003BF060(param_1[0x27a],0);
    param_1[0x27a] = 0;
    param_1[0x27b] = 0;
    param_1[0x27c] = 0;
  }
  return;
}

