//! 0x00132ED4 sub_main_00132ED4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00132ED4(void)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = ((int)0xE18EE007);
  uVar2 = 0;
  *(undefined4 *)(((int)0xE18EE007) + 100) = 0;
  do {
    iVar3 = iVar1 + uVar2 * 4;
    if (*(int *)(iVar3 + 4) != 0) {
      *(uint *)(iVar1 + 0x6c) = *(uint *)(iVar1 + 0x6c) | 1 << (uVar2 & 0xff);
    }
    if (*(int *)(iVar3 + 8) != 0) {
      *(uint *)(iVar1 + 0x6c) = *(uint *)(iVar1 + 0x6c) | 1 << (uVar2 + 1 & 0xff);
    }
    uVar2 = uVar2 + 2;
} while ((int)uVar2 < 0xc);
  *(undefined4 *)(iVar1 + 0x88) = 1;
  *(undefined4 *)(iVar1 + 0x80) = 2;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  return;
}

