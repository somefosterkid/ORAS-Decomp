//@flags: O2
//! 0x0016C410 sub_main_0016C410
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001772D8(...);
extern "C" void sub_main_001773A0(int, int, int);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern u32 *data_00616D84;
extern u8 data_0061E0C8[];
extern u8 data_00688E0C[];
extern int *data_0061E0BC;
extern u32 *data_0061E0C0;
extern "C" void sub_main_0016C410(void)
{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  puVar2 = ((uint *)data_0061E0C0);
  puVar1 = ((uint *)&data_0061E0BC);
  puVar4 = (undefined4 *)*((uint *)&data_0061E0BC);
  if (puVar4 < (undefined4 *)*((uint *)data_0061E0C0)) {
    puVar4[1] = ((int)0x10245);
    *puVar4 = 1;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x10244);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x80289);
    *puVar4 = 0x80000000;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xB0229);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0252);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
    puVar4 = puVar4 + 2;
  }
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0251);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0254);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x10253);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0242);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF024A);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x5025E);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  sub_main_001772D8(0x101,7,0);
  uVar8 = ((undefined4)0x10140);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF011F);
    *puVar4 = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  iVar7 = ((int)0xE40100);
  piVar3 = (int *)*puVar1;
  if (piVar3 < (int *)*puVar2) {
    piVar3[1] = ((int)0xE40100) + -0xd50000;
    *piVar3 = iVar7;
    *puVar1 = (uint)(piVar3 + 2);
  }
  uVar8 = ((undefined4)0x1010000);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0101);
    *puVar4 = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = (*data_0061E0BC);
    *puVar4 = 8000;
    *puVar1 = (uint)(puVar4 + 2);
  }
  uVar8 = ((undefined4)0xFF00FF10);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0105);
    *puVar4 = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x10061);
    *puVar4 = 3;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x10062);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0065);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0066);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0067);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x10118);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF011B);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x7006A);
    *puVar4 = 0xffffff;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0102);
    *puVar4 = 3;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x80126);
    *puVar4 = 0x3000000;
    *puVar1 = (uint)(puVar4 + 2);
  }
  sub_main_001772D8(0x40,0x10,0);
  sub_main_001772D8(0x50,7,((int)0x1F1F1F1F));
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0058);
    *puVar4 = 0x100;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF004C);
    *puVar4 = 1;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF006F);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0x20060);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xC0069);
    *puVar4 = 0x20000;
    *puVar1 = (uint)(puVar4 + 2);
  }
  uVar8 = ((undefined4)0xF0113);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    *puVar4 = 0xf;
    puVar4[1] = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  uVar8 = ((undefined4)0xF0112);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    *puVar4 = 0xf;
    puVar4[1] = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0114);
    *puVar4 = 3;
    *puVar1 = (uint)(puVar4 + 2);
  }
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0115);
    *puVar4 = 3;
    *puVar1 = (uint)(puVar4 + 2);
  }
  iVar7 = ((int)0xF01C5);
  iVar9 = 0;
  do {
    piVar3 = (int *)*puVar1;
    if (piVar3 < (int *)*puVar2) {
      *piVar3 = iVar9 << 8;
      piVar3[1] = iVar7;
      *puVar1 = (uint)(piVar3 + 2);
    }
    iVar6 = 0;
    do {
      sub_main_001772D8(0x1c8,8,0);
      iVar6 = iVar6 + 8;
    } while (iVar6 < 0x100);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 7);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF0290);
    *puVar4 = 0x80000000;
    *puVar1 = (uint)(puVar4 + 2);
  }
  uVar8 = ((undefined4)0x291);
  iVar7 = 0;
  do {
    sub_main_001772D8(uVar8,8,0);
    iVar7 = iVar7 + 2;
  } while (iVar7 < 0x60);
  if ((code *)*data_00616D84 == (code *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(code *)*data_00616D84)(0x10000,0x100,0,0x4000);
  }
  sub_main_003016E0(uVar8,0x4000);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF02CB);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  sub_main_001773A0(0x2cc,0x200,uVar8);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF029B);
    *puVar4 = 0x200;
    *puVar1 = (uint)(puVar4 + 2);
  }
  sub_main_001773A0(0x29c,0xe00,uVar8);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF02BF);
    *puVar4 = 0;
    *puVar1 = (uint)(puVar4 + 2);
  }
  if ((code *)*data_0061E0C0 != (code *)0x0) {
    (*(code *)*data_0061E0C0)(0x10000,0x100,0,uVar8);
  }
  iVar7 = 0;
  do {
    puVar4 = (undefined4 *)*puVar1;
    if (puVar4 < (undefined4 *)*puVar2) {
      puVar4[1] = iVar7 + 0x2b1U | 0xf0000;
      *puVar4 = 0;
      *puVar1 = (uint)(puVar4 + 2);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  sub_main_001772D8(0x28b,2);
  sub_main_001772D8(((int)0x205),0x24,0);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF01D4);
    *puVar4 = 1;
    *puVar1 = (uint)(puVar4 + 2);
  }
  uVar8 = ((undefined4)0xFEFCF8F0);
  puVar4 = (undefined4 *)*puVar1;
  if (puVar4 < (undefined4 *)*puVar2) {
    puVar4[1] = ((int)0xF00AE);
    *puVar4 = uVar8;
    *puVar1 = (uint)(puVar4 + 2);
  }
  iVar7 = ((int)data_00688E0C);
  iVar9 = 0;
  iVar6 = *(int *)(data_0061E0C8 + 8);
  do {
    pbVar5 = (byte *)(iVar6 + iVar9 + 0x16b1);
    if ((*pbVar5 != 0) && (puVar4 = (undefined4 *)*puVar1, puVar4 < (undefined4 *)*puVar2)) {
      *puVar4 = *(undefined4 *)(iVar6 + iVar9 * 4 + 0x1300);
      *puVar1 = (uint)(puVar4 + 1);
      puVar4[1] = *(uint *)(iVar7 + iVar9 * 4) | (uint)*pbVar5 << 0x10;
      *puVar1 = (uint)(puVar4 + 2);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0xbd);
  return;
}

