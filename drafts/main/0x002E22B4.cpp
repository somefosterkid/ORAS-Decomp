//@flags: O2
//! 0x002E22B4 sub_main_002E22B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002E22B4 sub_main_002E22B4
extern "C" void sub_main_002E22B4(int param_1,int param_2)
{
  u16 sVar2;
  uint uVar3;
  
  uVar3 = 0;
  int iVar1;
  do {
    sVar2 = *(short *)(param_2 + uVar3 * 2);
    if (sVar2 == 0) break;
    iVar1 = uVar3 * 2;
    *(short *)(param_1 + iVar1 + 0x1b6) = sVar2;
    uVar3 = uVar3 + 1;
    *(short *)(param_1 + iVar1 + 0x1b6) = sVar2;
  } while (uVar3 < 0x7f);
  *(undefined2 *)(param_1 + uVar3 * 2 + 0x1b6) = 0;
  return;
}

