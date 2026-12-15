//@flags: O2
//! 0x001CD0DC sub_main_001CD0DC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CC10C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_001CD1EC(int param_1,int param_2,int param_3,int param_4);
extern "C" int sub_main_001CD8FC(int param_1,int param_2,int param_3);
extern "C" int sub_main_001CD0DC(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)
{
  int iVar1;
  
  iVar1 = *(int *)(param_5 + 0x148);
  if (iVar1 == 0) {
    iVar1 = param_5 + *(int *)(param_5 + 8) * 0x18 + 0xc;
    *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
    if (param_2 == param_3) {
      sub_main_001CD8FC(iVar1,param_2,param_5);
    }
    else {
      sub_main_001CD1EC(iVar1,param_2,param_3,param_5);
    }
    sub_main_001CC10C(param_1,iVar1,param_4,param_5);
    iVar1 = *(int *)(param_5 + 0x148);
    *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + -1;
  }
  return iVar1;
}

