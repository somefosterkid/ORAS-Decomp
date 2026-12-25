//@flags: O2
//! 0x0028EAE4 sub_main_0028EAE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern int data_005D945C;
extern "C" undefined4 * sub_main_0028EAE4(undefined4 *param_1)
{
  int *xo_r0;
  int xo_r0_00;
  undefined1 *puVar1;
  
  *(int * *)param_1 = &data_005D945C;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0x6c;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  _Z12sub_00184910j(0xc);
  _Z12sub_00184910j(0x300);
  xo_r0[2] = xo_r0_00;
  *xo_r0 = param_1[1];
  xo_r0[1] = 0x20;
  ((int * *)param_1)[1] = xo_r0;
  puVar1 = (undefined1 *)xo_r0[2];
  ((undefined1 * *)param_1)[3] = puVar1;
  ((undefined1 * *)param_1)[4] = puVar1 + 0x300;
  ((undefined1 * *)param_1)[3] = puVar1 + 0x18;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *puVar1 = 0;
  ((undefined1 * *)param_1)[5] = puVar1;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  *(undefined4 *)(param_1[5] + 0xc) = param_1[5];
  return param_1;
}

