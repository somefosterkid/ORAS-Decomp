//! 0x0011718C sub_main_0011718C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011C844(...);
extern "C" undefined4 sub_main_0011C98C(undefined4 param_1,undefined4 param_2,int param_3);
extern "C" undefined4 *sub_main_00122D18(undefined4 *, int, int);
extern "C" undefined4 *sub_main_001235A8(int, int);
extern "C" undefined4 sub_main_0012BB4C(int, int, int);
extern undefined4 *data_005E1508;
extern u8 data_005E1730[];
extern u8 data_005E1690[];
extern u8 data_005E1690[];
extern u8 data_005E14B8[];
extern u8 data_00631140[];
extern u8 data_005E1730[];
extern u8 data_005E14B8[];
extern u8 data_005E1558[];
extern u8 data_005E1558[];
extern "C" undefined4 * sub_main_0011718C(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *iVar3;
  undefined4 uVar4;
  
  param_1[9] = param_2_c;
  param_1[10] = param_3;
  uVar4 = ((undefined4)0x41F00000);
  *param_1 = param_4;
  param_1[1] = uVar4;
  param_1[3] = 0;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 9;
  uVar4 = ((undefined4)0x0);
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 9;
  param_1[5] = uVar4;
  *(undefined1 *)(param_1 + 6) = 9;
  param_1[7] = uVar4;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar4 = ((undefined4)data_00631140);
  puVar2 = (undefined4 *)sub_main_001235A8(0xc,param_2_c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_3;
    *puVar2 = uVar4;
    puVar2[1] = param_2_c;
  }
  puVar1 = data_005E1508;
  *(undefined4 * *)data_005E1508 = puVar2;
  iVar3 = sub_main_001235A8(0x120,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1690);
  }
  ((undefined4 * *)puVar1)[1] = puVar2;
  iVar3 = sub_main_001235A8(0x138,param_2_c);
  uVar4 = ((undefined4)data_005E14B8);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *puVar2 = uVar4;
  }
  ((undefined4 * *)puVar1)[2] = puVar2;
  iVar3 = sub_main_001235A8(0x120,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1730);
  }
  ((undefined4 * *)puVar1)[3] = puVar2;
  iVar3 = sub_main_001235A8(0x124,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1558);
  }
  ((undefined4 * *)puVar1)[4] = puVar2;
  iVar3 = sub_main_001235A8(0x120,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1690);
  }
  ((undefined4 * *)puVar1)[5] = puVar2;
  iVar3 = sub_main_001235A8(0x120,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E14B8);
  }
  ((undefined4 * *)puVar1)[6] = puVar2;
  iVar3 = sub_main_001235A8(0x138,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1730);
  }
  ((undefined4 * *)puVar1)[7] = puVar2;
  iVar3 = sub_main_001235A8(0x120,param_2_c);
  puVar2 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)sub_main_00122D18(iVar3,param_2_c,param_3);
    *(undefined4 * *)puVar2 = ((undefined4 *)data_005E1558);
  }
  ((undefined4 * *)puVar1)[8] = puVar2;
  uVar4 = sub_main_0012BB4C(param_3,0x6400,4);
  param_1[0x12] = uVar4;
  sub_main_0011C844(*param_1, param_3, 0x3c);
  sub_main_0011C98C(*param_1,0x3c,0);
  return param_1;
}

