//! 0x00134F54 sub_main_00134F54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014ACF0(...);
extern "C" void sub_main_00134F54(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x54) != '\0') {
    return;
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 4) = param_2;
  do {
    uVar1 = 0x7fffffff;
    while( true ) {
      sub_main_0014ACF0(param_1 + iVar2 * 0x10 + 8,uVar1);
      iVar2 = iVar2 + 1;
      if (3 < iVar2) {
        *(undefined1 *)(param_1 + 0x54) = 1;
        *(undefined1 *)(param_1 + 0x55) = 0;
        return;
      }
      if (iVar2 == 0) break;
      uVar1 = 1;
    }
  } while( true );
}

