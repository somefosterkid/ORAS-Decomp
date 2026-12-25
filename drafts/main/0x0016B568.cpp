//@flags: O2
//! 0x0016B568 sub_main_0016B568
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static int sub_main_0016B568_body(int param_1, s32 k0) {
  int iVar1;
  int iVar2;
  
  iVar1 = k0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    do {
      if (*(short *)(param_1 + 0x14 + iVar1 * 0xc) == 0x7802) {
        iVar2 = param_1 + 0x14 + iVar1 * 0xc;
        iVar1 = k0;
        if (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 4);
        }
        if (iVar2 == 0 || iVar1 == 0) {
          return 0;
        }
        return iVar1 + param_1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return 0;
}

extern "C" int sub_main_0016B568(int param_1) {
    return sub_main_0016B568_body(param_1, 0);
}

