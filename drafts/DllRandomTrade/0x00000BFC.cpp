//! DllRandomTrade:0x00000BFC sub_DllRandomTrade_00000BFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000198(...);
extern "C" undefined4 sub_DllRandomTrade_00000210(...);
extern "C" int sub_DllRandomTrade_00000218(...);
extern "C" int sub_DllRandomTrade_00000220(...);
extern "C" undefined4 sub_DllRandomTrade_00000228(...);
extern "C" undefined4 * sub_DllRandomTrade_00000BFC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)
{
  undefined4 param_8_c = param_8;
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = 0x54bc;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = param_6;
  iVar1 = sub_DllRandomTrade_00000198(0x180);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllRandomTrade_00000210();
  }
  param_1[0xb] = uVar2;
  sub_DllRandomTrade_00000218(uVar2,param_1[3]);
  sub_DllRandomTrade_00000220(param_1[0xb],param_1[6] + 0x104);
  iVar1 = sub_DllRandomTrade_00000198(0x10,param_1[3]);
  if (iVar1 != 0) {
    uVar2 = sub_DllRandomTrade_00000228(iVar1,param_1[3]);
  } else {
    uVar2 = 0;
  }
  param_1[8] = uVar2;
  iVar1 = sub_DllRandomTrade_00000198(0x10,param_1[3]);
  if (iVar1 != 0) {
    uVar2 = sub_DllRandomTrade_00000228(iVar1,param_1[3]);
  } else {
    uVar2 = 0;
  }
  param_1[10] = uVar2;
  iVar1 = sub_DllRandomTrade_00000198(0x10,param_1[3]);
  if (iVar1 != 0) {
    uVar2 = sub_DllRandomTrade_00000228(iVar1,param_1[3]);
  } else {
    uVar2 = 0;
  }
  param_1[9] = uVar2;
  (*(code *)**(undefined4 **)param_1[8])((undefined4 *)param_1[8],param_1[5]);
  (*(code *)**(undefined4 **)param_1[10])((undefined4 *)param_1[10],param_1[6]);
  param_1[0x11] = param_8_c;
  param_1[0xc] = (int)param_7;
  param_1[0xd] = (int)((ulonglong)param_7 >> 0x20);
  return param_1;
}

