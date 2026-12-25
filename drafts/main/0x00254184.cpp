//! 0x00254184 sub_main_00254184
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00179B5C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_00269404(...);
extern "C" int sub_main_002AD294(...);
extern "C" int sub_main_002AD430(...);
extern "C" int sub_main_002AE070(...);
extern int data_005D8BD0;
extern int data_005D6EF8;
extern "C" void sub_main_00254184(undefined4 *param_1,u8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = data_005D8BD0;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = uVar2;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  iVar1 = sub_main_0018BEE4(param_1 + 6,param_2 + 0x18);
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_2 + 0x20);
  iVar1 = sub_main_00179B5C(iVar1 + 0xc,param_2 + 0x24);
  iVar1 = sub_main_00269404(iVar1 + 0x20,param_2 + 0x44);
  iVar1 = sub_main_00269404(iVar1 + 0x14,param_2 + 0x58);
  iVar1 = sub_main_002AE070(iVar1 + 0x18,param_2 + 0x70);
  iVar1 = sub_main_002AE070(iVar1 + 8,param_2 + 0x78);
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_2 + 0x80);
  *(undefined1 *)(iVar1 + 10) = *(undefined1 *)(param_2 + 0x82);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x8c);
  iVar1 = sub_main_002AE070(iVar1 + 0x18,param_2 + 0x90);
  iVar1 = sub_main_002AE070(iVar1 + 8,param_2 + 0x98);
  iVar1 = sub_main_002AD430(iVar1 + 8,param_2 + 0xa0);
  iVar1 = sub_main_002AD294(iVar1 + 0xc,param_2 + 0xac);
  *(undefined4 *)(iVar1 + -0xac) = data_005D6EF8;
  return;
}

