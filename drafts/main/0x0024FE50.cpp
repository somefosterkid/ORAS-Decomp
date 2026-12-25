//@flags: O2
//! 0x0024FE50 sub_main_0024FE50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern int data_005D69E0;
static undefined4 * sub_main_0024FE50_body(undefined4 *param_1, s32 k0) {
  int *xo_r0;
  int xo_r0_00;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 1);
  *piVar2 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  _Z12sub_00184910j(0xc);
  _Z12sub_00184910j(0xa0);
  xo_r0[2] = xo_r0_00;
  *xo_r0 = *piVar2;
  xo_r0[1] = k0;
  *piVar2 = (int)xo_r0;
  iVar1 = xo_r0[2];
  param_1[3] = iVar1;
  param_1[4] = iVar1 + 0xa0;
  param_1[5] = iVar1;
  param_1[3] = iVar1 + 0xa0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(int * *)param_1 = &data_005D69E0;
  return param_1;
}

extern "C" undefined4 * sub_main_0024FE50(undefined4 *param_1) {
    return sub_main_0024FE50_body(param_1, 1);
}

