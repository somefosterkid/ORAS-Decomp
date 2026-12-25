//@flags: fpreg
//! 0x0011BC74 sub_main_0011BC74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100078(...);
extern "C" int sub_main_00123FA8(...);
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00126BF4(...);
extern "C" int sub_main_002FEC7C(...);
extern "C" int sub_main_00304C02(...);
extern "C" void sub_main_0011BC74(int param_1,int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 auStack_240 [264];
  undefined4 uStack_30 [3];
  
  puVar4 = auStack_240;
  uStack_30[0] = 0;
  uStack_30[1] = 0;
  sub_main_00304C02(uStack_30);
  while ((iVar1 = sub_main_00100078(param_2,0x105,uStack_30), iVar1 != 0 &&
         (iVar2 = sub_main_002FEC7C(puVar4,param_2,iVar1,uStack_30), iVar2 != 0))) {
    puVar4 = puVar4 + 1;
    param_2 = param_2 + iVar1;
  }
  { int sb0 = param_1 + 0x20; *puVar4 = 0;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(sb0 + 0x10) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0;
  iVar1 = sub_main_00123FA8(param_1 + 0x20,auStack_240,1);
  if ((iVar1 < 0) && (iVar1 < 0)) {
    sub_main_00125140(iVar1,0x11bc40);
  }
  *(int *)(sb0 + 0x14) = param_1 + 0x1c;
  uVar3 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x24))((int *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  sub_main_00126BF4(param_1 + 0x14,0);
  *(undefined1 *)(sb0 + 0x38) = 1;
  *(undefined1 *)(sb0 + 0x39) = 1; }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

