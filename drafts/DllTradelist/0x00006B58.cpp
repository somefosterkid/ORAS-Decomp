//@flags: fpreg
//! DllTradelist:0x00006B58 sub_DllTradelist_00006B58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001B0(...);
extern "C" undefined4 sub_DllTradelist_00000348(...);
extern "C" int sub_DllTradelist_000003A0(...);
extern "C" undefined1 sub_DllTradelist_000003A8(...);
extern "C" undefined4 sub_DllTradelist_000006D0(...);
extern "C" int sub_DllTradelist_00000788(...);
extern "C" undefined4 sub_DllTradelist_00000790(...);
extern "C" int sub_DllTradelist_00000798(...);
extern "C" void sub_DllTradelist_00006B58(int param_1,int param_2,undefined4 param_3)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  iVar2 = param_1 + param_2 * 4;
  if (*(int *)(iVar2 + 0x10e4) != 0) {
    sub_DllTradelist_000001B0(0, 0, 0);
    return;
  }
  uStack_50 = 0;
  uStack_4f = 0;
  {
    undefined4 uStack_5c[15];
    uStack_5c[0] = 0;
    uStack_58 = 1;
    uStack_4e = 0;
    uStack_4c = 0;
    uStack_54 = 0xffffffff;
    uStack_4d = 1;
    uStack_4b = 1;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0xffffffff;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 1;
    uStack_24 = 0;
    uVar3 = sub_DllTradelist_000006D0(param_3);
    uVar4 = sub_DllTradelist_00000348(param_3);
    iVar5 = sub_DllTradelist_00000788(uVar4,uVar3);
    uStack_4b = iVar5 != 0;
    iStack_3c = param_2 + 2;
    uStack_4c = 1;
    uStack_58 = 1;
    uStack_54 = 0xffffffff;
    uStack_44 = sub_DllTradelist_00000790(0xc);
    uStack_40 = sub_DllTradelist_00000790(0xc);
    iVar5 = param_1 + param_2 * 0x18;
    uVar3 = sub_DllTradelist_00000798
                      (*(undefined4 *)(param_1 + 0x10e0),param_3,*(undefined4 *)(iVar5 + 0xa8),
                       *(undefined4 *)(iVar5 + 0xac),&uStack_5c[0]);
  }
  *(undefined4 *)(iVar2 + 0x10e4) = uVar3;
  *(undefined4 *)(iVar2 + 0x10ec) = 1;
  uVar3 = sub_DllTradelist_00000348(param_3);
  sub_DllTradelist_000003A0(uVar3,0);
  uVar1 = sub_DllTradelist_000003A8(0x2d);
  *(undefined1 *)(param_1 + param_2 + 0x10f4) = uVar1;
  return;
}

