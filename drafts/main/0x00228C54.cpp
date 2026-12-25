//@flags: fpreg
//! 0x00228C54 sub_main_00228C54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5F0C[];
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern "C" undefined4 sub_main_00228AD0(...);
extern "C" void sub_main_0030182C(void *);
extern "C" undefined4 * sub_main_00228C54(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = ((int)data_005D5F0C);
  sub_main_00228AD0(param_1);
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  if (uVar2 < uVar3) {
    uVar5 = (uVar3 - uVar2 & 7) >> 2;
  }
  else {
    uVar5 = 0;
  }
  iVar4 = uVar5 + 1;
  iVar1 = (int)(uVar3 - uVar2) >> 2;
  if (iVar4 < iVar1 + 1) {
    do {
      iVar4 = iVar4 + 2;
    } while ((u32)iVar4 < (u32)(iVar1 + 1));
  }
  if (uVar2 != 0) {
    if (*(code **)(uVar2 - 8) == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (**(code **)(uVar2 - 8))();
    }
  }
  param_1[1] = ((int)data_005D645C);
  param_1[2] = ((int)data_005D6184);
  return param_1;
}

