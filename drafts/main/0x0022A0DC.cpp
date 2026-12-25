//@flags: fpregO2
//! 0x0022A0DC sub_main_0022A0DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(...);
static void sub_main_0022A0DC_body(undefined4 *param_1, s32 k0) {
  int *piVar1;
  int iVar2; int *iVar2_p;
  undefined1 *puVar3;
  
  param_1[2] = k0;
  param_1[6] = k0;
  param_1[7] = k0;
  *(undefined1 *)(param_1 + 8) = k0;
  *(char *)((int)param_1 + 0x21) = (char)param_1;
  param_1[5] = k0;
  param_1[4] = k0;
  param_1[3] = k0;
  piVar1 = (int *)sub_main_00184910(0xc);
  iVar2_p = sub_main_00184910(0x380);
  ((int * *)piVar1)[2] = iVar2_p;
  *piVar1 = param_1[2];
  piVar1[1] = 0x20;
  ((int * *)param_1)[2] = piVar1;
  iVar2 = piVar1[2];
  param_1[4] = iVar2;
  param_1[5] = iVar2 + 0x380;
  puVar3 = (undefined1 *)param_1[4];
  ((undefined1 * *)param_1)[4] = puVar3 + 0x1c;
  *(undefined4 *)(puVar3 + 8) = k0;
  *(undefined4 *)(puVar3 + 0xc) = k0;
  *puVar3 = k0;
  ((undefined1 * *)param_1)[6] = puVar3;
  *(undefined4 *)(puVar3 + 4) = k0;
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  *(undefined4 *)(param_1[6] + 0xc) = param_1[6];
  piVar1 = (int *)(param_1 + 9);
  *piVar1 = k0;
  param_1[10] = k0;
  param_1[0xb] = k0;
  puVar3 = (undefined1 *)sub_main_00184910();
  iVar2 = 0x14;
  *piVar1 = (int)puVar3;
  do {
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = k0;
    }
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0);
  iVar2 = *piVar1;
  param_1[0xb] = iVar2 + 0x20;
  param_1[10] = iVar2 + 0x14;
  if (iVar2 != iVar2 + 0x14) {
    param_1[10] = iVar2;
  }
  *(undefined1 *)(param_1 + 0xc) = k0;
  *param_1 = k0;
  param_1[1] = k0;
  return;
}

extern "C" void sub_main_0022A0DC(undefined4 *param_1) {
    sub_main_0022A0DC_body(param_1, 0);
}

