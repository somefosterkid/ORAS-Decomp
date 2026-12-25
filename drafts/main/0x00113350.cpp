//@flags: fpreg
//! 0x00113350 sub_main_00113350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001236CC();
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_001120AC(int, int, int, int, int);
extern "C" int sub_main_0011F5FC(int, int);
extern "C" undefined4 sub_main_0011F754(int, int, undefined4 *);
extern "C" int sub_main_001235A8(int, int);
extern "C" undefined4 * sub_main_00113350(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  iVar1 = sub_main_0010018C(param_1 + 0x50,((int)&sub_main_001236CC),0xc,5);
  *(undefined4 *)(iVar1 + 0x88) = param_3;
  puVar6 = (undefined4 *)(iVar1 + -0x50);
  uVar2 = sub_main_001120AC(param_2,((int)0x22A),0x1400,0,0);
  *puVar6 = uVar2;
  uStack_58 = 0xffffffff;
  uStack_54 = 0xffffffff;
  uStack_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  uStack_38 = 0xffff;
  uStack_3c = 1;
  uStack_40 = (undefined2)((undefined2)0x2D2);
  uStack_36 = 0xff;
  uStack_35 = 1;
  iVar4 = 0;
  uStack_3e = 0;
  uStack_3a = 0xff;
  uVar3 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0xffff;
  uStack_2c = 0;
  uStack_24 = 0;
  do {
    iVar5 = iVar4 + 1;
    uVar3 = uVar3 + 2;
    *(undefined2 *)((int)&uStack_34 + iVar4 * 2) = 0xffff;
    iVar4 = iVar4 + 2;
    *(undefined2 *)((int)&uStack_34 + iVar5 * 2) = 0xffff;
  } while (uVar3 < 6);
  uStack_50 = 0xffffffff;
  uStack_4c = 1;
  iVar4 = sub_main_001235A8(0x10,*puVar6);
  if (iVar4 != 0) {
    uVar2 = sub_main_0011F754(iVar4,*puVar6,&uStack_58);
  } else {
    uVar2 = 0;
  }
  *(undefined4 *)(iVar1 + 0x54) = uVar2;
  sub_main_0011F5FC(uVar2,0);
  *(undefined1 *)(iVar1 + 0x5e) = 0xff;
  *(undefined4 *)(iVar1 + 0x84) = 0x32;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0x32;
  *(undefined4 *)(iVar1 + 0x80) = 0x14;
  return puVar6;
}

