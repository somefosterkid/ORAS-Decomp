//! 0x00240E80 sub_main_00240E80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00240E80(u8 *param_1,int param_2)
{
  ushort uVar1;
  
  if (param_2 != 0x80 && param_2 != 0x100) {
    uVar1 = *(ushort *)(param_1 + 0x14);
    if (uVar1 == 0x10) {
      if (param_2 != 0x40) {
        return 0;
      }
    }
    else if (uVar1 < 0x10) {
      switch (uVar1) {
      default:
          {
        if (uVar1 != 8) {
          return 0;
        }
        if ((param_2 != 4) && (param_2 != 0x20)) {
          return 0;
        }
          }
          break;
      case 1:
          {
        if ((param_2 != 2) && (param_2 != 0x10 && param_2 != 0x40)) {
          return 0;
        }
          }
          break;
      case 2:
          {
        if (param_2 != 4) {
          return 0;
        }
          }
          break;
      case 4:
          {
        if ((param_2 != 8) && (param_2 != 0x10)) {
          return 0;
        }
          }
          break;
      }
    }
    else if (uVar1 == 0x20) {
      if (*(int *)(param_1 + 0x18) != 0 || param_2 != 0x10) {
        return 0;
      }
    }
    else if (uVar1 == 0x40) {
      if ((param_2 != 1) && (param_2 != 2)) {
        return 0;
      }
    }
    else if (uVar1 != 0x80 && uVar1 != 0x100) {
      return 0;
    }
  }
  return 1;
}

