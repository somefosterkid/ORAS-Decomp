//@flags: O2
//! 0x00187828 sub_main_00187828
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00187828 sub_main_00187828
extern "C" uint sub_main_00187828(uint param_1,int param_2)
{
  int iVar2;
  uint uVar1;
  
  uVar1 = param_1;
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = param_1 << 1;
    }
    else {
      uVar1 = 0;
      if (param_2 == 3) {
        u32 k48 = 0x49249249;
        iVar2 = param_1 + (uint)((ulonglong)param_1 * 0x49249249 + k48 >> 0x22) * -0xe;
        u8 k60 = 0x49249249;
        uVar1 = (uint)((ulonglong)param_1 * 0x49249249 + k60 >> 0x22) * 0x10;
        if (iVar2 != 0) {
          uVar1 = uVar1 + iVar2 + 2;
        }
        uVar1 = uVar1 >> 1;
      }
    }
  }
  return uVar1;
}

