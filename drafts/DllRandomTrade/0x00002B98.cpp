//@flags: fpreg
//! DllRandomTrade:0x00002B98 sub_DllRandomTrade_00002B98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_000001B8(...);
extern "C" undefined4 sub_DllRandomTrade_00000320(...);
extern "C" int sub_DllRandomTrade_00000358(...);
extern "C" int sub_DllRandomTrade_00000620(...);
extern "C" int sub_DllRandomTrade_00000628(...);
extern "C" int sub_DllRandomTrade_00000630(...);
extern "C" undefined4 sub_DllRandomTrade_00000638(...);
extern "C" int sub_DllRandomTrade_00000640(...);
extern "C" undefined4 sub_DllRandomTrade_00000648(...);
extern "C" int sub_DllRandomTrade_00000650(...);
extern "C" void sub_DllRandomTrade_00002B98(u8 *param_1,undefined4 param_2,u8 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  sub_DllRandomTrade_00000358(*(undefined4 *)(param_1 + 0x5c),1,0x11,0);
  uStack_3c = 0;
  auStack_38[0] = 2;
  uStack_34 = 0;
  iVar1 = sub_DllRandomTrade_00000620(param_2);
  if (iVar1 != 0) {
    iVar1 = sub_DllRandomTrade_000001B8();
    auStack_38[0] = iVar1 == 0;
  } else {
    auStack_38[0] = sub_DllRandomTrade_00000628(param_2);
  }
  sub_DllRandomTrade_00000630(param_2);
  uStack_34 = sub_DllRandomTrade_00000638(param_2);
  uStack_3c = 1;
  uVar2 = sub_DllRandomTrade_00000640
                    (*(undefined4 *)(param_1 + 0x109c),*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)(param_3 + 8),auStack_38,&uStack_3c,0,0);
  *(undefined4 *)(param_1 + 0x10a0) = uVar2;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  auStack_30[0] = 2;
  uVar2 = sub_DllRandomTrade_00000320(*(undefined4 *)(param_1 + 0x5c),1);
  uStack_2c = sub_DllRandomTrade_00000648(uVar2,0x11);
  sub_DllRandomTrade_00000650(*(undefined4 *)(param_1 + 0x10a0),auStack_30);
  return;
}

