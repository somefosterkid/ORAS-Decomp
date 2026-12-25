//! 0x00537EF8 sub_main_00537EF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00162530(int *, int);
extern "C" int sub_main_00163E00(int, int);
extern "C" int *sub_main_00179000(int, int, undefined4 *);
extern "C" int sub_main_0017F3C8(int);
extern int data_00538018;
extern int data_005D8438;
extern int data_005D98BC;
extern int data_005D9144;
extern undefined4 data_005D9410;
extern undefined4 data_005D7678;
extern undefined4 data_005DA40C;
extern "C" void sub_main_00537EF8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar2 = (int *)sub_main_00179000(param_1,2,&uStack_18);
  iVar3 = data_00538018;
  *piVar2 = data_00538018;
  piVar2[0x1a] = iVar3 + 0x4c;
  piVar2[0x1b] = 0;
  piVar2[0x1c] = 0;
  piVar2[0x1d] = 0;
  *(undefined1 *)(piVar2 + 0x1e) = 1;
  piVar2[0x1f] = 0;
  piVar2[0x20] = 0;
  piVar2[0x21] = 0;
  piVar2[0x22] = 0;
  piVar2[0x23] = 0;
  piVar2[0x24] = 0;
  iVar3 = sub_main_00162530(piVar2 + 0x26,0);
  *(undefined4 *)(iVar3 + 0x8c) = data_005D8438;
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined2 *)(iVar3 + 0x94) = 0xffff;
  *(undefined4 *)(iVar3 + 0x78) = data_005D98BC;
  *(undefined4 *)(iVar3 + 0x80) = 0;
  *(undefined4 *)(iVar3 + 0x84) = 0;
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined2 *)(iVar3 + 0x94) = 0xffff;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  *(undefined4 *)(iVar3 + 0xa0) = data_005D9144;
  uVar1 = data_005D9410;
  iVar3 = sub_main_0017F3C8(iVar3 + 0xa4);
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + -4) = uVar1;
  uVar1 = data_005D7678;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  iVar3 = sub_main_00163E00(iVar3 + 0x30,0);
  uVar1 = data_005DA40C;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + -0xc) = uVar1;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined1 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined1 *)(iVar3 + 0x34) = 0;
  *(undefined1 *)(iVar3 + 0x35) = 0;
  *(undefined1 *)(iVar3 + 0x36) = 1;
  return;
}

