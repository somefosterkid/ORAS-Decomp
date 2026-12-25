//@flags: fpreg
//! 0x0013ECF0 sub_main_0013ECF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00152B40(...);
extern "C" int sub_main_0016AE54(...);
extern "C" uint sub_main_0016B2D8(...);
extern "C" uint sub_main_0013ECF0(undefined4 param_1,undefined4 param_2,int param_3)
{
  undefined4 param_2_c = param_2;
  uint uVar1;
  uint uVar1_c;
  int iVar2;
  uint uVar4;
  uint uVar5;
  
  uVar1 = sub_main_0016B2D8(param_2_c);
  uVar1_c = uVar1;
  uVar5 = uVar1_c * 0x5c + 0x1f & 0xffffffe0;
  {
    int iStack_48 [2];
    int iVar3;
    int iStack_40 [8];
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
        iStack_48[0] = 0;
        iStack_48[1] = 0;
        iVar2 = sub_main_0016AE54(param_2_c,uVar4 | 0x4000000,iStack_48);
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = iStack_48[1];
        }
        if (iVar2 != 0 && iVar3 != 0) {
          uVar5 = iStack_48[0] * ((iVar3 + 0x1fU & 0xffffffe0) + 0x40) + uVar5;
        }
    }
    iVar3 = sub_main_00152B40(param_2_c,iStack_40);
    if (iVar3 != 0) {
      uVar5 = (iStack_40[1] * 0x138 + 0x1fU & 0xffffffe0) +
              (iStack_40[2] * 0x2c38 + 0x1fU & 0xffffffe0) +
              (iStack_40[0] * 0x88 + 0x1fU & 0xffffffe0) +
              (iStack_40[0] * 0x2d4 + 0x1fU & 0xffffffe0) + uVar5 +
              (iStack_40[5] * 0x1e4 + 0x1fU & 0xffffffe0) + (iStack_40[5] * 0x4c + 0x1fU & 0xffffffe0);
    }
    if (param_3 == 0) {
        return uVar5;
    }
      uVar5 = (param_3 + 3U & 0xfffffffc) * (iStack_40[2] + iStack_40[5] + iStack_40[0]) + uVar5;
  }
  return uVar5;
}

