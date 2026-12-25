//@flags: fpregO2
//! 0x0042D4E4 sub_main_0042D4E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" undefined4 sub_main_0042D4E4(s32 unused, int param_1, int param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar2 = param_1 + param_2 * 0x100;
  do {
    iVar3 = iVar2 + iVar1 * 8;
    if (*(byte *)(iVar3 + 4) == param_4) {
      iVar1 = iVar2 + iVar1 * 8 + 4;
LAB_0042d294:
      if (iVar1 == 0) {
        return 0;
      }
      sub_main_0012FF84(param_3);
      iVar1 = 0;
      param_1 = param_1 + param_2 * 0x100;
      do {
        if (*(byte *)(param_1 + iVar1 * 8 + 4) == param_4) {
          *(undefined1 *)(param_1 + iVar1 * 8 + 4) = 0;
          return 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x20);
      return 1;
    }
    if (*(byte *)(iVar3 + 0xc) == param_4) {
      iVar1 = iVar2 + iVar1 * 8 + 0xc;
      goto LAB_0042d294;
    }
    iVar1 = iVar1 + 2;
    if (0x1f < iVar1) {
      return 0;
    }
  } while( true );
}

