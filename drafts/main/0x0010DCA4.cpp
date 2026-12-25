//! 0x0010DCA4 sub_main_0010DCA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001236CC();
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00112090(...);
extern "C" undefined4 sub_main_001120AC(...);
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 * sub_main_0010DCA4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  { u8 *sb0 = param_1 + 0xC; uVar5 = ((undefined4)0x0);
  *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(sb0 + 0x10) = 0;
  *(undefined4 *)(sb0 + 0x14) = 0;
  *(undefined4 *)(sb0 + 0x18) = 0;
  *(undefined4 *)(sb0 + 0x1C) = 0;
  *(undefined4 *)(sb0 + 0x20) = uVar5;
  *(undefined4 *)(sb0 + 0x24) = 0;
  *(undefined4 *)(sb0 + 0x28) = 0;
  uVar2 = ((undefined4)&sub_main_001236CC);
  *(undefined1 *)(sb0 + 0x2C) = 0; }
  iVar1 = sub_main_0010018C(param_1 + 0x4c,uVar2,0xc);
  iVar1 = sub_main_0010018C(iVar1 + 0x90,((undefined4)&sub_main_001236CC),0xc);
  uVar2 = ((undefined4)0x3F800000);
  puVar4 = (undefined4 *)(iVar1 + -0xdc);
  *(undefined4 *)(iVar1 + 0x90) = ((undefined4)0x3F800000);
  *(undefined4 *)(iVar1 + 0x94) = uVar2;
  *(undefined4 *)(iVar1 + 0x98) = uVar2;
  *(undefined4 *)(iVar1 + 0x9c) = uVar5;
  uVar2 = sub_main_001120AC(param_5,0xdc,0x2b00,0,0);
  *(undefined4 *)(iVar1 + -0xa0) = uVar2;
  *puVar4 = param_2;
  *(undefined4 *)(iVar1 + -0xd8) = param_3;
  *(undefined4 *)(iVar1 + -0xd4) = param_4;
  iVar3 = sub_main_001235A8(0xc,uVar2);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_main_00112090(iVar3,*(undefined4 *)(iVar1 + -0xa0));
  }
  iVar3 = 0xc;
  *(undefined4 *)(iVar1 + -0x9c) = uVar2;
  iVar1 = 0;
  do {
    iVar3 = iVar3 + -1;
    puVar4[iVar1 * 3 + 0x13] = uVar5;
    puVar4[iVar1 * 3 + 0x14] = uVar5;
    puVar4[iVar1 * 3 + 0x15] = uVar5;
    puVar4[iVar1 * 3 + 0x37] = uVar5;
    puVar4[iVar1 * 3 + 0x38] = uVar5;
    puVar4[iVar1 * 3 + 0x39] = uVar5;
    iVar1 = iVar1 + 1;
  } while (iVar3 != 0);
  return puVar4;
}

