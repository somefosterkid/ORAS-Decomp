//! 0x00406FC0 sub_main_00406FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00406FC0(int param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = param_1 + uVar2 * 0x20;
    uVar2 = uVar2 + 1;
    *(undefined2 *)(iVar1 + 0x4c8) = 0;
    *(undefined2 *)(iVar1 + 0x4ca) = 0xffff;
    *(undefined1 *)(iVar1 + 0x4cc) = 0;
    *(undefined4 *)(iVar1 + 0x4d0) = 0;
    *(undefined2 *)(iVar1 + 0x4d4) = 0;
    *(undefined2 *)(iVar1 + 0x4d6) = 0;
    *(undefined2 *)(iVar1 + 0x4d8) = 0;
    *(undefined2 *)(iVar1 + 0x4da) = 0;
    *(undefined2 *)(iVar1 + 0x4dc) = 0;
    *(undefined2 *)(iVar1 + 0x4de) = 0;
    *(undefined2 *)(iVar1 + 0x4e0) = 0;
    *(undefined2 *)(iVar1 + 0x4e2) = 0;
    *(undefined2 *)(iVar1 + 0x4e4) = 0;
    *(undefined1 *)(iVar1 + 0x4e6) = 0;
    *(undefined1 *)(iVar1 + 0x4e7) = 0;
    *(undefined1 *)(iVar1 + 0x4cd) = 0;
    *(undefined2 *)(iVar1 + 0x4ce) = 0;
  } while (uVar2 < 2);
  return;
}

