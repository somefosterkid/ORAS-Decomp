//! 0x004E83BC sub_main_004E83BC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004E81F8(int param_1,uint param_2,undefined4 *param_3);
extern "C" void sub_main_004E83BC(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_10;
  
  *param_1 = 0;
  uStack_10 = 0;
  iVar1 = sub_main_004E81F8(param_2,param_3,&uStack_10);
  if (iVar1 == 0) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uStack_10;
    }
  }
  else {
    *param_1 = iVar1;
  }
  return;
}

