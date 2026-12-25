//@flags: fpreg
//! 0x002BE440 sub_main_002BE440
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
//! 0x002BE440 sub_main_002BE440
extern "C" void sub_main_002BE440(int param_1)
{
  int k79 = 0x40;
  int iVar3;
  int k9 = 0x695820;
  int iVar1;
  uint iVar2;
  int iVar4;
  
  sub_main_002C25B4();
  iVar1 = 0;
  iVar2 = 0x10;
  do {
    iVar3 = param_1 + iVar1 * 0x2ec;
    iVar4 = *(int *)(iVar3 + 0x2e8);
    if (0 < iVar4) {
      int k62 = k79;
      *(int *)(iVar3 + 0x2e8) = iVar4 + -k62;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  sub_main_002C2640(0x695820);
  return;
}

