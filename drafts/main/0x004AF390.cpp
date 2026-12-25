//! 0x004AF390 sub_main_004AF390
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_004AF390(u8 *param_1)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0;
  { piVar3 = (int *)**(int **)(param_1_c + 0x30); for (;;) { if (!( piVar3 != (int *)*(int *)(param_1_c + 0x30))) break; 
    uVar2 = (**(code **)(*(int *)piVar3[2] + 0x38))((int *)piVar3[2]);
    uVar4 = uVar4 | uVar2;
   
      piVar3 = (int *)*piVar3; } }
  uVar2 = 0x80;
  if (*(int *)(param_1_c + 0x18) != 0) {
    if (((uVar4 & 0x80) == 0 && (uVar4 & 0x100) == 0) && (uVar4 != 1 && uVar4 != 0x40)) {
      if ((uVar4 & 0xfffffff3) == 0) {
        return 8;
      }
      if (((uVar4 & 0xfffffff0) != 0) && ((uVar4 & 0xffffff83) == 0)) {
        return 0x20;
      }
    }
    return 0x100;
  }
  bVar5 = (uVar4 & 0x80) == 0;
  uVar1 = uVar2;
  if (bVar5) {
    uVar2 = 0x100;
    uVar1 = uVar4 & 0x100;
  }
  if (!(!bVar5 || uVar1 != 0)) {
    if (uVar4 == 1) {
      return 1;
    }
    if (uVar4 != 0x40) {
      if ((uVar4 & 0xfffffff3) == 0) {
        return 4;
      }
      if ((uVar4 & 0xfffffff0) == 0) {
        return 2;
      }
      if ((uVar4 & 0xffffff83) == 0) {
        uVar2 = 0x10;
      }
      return uVar2;
    }
    return 0x40;
  }
  else {
    return uVar2;
  }
}

