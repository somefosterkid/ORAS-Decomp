//! 0x001156FC sub_main_001156FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00592858[];
extern u8 data_005E066C[];
extern u8 data_00630F2C[];
extern u8 data_00630F2C[];
extern "C" undefined4 sub_main_0010E060(...);
extern "C" void sub_main_0011C844(...);
extern "C" undefined4 sub_main_0011C98C(...);
extern "C" int sub_main_001234B0(...);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BB4C(...);
extern "C" undefined4 sub_main_0012BCA4(...);
extern "C" void sub_main_00139DA4(...);
extern "C" int sub_main_0014E380(...);
extern "C" void sub_main_001156FC(undefined4 param_1,undefined4 param_2)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar8 = param_2;
  sub_main_0014E380();
  uVar4 = sub_main_0010E060();
  uVar5 = sub_main_0012BCA4(5);
  iVar2 = ((int)data_00630F2C);
  *(undefined4 *)(((int)data_00630F2C) + 8) = param_2;
  iVar6 = sub_main_001234B0(uVar4,100);
  if (iVar6 == 0) {
    sub_main_0011C844(uVar4,uVar5,100,0,param_1,uVar8);
    sub_main_0011C98C(uVar4,100,0);
  }
  uVar8 = ((undefined4)data_005E066C);
  iVar3 = ((int)data_00630F2C);
  iVar6 = ((int)data_00592858);
  uVar10 = 0;
  do {
    puVar7 = (undefined4 *)sub_main_001235A8(0x70,param_1);
    if (puVar7 != (undefined4 *)0x0) {
      uVar12 = *(undefined4 *)(iVar2 + 0x10);
      iVar9 = iVar6 + uVar10 * 0xc;
      uVar1 = *(undefined1 *)(iVar6 + uVar10 * 0xc);
      uVar5 = *(undefined4 *)(iVar9 + 4);
      uVar11 = *(undefined4 *)(iVar9 + 8);
      *puVar7 = uVar8;
      puVar7[1] = uVar12;
      *(undefined1 *)(puVar7 + 2) = uVar1;
      puVar7[3] = uVar4;
      puVar7[4] = uVar5;
      puVar7[5] = uVar11;
      *(undefined1 *)(puVar7 + 6) = 0;
      *(undefined1 *)((int)puVar7 + 0x19) = 0;
      puVar7[7] = 0;
      puVar7[8] = 0;
      puVar7[9] = 0;
      puVar7[10] = 0;
      puVar7[0xb] = 0;
      puVar7[0xc] = 0;
      puVar7[0xd] = 0;
      puVar7[0xe] = 0;
      puVar7[0xf] = 0;
      puVar7[0x10] = 0;
      puVar7[0x11] = 0;
      puVar7[0x12] = 0;
      puVar7[0x13] = 0;
      *(char *)(puVar7 + 0x14) = (char)uVar10 + '2';
      *(undefined1 *)(puVar7 + 0x1b) = 0;
      *(undefined1 *)((int)puVar7 + 0x6d) = 0;
      puVar7[0x15] = 0;
      puVar7[0x16] = 0;
      puVar7[0x17] = 0;
      puVar7[0x18] = 0;
      puVar7[0x19] = 0;
      puVar7[0x1a] = 0;
    }
    *(undefined4 **)(iVar3 + uVar10 * 4) = puVar7;
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0xc);
  uVar10 = 0;
  *(undefined4 *)(iVar2 + 0xc) = 2;
  do {
    iVar6 = *(int *)(iVar3 + uVar10 * 4);
    if (*(char *)(iVar6 + 0x18) == '\0') {
      if (*(int *)(iVar6 + 0x54) != 0) {
        sub_main_00139DA4();
        *(undefined4 *)(iVar6 + 0x54) = 0;
      }
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      uVar4 = sub_main_0012BB4C(param_2,1000,0x20);
      uVar8 = ((undefined4)0x9C40);
      *(undefined4 *)(iVar6 + 0x54) = uVar4;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      if (*(int *)(iVar6 + 0x60) != 0) {
        sub_main_00139DA4();
        *(undefined4 *)(iVar6 + 0x60) = 0;
      }
      *(undefined4 *)(iVar6 + 100) = 0;
      *(undefined4 *)(iVar6 + 0x68) = 0;
      uVar8 = sub_main_0012BB4C(param_2,uVar8,0x20);
      *(undefined4 *)(iVar6 + 0x60) = uVar8;
      *(undefined4 *)(iVar6 + 100) = 0;
      *(undefined4 *)(iVar6 + 0x68) = 0;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x6d) = 0;
      *(undefined1 *)(iVar6 + 0x6c) = 0;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < *(uint *)(iVar2 + 0xc));
  return;
}

