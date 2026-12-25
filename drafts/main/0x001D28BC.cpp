//! 0x001D28BC sub_main_001D28BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005F6754;
extern u8 data_006690F8[];
extern "C" void sub_main_001D28BC(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = data_005F6754;
  iVar3 = 0;
  do {
    *(undefined4 *)(iVar1 + iVar3 * 4) = 0x1000000;
    iVar2 = ((int)data_006690F8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  puVar4 = (undefined4 *)(((int)data_006690F8) + 0x14);
  *(undefined4 *)(((int)data_006690F8) + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *puVar4 = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  return;
}

