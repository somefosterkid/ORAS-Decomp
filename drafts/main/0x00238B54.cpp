//! 0x00238B54 sub_main_00238B54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" char sub_main_00173520(...);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018E400(...);
extern int data_005DA878;
extern int data_005D64F0;
static undefined4 * sub_main_00238B54_body(undefined4 *param_1, undefined1 param_2, int param_3, u8 k0) {
  int param_3_c = param_3;
  undefined4 uVar1;
  char cVar2;
  u16 sVar3;
  int iVar4;
  undefined4 uVar5;
  u16 asStack_18 [4];
  
  *param_1 = data_005DA878;
  *(undefined1 *)(param_1 + 1) = param_2;
  iVar4 = sub_main_0018E400();
  uVar5 = k0;
  *(uint *)(iVar4 + 4) = (uint)*(byte *)(param_1 + 1);
  *param_1 = data_005D64F0;
  *(undefined1 *)((int)param_1 + 5) = k0;
  uVar1 = ((undefined4)&data_005D64F0);
  *(undefined1 *)((int)param_1 + 6) = k0;
  *(undefined1 *)((int)param_1 + 7) = k0;
  *(undefined1 *)(param_1 + 3) = 0xff;
  param_1[7] = uVar1;
  param_1[5] = k0;
  *(undefined2 *)(param_1 + 8) = k0;
  param_1[2] = param_3_c;
  if (param_3_c == 0) {
    iVar4 = sub_main_0018BF44();
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0xa0);
    }
    param_1[2] = uVar5;
  }
  iVar4 = sub_main_0018BF44();
  param_1[4] = iVar4 + 0xd4;
  sub_main_00178848(asStack_18);
  sVar3 = asStack_18[0];
  cVar2 = sub_main_00173520(0xff);
  *(char *)(param_1 + 6) = cVar2 + sVar3;
  sub_main_00178848(asStack_18);
  sVar3 = sub_main_00173520(((int)0xFFFF));
  *(u16 *)(param_1 + 8) = sVar3 + asStack_18[0];
  return param_1;
}

extern "C" undefined4 * sub_main_00238B54(undefined4 *param_1,undefined1 param_2,int param_3) {
    return sub_main_00238B54_body(param_1, param_2, param_3, 0);
}

