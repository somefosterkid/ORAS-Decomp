//! 0x004F0E6C sub_main_004F0E6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_main_0016B6D4(int, int);
extern "C" undefined1 sub_main_004F0E6C(u8 *param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  
  pcVar3 = (code *)(param_1 + -200);
  bVar4 = (*(uint *)(param_1 + 0x20) & 1) == 0;
  if (bVar4) {
    pcVar3 = *(code **)(param_1 + 0x1c);
  }
  if (!bVar4) {
    pcVar3 = *(code **)(*(int *)(param_1 + -0x10c8 + ((int)*(uint *)(param_1 + 0x20) >> 1)) +
                       *(int *)((u8 *)pcVar3 + 0xe4));
  }
  uVar2 = (*pcVar3)();
  uVar1 = sub_main_0016B6D4(uVar2,0x21);
  return uVar1;
}

