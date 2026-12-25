//@flags: fpregO2
//! 0x004684BC sub_main_004684BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C9C90(...);
static void sub_main_004684BC_body(int param_1, u8 k0) {
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = k0;
  do {
    if ((puVar2 = (undefined4 *)(param_1 + iVar1 * 0x18))[1] != 0) {
      sub_main_001C9C90();
      puVar2[1] = k0;
    }
    *puVar2 = k0;
    puVar2[2] = k0;
    puVar2[3] = k0;
    iVar1 = iVar1 + 1;
    puVar2[4] = k0;
    puVar2[5] = k0;
  } while (iVar1 < 0x10);
  return;
}

extern "C" void sub_main_004684BC(int param_1) {
    sub_main_004684BC_body(param_1, 0);
}

