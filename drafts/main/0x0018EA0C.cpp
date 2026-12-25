//@flags: O2
//! 0x0018EA0C sub_main_0018EA0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0018EA0C sub_main_0018EA0C
extern "C" void sub_main_0018EA0C(u8 *param_1)
{
  int iVar1;
  int uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x56) != '\0') {
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = (uint)*(byte *)(param_1 + 0x55);
    if (uVar2 != 0) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 4;
        uVar2 = uVar2 - 1;
        *(undefined4 *)(param_1 + iVar1 + 0x1c) = 0;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(param_1 + iVar1 + 0x1c) = 0;
      } while (uVar2 != 0);
    }
  }
  return;
}

