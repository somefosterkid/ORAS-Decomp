//! 0x0015064C sub_main_0015064C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00169B10(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4, int param_5,int param_6,undefined1 param_7);
//! 0x0015064C sub_main_0015064C
extern "C" void sub_main_0015064C(int param_1)
{
  int aiStack_c [1];
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x52b0);
  if (iVar1 == 0) {
    return;
  }
  { int sb0 = iVar1 + 0x8; aiStack_c[0] = param_1 + 0x5140;
  sub_main_00169B10(aiStack_c,*(undefined1 *)(sb0 + 0x22),*(undefined1 *)(sb0 + 0x2C),
                    *(undefined1 *)((iVar1 & 0xff) + 0x2d),*(undefined4 *)(sb0 + 0x0),
                    *(undefined4 *)(sb0 + 0x4),2); }
  return;
}

