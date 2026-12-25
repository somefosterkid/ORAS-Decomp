//! 0x001F98B4 sub_main_001F98B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F9964(...);
extern "C" int sub_main_001F99B0(int, int *, int, int);
extern "C" void sub_main_001F98B4(int *param_1,int param_2,undefined4 param_3,int param_4)
{
  int param_2_c = param_2;
  int iVar1;
  int iStack_18;
  
  if (param_2_c == 0) {
    return;
  }
  iStack_18 = param_4;
  iVar1 = sub_main_001F9964(*param_1,(*param_1 - param_1[2] & 0xfffffffcU) + 0x18);
  *param_1 = iVar1;
  iVar1 = sub_main_001F99B0(iVar1,&iStack_18,param_2_c,param_3);
  *param_1 = iVar1;
  if ((uint *)param_1[3] != (uint *)0x0) {
    *(uint *)param_1[3] = (uint)(iVar1 - param_1[2]) >> 3;
  }
  param_1[2] = *param_1;
  param_1[3] = iStack_18;
  if (param_1[4] == 0) {
    param_1[4] = *param_1 - param_1[1] & 0xfffffffc;
  }
  return;
}

