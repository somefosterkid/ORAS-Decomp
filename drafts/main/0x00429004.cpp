//@flags: O2
//! 0x00429004 sub_main_00429004
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_001235A8(int, int);
extern "C" int sub_main_003AB610(int, undefined4 *);
extern "C" void sub_main_00421380(int, int, int);
extern u8 data_00617970[];
extern undefined4 data_005DFD94;
extern "C" void sub_main_00429004(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = ((int)data_00617970);
  if (param_2 != 0) {
    *(undefined1 *)(((int)data_00617970) + 4) = 1;
  }
  *(undefined1 *)(param_1 + 0x104) = 1;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x84) = param_4;
  sub_main_00421380(*(undefined4 *)(param_1 + 0x120),param_1 + 0x118,param_1 + 0x138);
  piVar3 = *(int **)(iVar1 + 0x24);
  (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(param_1 + 0x120));
  puVar4 = (undefined4 *)sub_main_001235A8(0x38,*(undefined4 *)(param_1 + 4));
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    uVar2 = data_005DFD94;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    *puVar4 = uVar2;
    puVar4[6] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0xffffffff;
    *(undefined1 *)(puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0x35) = 0;
  }
  sub_main_003AB610(param_1,puVar4);
  *(undefined4 **)(param_1 + 0x6c) = puVar4;
  puVar4[7] = param_1 + 0x110;
  *(int *)(*(int *)(param_1 + 0x6c) + 0x20) = param_1;
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_1 + 0x6c);
  return;
}

