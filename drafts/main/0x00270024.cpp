//@flags: O2
//! 0x00270024 sub_main_00270024
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 sub_main_00270024(s32 unused, int param_1)
{
  undefined4 *xo_r0;
  undefined4 xo_r0_00;
  int *piVar1;
  int ua_r4;
  int ua_r5;
  int ua_r7;
  int ua_r10;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    ua_r5 = param_1;
  }
  _Z12sub_00184910j(0xc);
  _Z12sub_00184910j(ua_r5 * 0xc);
  xo_r0[2] = xo_r0_00;
  *xo_r0 = *(undefined4 *)(ua_r4 + 4);
  xo_r0[1] = ua_r5;
  *(undefined4 **)(ua_r4 + 4) = xo_r0;
  piVar1 = (int *)xo_r0[2];
  *(int **)(ua_r4 + 0xc) = piVar1;
  *(int **)(ua_r4 + 0x10) = piVar1 + ua_r5 * 3;
  *(int **)(ua_r4 + 0xc) = piVar1 + 3;
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = ua_r10;
  }
  *piVar1 = ua_r7;
  piVar1[1] = *(int *)(ua_r7 + 4);
  **(int **)(ua_r7 + 4) = (int)piVar1;
  *(int **)(ua_r7 + 4) = piVar1;
  *(int *)(ua_r4 + 0x18) = *(int *)(ua_r4 + 0x18) + 1;
  return 1;
}

