//@flags: O2
//! 0x004C6758 sub_main_004C6758
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C9138(...);
extern "C" void sub_main_004C6758(undefined4 *param_1, u8 *param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_004C9138(*(undefined4 *)(*(int *)(param_2 + 0x1c) + param_3 * 8),param_4);
  if (iVar1 != 0) {
    CopyBlockTo<u32, 3>((u32 *) &*param_1, (const u32 *) &*(undefined4 *)(iVar1 + 0x28));
  }
  return;
}

