//! 0x00200B90 sub_main_00200B90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern u32 data_00200DC0[];
extern int data_00200DC4;
extern u32 data_00200BD4[];
extern int data_00200BD8;
extern "C" void sub_main_00200B90(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined2 uStack_10;
  undefined2 uStack_e;
  uint iVar1_s;
  
  uStack_10 = ((u32)((short)((uint)param_4 >> 0x10)) << 16 | (u32)(u16)(0x101));
  iVar1_s = sub_main_00124A10(&uStack_10,2,0xa0001);
  if (iVar1_s < 0) {
    sub_main_00125140(iVar1_s,0x2009d0);
  }
  *param_1 = (undefined1)uStack_10;
  param_1[1] = ((u8)((ulonglong)(uStack_10) >> 8));
  return;
}

