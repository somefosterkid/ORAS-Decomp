//@flags: fpreg
//! 0x004177F4 sub_main_004177F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001027F0(...);
extern "C" void sub_main_0041753C(...);
extern undefined4 data_0062C1FC[];
extern undefined4 data_0062C1F4[];
extern "C" void sub_main_004177F4(u8 *param_1,ushort *param_2,int param_3)
{
  undefined4 *puVar1;
  undefined1 auStack_18 [16];
  
  puVar1 = data_0062C1FC;
  if (param_3 == 0) {
    puVar1 = data_0062C1F4;
  }
  sub_main_001027F0(auStack_18,"%03d%s",*param_2 + 100,*puVar1);
  sub_main_0041753C(param_1 + 0xc,8,auStack_18);
  return;
}

