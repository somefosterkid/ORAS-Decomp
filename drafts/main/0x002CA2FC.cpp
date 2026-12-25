//@flags: O2
//! 0x002CA2FC sub_main_002CA2FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int);
extern "C" undefined4 sub_main_002CA2FC(byte *param_1)
{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar1 = *param_1;
  if ((bVar1 == 0) || (0xd < bVar1)) {
    uVar3 = sub_main_00125918(0x21);
    return uVar3;
  }
  if (((bVar1 != 1 && bVar1 != 2) && (bVar1 != 3 && bVar1 != 6)) &&
     ((bVar1 != 7 && bVar1 != 8) && bVar1 != 9)) {
    return 0;
  }
  if (param_1[0x218] == 0) {
    uVar3 = 0x1d;
  }
  else if (param_1[3] < 8) {
    if (param_1[5] < 8) {
      if (bVar1 != 1 && bVar1 != 3) {
        return 0;
      }
      bVar2 = param_1[4];
      if (bVar2 == 0) {
        if (param_1[0x18] != 0) {
          return 0;
        }
      }
      else if (bVar2 == 1) {
        if (*(short *)(param_1 + 0x18) != 0) {
          return 0;
        }
      }
      else {
        if (bVar2 == 2) {
          return 0;
        }
        if ((bVar1 == 3) && (bVar2 == 3 || bVar2 == 4)) {
          return 0;
        }
      }
      uVar3 = 0x1e;
    }
    else {
      uVar3 = 0xc1;
    }
  }
  else {
    uVar3 = 0x27;
  }
  uVar3 = sub_main_00125918(uVar3);
  return uVar3;
}

