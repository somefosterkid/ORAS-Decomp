//@flags: O2
//! DllTrialDownload:0x00004D60 sub_DllTrialDownload_00004D60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllTrialDownload_00004D60(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xa90) = param_2;
  *(undefined4 *)(param_1 + 0xaac) = param_3;
  *(undefined4 *)(param_1 + 0xab0) = param_3;
  *(undefined4 *)(param_1 + 0xa8c) = *(undefined4 *)(param_1 + 0xa90);
  *(undefined4 *)(param_1 + 0xa94) = *(undefined4 *)(param_1 + 0xaac);
  *(undefined4 *)(param_1 + 0x8fc) = *(undefined4 *)(param_1 + 0xab0);
  *(undefined4 *)(param_1 + 0xa74) = *(undefined4 *)(param_1 + 0xa7c);
  *(undefined4 *)(param_1 + 0xa4c) = *(undefined4 *)(param_1 + 0xabc);
  iVar1 = *(int *)(param_1 + 0x8fc);
  *(int *)(param_1 + 0xa6c) = iVar1;
  *(int *)(param_1 + 0xaa4) = iVar1;
  *(int *)(param_1 + 0xa48) = iVar1 + -7;
  return;
}

