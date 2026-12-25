//! 0x00179B5C sub_main_00179B5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017337C(...);
extern "C" void sub_main_001733E4(...);
extern undefined4 data_00179C0C;
extern "C" undefined4 * sub_main_00179B5C(undefined4 *param_1,undefined4 *param_2, s32 af_p2)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  param_1_c[1] = 0;
  param_1_c[1] = 1;
  uVar1 = data_00179C0C;
  *(undefined1 *)(param_1_c + 2) = 0;
  *param_1_c = uVar1;
  param_1_c[3] = 0;
  param_1_c[4] = 0;
  param_1_c[5] = 0;
  param_1_c[6] = 0;
  param_1_c[7] = 0;
  if (param_2[6] == param_2[3]) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2[6] - param_2[3];
  }
  sub_main_0017337C(param_1_c,iVar2, af_p2);
  if (param_2 != param_1_c) {
    if (param_1_c[7] == 0) {
      param_1_c[5] = param_1_c[3];
      param_1_c[4] = param_1_c[3];
    }
    else {
      iVar2 = param_1_c[7] + param_1_c[3];
      param_1_c[5] = iVar2;
      param_1_c[4] = iVar2;
    }
    iVar2 = param_2[4];
    if (param_2[5] == iVar2) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2[5] - iVar2;
    }
    sub_main_001733E4(param_1_c,iVar2,iVar3);
  }
  return param_1_c;
}

