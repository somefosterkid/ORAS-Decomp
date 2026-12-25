//@flags: fpregO2
//! 0x0025FACC sub_main_0025FACC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0018743C(...);
extern "C" void sub_main_0025FB58(...);
extern int data_005DB264;
extern "C" undefined4 sub_main_0025FACC(undefined4 param_1,u8 *param_2,undefined4 param_3)
{
  undefined4 auStack_8c [22];
  undefined1 auStack_34 [16];
  undefined1 uStack_24;
  int iStack_20[2];
  undefined4 auStack_1c [2];
  
  auStack_8c[0] = data_005DB264;
  uStack_24 = 0;
  sub_main_0018743C(auStack_8c, 0);
  iStack_20[0] = *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18);
  auStack_1c[0] = *(undefined4 *)(param_2 + 0x10);
  sub_main_0025FB58(param_1,&iStack_20[0],auStack_1c,1,auStack_8c);
  sub_main_001797F0(param_3,auStack_34,0x10,0xffffffff);
  return 1;
}

