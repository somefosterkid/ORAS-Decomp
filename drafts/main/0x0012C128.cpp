//! 0x0012C128 sub_main_0012C128
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0014EC00(undefined4 *, int);
extern "C" undefined1 *sub_main_0014EF94(int, undefined4 *);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_0012C128(Unk_main_vtable_005DDC08 *param_1,undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  uStack_60 = 0xffffffff;
  uStack_5c = 0xffffffff;
  uStack_58 = 0xffffffff;
  uStack_54 = 3;
  uStack_50 = 0xffffffff;
  uStack_4c = 0xffffffff;
  uStack_40 = 0xffff;
  uStack_44 = 1;
  uStack_3e = 0xff;
  uStack_48 = 0x2d2;
  uStack_3d = 1;
  uStack_46 = 0;
  iVar2 = 0;
  uStack_42 = 0xff;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uVar1 = 0;
  uStack_30 = 0xffff;
  do {
    iVar3 = iVar2 + 1;
    uVar1 = uVar1 + 2;
    *(undefined2 *)((int)&uStack_3c + iVar2 * 2) = 0xffff;
    iVar2 = iVar2 + 2;
    *(undefined2 *)((int)&uStack_3c + iVar3 * 2) = 0xffff;
  } while (uVar1 < 6);
  sub_main_0014EC00(&uStack_60,param_2);
  iVar2 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0xe8,param_1);
  if (iVar2 != 0) {
    sub_main_003016E0(iVar2,0xe8);
  }
  sub_main_003016E0(iVar2,0xe8);
  sub_main_0014EF94(iVar2,&uStack_60);
  return iVar2;
}

