//@flags: O2
//! 0x005302BC sub_main_005302BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_00133150(undefined4 *);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_00235964();
extern u8 data_005D5150[];
extern u8 data_005D6364[];
extern u8 data_005D6184[];
extern u8 data_005D6374[];
extern u8 data_005D645C[];
extern int data_006124E0;
extern "C" void sub_main_005302BC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9; undefined4 *uVar9_p;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  iVar1 = data_006124E0;
  if ((*(int *)(data_006124E0 + 0xa4) == -1) &&
     (puVar8 = (undefined4 *)sub_main_00184910(0xffffff30), puVar8 != (undefined4 *)0x0)) {
    *puVar8 = 0xd8;
    puVar8[1] = 0xffffffff;
    sub_main_0010018C(puVar8 + 2,((int)&sub_main_00235964),0xd8,0xffffffff);
  }
  uVar9_p = sub_main_00184910(*(int *)(iVar1 + 0xa4) * 0xd8);
  *(undefined4 * *)(param_1 + 8) = uVar9_p;
  uVar6 = ((undefined4)&data_006124E0);
  uVar5 = ((undefined4)data_005D5150);
  uVar4 = ((undefined4)data_005D6364);
  uVar3 = ((undefined4)data_005D645C);
  uVar2 = ((undefined4)data_005D6184);
  uVar9 = ((undefined4)data_005D6374);
  uVar11 = 0;
  if (*(int *)(iVar1 + 0xa4) != 0) {
    do {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + uVar11 * 0xd8);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = uVar9;
        puVar8[1] = *(undefined4 *)(param_1 + 0xec);
        *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(param_1 + 0xf0);
        puVar8[3] = *(undefined4 *)(param_1 + 0xf4);
        puVar8[4] = *(undefined4 *)(param_1 + 0xf8);
        puVar8[5] = *(undefined4 *)(param_1 + 0xfc);
        puVar8[6] = uVar2;
        *(undefined1 *)(puVar8 + 7) = *(undefined1 *)(param_1 + 0x104);
        puVar8[8] = *(undefined4 *)(param_1 + 0x108);
        uVar10 = *(undefined4 *)(param_1 + 0x114);
        puVar8[10] = *(undefined4 *)(param_1 + 0x110);
        puVar8[0xb] = uVar10;
        *(undefined2 *)(puVar8 + 0xc) = *(undefined2 *)(param_1 + 0x118);
        *(undefined2 *)((int)puVar8 + 0x32) = *(undefined2 *)(param_1 + 0x11a);
        puVar8[0xd] = uVar3;
        puVar8[0xe] = uVar4;
        puVar8[0xf] = 0;
        puVar8[0x10] = 0;
        puVar8[0x11] = 0xffffffff;
        sub_main_00133150(puVar8 + 0xf);
        puVar8[0x12] = uVar5;
        *(undefined1 *)(puVar8 + 0x13) = 0;
        puVar8[0x14] = *(undefined4 *)(param_1 + 0x138);
        puVar8[0x15] = 0;
        puVar8[0x16] = 0;
        puVar8[0x17] = puVar8[0x14];
        if ((*(char *)(data_006124E0 + 4) == '\0') && (puVar8[0x17] != 0x40000000)) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        *(undefined1 *)(puVar8 + 0x18) = uVar7;
        puVar8[0x1a] = *(undefined4 *)(param_1 + 0x150);
        puVar8[0x1b] = *(undefined4 *)(param_1 + 0x154);
        *(undefined1 *)(puVar8 + 0x1c) = *(undefined1 *)(param_1 + 0x158);
        puVar8[0x1d] = *(undefined4 *)(param_1 + 0x15c);
        puVar8[0x1e] = *(undefined4 *)(param_1 + 0x160);
        puVar8[0x1f] = *(undefined4 *)(param_1 + 0x164);
        puVar8[0x20] = *(undefined4 *)(param_1 + 0x168);
        puVar8[0x21] = *(undefined4 *)(param_1 + 0x16c);
        puVar8[0x22] = *(undefined4 *)(param_1 + 0x170);
        puVar8[0x23] = *(undefined4 *)(param_1 + 0x174);
        puVar8[0x24] = *(undefined4 *)(param_1 + 0x178);
        puVar8[0x25] = *(undefined4 *)(param_1 + 0x17c);
        puVar8[0x26] = *(undefined4 *)(param_1 + 0x180);
        *(undefined1 *)(puVar8 + 0x27) = *(undefined1 *)(param_1 + 0x184);
        *(undefined1 *)((int)puVar8 + 0x9d) = *(undefined1 *)(param_1 + 0x185);
        *(undefined1 *)((int)puVar8 + 0x9e) = *(undefined1 *)(param_1 + 0x186);
        *(undefined1 *)((int)puVar8 + 0x9f) = *(undefined1 *)(param_1 + 0x187);
        *(undefined1 *)(puVar8 + 0x28) = *(undefined1 *)(param_1 + 0x188);
        puVar8[0x29] = *(undefined4 *)(param_1 + 0x18c);
        *(undefined1 *)(puVar8 + 0x2a) = *(undefined1 *)(param_1 + 400);
        puVar8[0x2b] = uVar6;
        puVar8[0x2c] = *(undefined4 *)(param_1 + 0x198);
        uVar10 = *(undefined4 *)(param_1 + 0x1a0);
        uVar12 = *(undefined4 *)(param_1 + 0x1a4);
        uVar13 = *(undefined4 *)(param_1 + 0x1a8);
        uVar14 = *(undefined4 *)(param_1 + 0x1ac);
        uVar15 = *(undefined4 *)(param_1 + 0x1b0);
        uVar16 = *(undefined4 *)(param_1 + 0x1b4);
        uVar17 = *(undefined4 *)(param_1 + 0x1b8);
        puVar8[0x2d] = *(undefined4 *)(param_1 + 0x19c);
        puVar8[0x2e] = uVar10;
        puVar8[0x2f] = uVar12;
        puVar8[0x30] = uVar13;
        puVar8[0x31] = uVar14;
        puVar8[0x32] = uVar15;
        puVar8[0x33] = uVar16;
        puVar8[0x34] = uVar17;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(data_006124E0 + 0xa4));
  }
  return;
}

