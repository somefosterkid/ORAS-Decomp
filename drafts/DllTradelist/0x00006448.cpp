//@flags: O2
//! DllTradelist:0x00006448 sub_DllTradelist_00006448
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllTradelist_00006448(u8 *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = 0x1e;
    iVar1 = 0;
    do {
      iVar2 = iVar2 + -1;
      *(undefined1 *)(*(int *)(param_1 + 0xd8) + iVar3 * 300 + iVar1 * 10 + 9) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0xd8) + iVar3 * 300 + iVar1 * 10 + 7) = 1;
      iVar1 = iVar1 + 1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  { u8 *sb0 = param_1 + 0x10B8; if (*(int *)(sb0 + 0x8) == 0) {
    iVar3 = *(int *)(sb0 + 0x0) + *(int *)(sb0 + 0x4) * 2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10b8) + *(int *)(param_1 + 0x10bc) * 6;
  }
  if (param_2 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xd8) + *(int *)(sb0 + 0x8) * 300 + iVar3 * 10 + 9) =
         1;
  } }
  return;
}

