//! 0x0020B9D8 sub_main_0020B9D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_00186220(...);
extern int data_0065006D;
extern int data_0053026C;
extern "C" int sub_main_0020B9D8(undefined4 *param_1)
{
  int iVar1;
  undefined4 auStack_10[2];
  
  *param_1 = data_0065006D;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  iVar1 = sub_main_00186220(param_1 + 5,&data_0053026C);
  sub_main_00178848(auStack_10);
  *(undefined4 *)(iVar1 + -0xc) = auStack_10[0];
  *(undefined4 *)(iVar1 + -8) = auStack_10[1];
  return iVar1 + -0x14;
}

