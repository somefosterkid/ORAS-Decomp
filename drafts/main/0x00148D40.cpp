//! 0x00148D40 sub_main_00148D40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00148D40(int *param_1)
{
  int *param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  switch(param_1_c[7]) {
  case 0:
    uVar1 = 4;
    break;
  case 1:
    uVar1 = 3;
    break;
  case 2:
  case 3:
  case 4:
    uVar1 = 2;
  }
  if (3 < uVar1) {
    uVar1 = 3;
  }
  param_1_c[6] = 0;
  param_1_c[5] = 0;
  iVar3 = uVar1 * 0x14000;
  uVar1 = 0;
  switch(param_1_c[4]) {
  case 0:
    uVar1 = 4;
    break;
  case 1:
    uVar1 = 3;
    break;
  case 2:
  case 3:
  case 4:
    uVar1 = 2;
  }
  uVar2 = uVar1;
  if (3 < uVar1) {
    uVar2 = 3;
  }
  param_1_c[3] = iVar3;
  param_1_c[2] = iVar3;
  iVar3 = iVar3 + uVar2 * 0x19000;
  if ((char)param_1_c[1] != '\0') {
    uVar1 = 0;
    switch(param_1_c[4]) {
    case 0:
      uVar1 = 4;
      break;
    case 1:
      uVar1 = 3;
      break;
    case 2:
    case 3:
    case 4:
      uVar1 = 2;
    }
    uVar2 = uVar1;
    if (3 < uVar1) {
      uVar2 = 3;
    }
    param_1_c[3] = iVar3;
    uint uVar2_t51 = uVar2;
    iVar3 = iVar3 + uVar2_t51 * 0x19000;
  }
  if (3 < uVar1) {
    uVar1 = 3;
  }
  *param_1_c = iVar3 + uVar1 * 0x7000;
  return;
}

