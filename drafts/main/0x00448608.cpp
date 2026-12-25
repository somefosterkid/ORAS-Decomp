//! 0x00448608 sub_main_00448608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" void sub_main_00460BD0(...);
extern "C" void sub_main_00448608(undefined2 param_1,undefined2 param_2,undefined2 param_3)
{
  uint uVar1;
  undefined2 uStack_58 [36];
  
  uVar1 = _Z12sub_0014E380v();
  uStack_58[0] = param_1;
  uStack_58[1] = param_2;
  uStack_58[2] = param_3;
  sub_main_00460BD0(**(int **)(uVar1 + 0x1c) + 0x27ed8,uStack_58,6,0);
  return;
}

