//! DllContest:0x0000B794 sub_DllContest_0000B794
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllContest_0000B794(u8 *param_1)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  uint iVar2;
  int iVar1;
  
  u8 *iVar3;
  
  *(undefined1 *)(param_1_c + 0x6cc) = 1;
  { undefined1 *at_1 = (undefined1 *)(param_1_c + 0x6cd); *at_1 = 0; }
  iVar1 = 0;
  *(undefined1 *)(param_1_c + 0x6ce) = 0;
  iVar2 = 2;
  *(undefined1 *)(param_1_c + 0x6cf) = 0xff;
  do {
    iVar3 = param_1_c + iVar1;
    iVar2 = iVar2 + -1;
    *(undefined1 *)(iVar3 + 0x6cf) = 0xff;
    iVar1 = iVar1 + 2;
    *(undefined1 *)(iVar3 + 0x6d0) = 0xff;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1_c + 0x261) = 1;
  return;
}

