//! 0x0018BD10 sub_main_0018BD10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0018DA90(undefined4 *);
extern int data_005DA664;
extern "C" undefined4 * sub_main_0018BD10(undefined4 *param_1)
{
  undefined4 *xo_r0;
  int *xo_r0_00;
  int xo_r0_01;
  undefined1 *puVar1;
  int iVar2;
  int *xo_r0_02;
  int xo_r0_03;
  undefined4 *xo_r0_04;
  undefined4 xo_r0_05;
  undefined4 uVar3;
  undefined1 xo_r1;
  undefined4 *puVar4;
  
  *(int * *)param_1 = &data_005DA664;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  _Z12sub_00184910j(0x3c);
  if (xo_r0 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *xo_r0 = 0;
    xo_r0[2] = 0;
    xo_r0[3] = 0;
    xo_r0[4] = 0;
    xo_r0[7] = 0;
    xo_r0[8] = 0;
    xo_r0[9] = 0;
    xo_r0[10] = 0;
    xo_r0[0xb] = 0;
    xo_r0[0xc] = 0;
    xo_r0[0xd] = 0;
    xo_r0[0xe] = 0;
    xo_r0[1] = 0;
    xo_r0[5] = 0;
    xo_r0[6] = 0;
    *(undefined1 *)(xo_r0 + 7) = 0;
    *(undefined1 *)((int)xo_r0 + 0x1d) = xo_r1;
    xo_r0[4] = 0;
    xo_r0[3] = 0;
    xo_r0[2] = 0;
    _Z12sub_00184910j(0xc);
    _Z12sub_00184910j(0x680);
    xo_r0_00[2] = xo_r0_01;
    *xo_r0_00 = xo_r0[1];
    xo_r0_00[1] = 0x20;
    ((int * *)xo_r0)[1] = xo_r0_00;
    puVar1 = (undefined1 *)xo_r0_00[2];
    ((undefined1 * *)xo_r0)[3] = puVar1;
    ((undefined1 * *)xo_r0)[4] = puVar1 + 0x680;
    ((undefined1 * *)xo_r0)[3] = puVar1 + 0x34;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *puVar1 = 0;
    ((undefined1 * *)xo_r0)[5] = puVar1;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(xo_r0[5] + 8) = xo_r0[5];
    iVar2 = xo_r0[5];
    *(int *)(iVar2 + 0xc) = iVar2;
    xo_r0[8] = 0;
    xo_r0[0xc] = 0;
    xo_r0[0xd] = 0;
    *(undefined1 *)(xo_r0 + 0xe) = 0;
    *(char *)((int)xo_r0 + 0x39) = (char)iVar2;
    xo_r0[0xb] = 0;
    xo_r0[10] = 0;
    xo_r0[9] = 0;
    _Z12sub_00184910j(0xc);
    _Z12sub_00184910j(0x680);
    xo_r0_02[2] = xo_r0_03;
    *xo_r0_02 = xo_r0[8];
    xo_r0_02[1] = 0x20;
    ((int * *)xo_r0)[8] = xo_r0_02;
    puVar1 = (undefined1 *)xo_r0_02[2];
    ((undefined1 * *)xo_r0)[10] = puVar1;
    ((undefined1 * *)xo_r0)[0xb] = puVar1 + 0x680;
    ((undefined1 * *)xo_r0)[10] = puVar1 + 0x34;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *puVar1 = 0;
    ((undefined1 * *)xo_r0)[0xc] = puVar1;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(xo_r0[0xc] + 8) = xo_r0[0xc];
    *(undefined4 *)(xo_r0[0xc] + 0xc) = xo_r0[0xc];
    puVar4 = xo_r0;
  }
  ((undefined4 * *)param_1)[2] = puVar4;
  _Z12sub_00184910j(0xc0);
  uVar3 = 0;
  if (xo_r0_04 != (undefined4 *)0x0) {
    sub_main_0018DA90(xo_r0_04);
    uVar3 = xo_r0_05;
  }
  param_1[3] = uVar3;
  return param_1;
}

