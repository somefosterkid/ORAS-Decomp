//! DllRandomTrade:0x0000274C sub_DllRandomTrade_0000274C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000358(...);   // CRO import stub (Ghidra: jump through data_0000035C)
extern "C" undefined4 sub_DllRandomTrade_00000278(...);
extern "C" int sub_DllRandomTrade_00000300(...);
extern "C" undefined4 sub_DllRandomTrade_000003C0(...);
extern "C" int sub_DllRandomTrade_000003C8(...);
extern "C" undefined4 sub_DllRandomTrade_000003D0(...);
extern "C" int sub_DllRandomTrade_000003D8(...);
extern "C" int sub_DllRandomTrade_000003E0(...);
extern "C" int sub_DllRandomTrade_000003E8(...);
extern "C" int sub_DllRandomTrade_000003F0(...);
extern code * data_0000035C;
extern "C" void sub_DllRandomTrade_0000274C(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = sub_DllRandomTrade_000003C0(param_2);
  uVar2 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_000003C8(uVar2,0,uVar1,4,0,1);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000300(uVar1,0,0x3c,0xb,*(undefined4 *)(param_1 + 0x108c));
  uVar1 = sub_DllRandomTrade_000003D0(param_2);
  uVar2 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_000003D8(uVar2,1,uVar1, 1);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000300(uVar1,0,0x3e,0xc,*(undefined4 *)(param_1 + 0x108c));
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_000003E0(uVar1,2,param_2);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000300(uVar1,0,0x36,0xd,*(undefined4 *)(param_1 + 0x108c));
  iVar3 = sub_DllRandomTrade_000003E8(param_2);
  if (iVar3 == 0) {
    uVar1 = sub_DllRandomTrade_00000278(param_1);
    sub_DllRandomTrade_000003F0(uVar1,0,0x38,0x10,*(undefined4 *)(param_1 + 0x108c));
    return;
  }
  iVar3 = sub_DllRandomTrade_000003E8(param_2);
  if (iVar3 != 1) {
    uVar1 = sub_DllRandomTrade_00000278(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllRandomTrade_00000358(uVar1,0,0x38, 0);
    return;
  }
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_000003F0(uVar1,0,0x38,0x11,*(undefined4 *)(param_1 + 0x108c));
  return;
}

