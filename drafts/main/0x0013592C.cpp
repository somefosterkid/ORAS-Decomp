//! 0x0013592C sub_main_0013592C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304C02(...);
extern "C" int sub_main_00100078(...);
extern "C" int sub_main_00123FA8(...);
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_002FEC7C(...);
extern "C" int sub_main_003048BE(...);
extern undefined4 data_0013549C;
extern "C" int sub_main_0013592C(s32 unused1, s32 unused, u8 *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 auStack_240 [264];
  undefined4 uStack_30[3];
  undefined4 uStack_2c;
  
  uVar1 = data_0013549C;
  puVar4 = auStack_240;
  puVar5 = auStack_240;
  *(char *)(param_1 + 0x1c) = (char)param_3;
  if (param_3 != 0) {
    uStack_30[0] = 0;
    uStack_2c = 0;
    sub_main_00304C02(&uStack_30[0]);
    while ((iVar2 = sub_main_00100078(param_2,uVar1,&uStack_30[0]), iVar2 != 0 &&
           (iVar3 = sub_main_002FEC7C(puVar4,param_2,iVar2,&uStack_30[0]), iVar3 != 0))) {
      puVar4 = puVar4 + 1;
      param_2 = param_2 + iVar2;
    }
    *puVar4 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar2 = sub_main_00123FA8(param_1 + 4,auStack_240,1);
    *(int *)(param_1 + 0x18) = iVar2;
    if (!((iVar2 >> 0x1f) + 1)) return 0; return 1;
  }
  uStack_30[0] = 0;
  uStack_2c = 0;
  sub_main_00304C02(&uStack_30[0]);
  while ((iVar2 = sub_main_00100078(param_2,uVar1,&uStack_30[0]), iVar2 != 0 &&
         (iVar3 = sub_main_002FEC7C(puVar5,param_2,iVar2,&uStack_30[0]), iVar3 != 0))) {
    puVar5 = puVar5 + 1;
    param_2 = param_2 + iVar2;
  }
  *puVar5 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = sub_main_00123FA8(param_1 + 4,auStack_240,1);
  if ((iVar2 < 0) && (iVar2 < 0)) {
    sub_main_00125140(iVar2,0x13548c);
  }
  return 1;
}

