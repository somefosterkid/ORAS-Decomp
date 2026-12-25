//! 0x0011545C sub_main_0011545C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00111EAC(...);
extern "C" undefined4 sub_main_0011E1D0(undefined4 param_1,int param_2);
extern "C" undefined4 sub_main_0011E3A4(...);
extern "C" undefined4 sub_main_0011E9DC(...);
extern "C" void sub_main_0011F074(...);
extern "C" void sub_main_00120BF0(...);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" int sub_main_00133150(...);
extern u32 *data_006173D8;
extern u8 data_00592934[];
extern u8 data_005E067C[];
extern u8 *data_0062F80C;
extern "C" undefined1 * sub_main_0011545C(undefined1 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  int *piVar1;
  undefined4 *iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 auStack_48[3];
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = ((int *)data_0062F80C);
  if (*((int *)data_0062F80C) != 0) {
    sub_main_0011F074(0, 0, 0);
  }
  *piVar1 = (int)param_1;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  auStack_48[2] = 0;
  uStack_3a = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 4;
  uStack_24 = 3;
  uStack_3c = 0x1b;
  uStack_38 = ((undefined4)data_00592934);
  uStack_3b = 0x3e;
  *data_006173D8 = 0x17;
  auStack_48[0] = param_2;
  auStack_48[1] = param_3_c;
  iVar2 = sub_main_001235A8( 0xE5807004);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_0011E3A4(iVar2,auStack_48);
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  sub_main_00111EAC(uVar3,2);
  uVar7 = ((undefined4)0x3F800000);
  sub_main_0011E1D0(*(undefined4 *)(param_1 + 4),0);
  iVar2 = sub_main_001235A8(0x2c,param_2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_0011E9DC(iVar2,param_2,param_3_c,0x80);
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  iVar2 = sub_main_001235A8(0x2c,param_2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_0011E9DC(iVar2,param_2,param_3_c, 0xE5807008);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  sub_main_00120BF0(param_1,param_2);
  puVar4 = (undefined4 *)sub_main_001235A8(0x1c,param_2);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar4 = ((undefined4 *)data_005E067C);
    uVar5 = 0;
    do {
      uVar6 = uVar5 + 1;
      puVar4[uVar5 * 2 + 3] = 0xffffffff;
      puVar4[uVar5 * 2 + 4] = uVar7;
      uVar5 = uVar6;
    } while (uVar6 < 2);
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar4;
  sub_main_00133150(param_1 + 0x1c);
  return param_1;
}

