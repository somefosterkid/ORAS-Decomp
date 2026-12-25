//@flags: O2
//! 0x00217F3C sub_main_00217F3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170CD8(...);
extern "C" void sub_main_00217F3C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 param_5_c2 = param_5;
  u8 *param_1_c = param_1;
  undefined4 param_5_c = param_5_c2;
  char acStack_20 [4];
  
  acStack_20[0] = '\x01';
  sub_main_00170CD8(param_5_c,acStack_20);
  if (acStack_20[0] != '\0') {
    (**(code **)(**(int **)(param_1_c + 0x1c) + 0x18))
              (*(int **)(param_1_c + 0x1c),param_2,param_3,param_4,param_5_c,1);
  }
  return;
}

