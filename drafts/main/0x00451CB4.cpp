//@flags: fpreg
//! 0x00451CB4 sub_main_00451CB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte sub_main_00128768(void);
extern "C" void sub_main_00139A00(...);
extern "C" void sub_main_0013DA98(undefined4 *, int, int, int, int);
extern "C" undefined4 sub_main_0014E0C0(int, int);
extern "C" uint sub_main_00153438(undefined4 *, int);
extern "C" short sub_main_001685D4(int, int);
extern u32 * data_00451DC0;
extern int data_00451DC4;
extern int data_00451DC8;
extern short data_00451DCC;
extern "C" void sub_main_00451CB4(s32 unused, undefined4 *param_1, uint param_2, uint param_3, uint param_4)
{
  short sVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  bool bVar16;
  
  uVar3 = param_1[1];
  bVar16 = param_2 <= uVar3;
  bVar15 = uVar3 == param_2;
  if (bVar16 && !bVar15) {
    bVar16 = param_3 <= uVar3;
    bVar15 = uVar3 == param_3;
  }
  if (bVar16 && !bVar15) {
    bVar16 = param_4 <= uVar3;
    bVar15 = uVar3 == param_4;
  }
  if (!bVar16 || bVar15) {
    sub_main_00139A00(*param_1,0);
    sub_main_0013DA98(param_1,param_2,*param_1,0,0);
    return;
  }
  iVar7 = param_1[2];
  uVar8 = param_4 * 3;
  iVar13 = iVar7 + param_4 * 0xc;
  puVar4 = (undefined4 *)(iVar7 + param_3 * 0xc);
  puVar12 = (undefined4 *)*data_00451DC0;
  uVar14 = *puVar4;
  uVar9 = (uint)*(byte *)(puVar4 + 1);
  uVar11 = puVar4[1];
  uVar5 = *(undefined4 *)(iVar7 + param_4 * 0xc);
  uVar3 = (uint)(*(byte *)(puVar4 + 1) >> 6);
  sub_main_00139A00(*param_1);
  bVar2 = sub_main_00128768();
  iVar7 = data_00451DC4;
  if (bVar2 == 3) {
    uVar3 = (uint)*(char *)(data_00451DC8 + uVar3);
    sub_main_001685D4(*param_1,uVar5);
    sub_main_0014E0C0(*param_1,0x20);
    if (uVar3 != 0xffffffff) {
      uVar5 = *param_1;
      uVar9 = sub_main_00153438(param_1,param_3);
      pbVar6 = (byte *)*puVar12;
      uVar11 = (uint)*pbVar6;
      if (uVar3 <= uVar11) {
        uVar8 = (uint)pbVar6[1];
      }
      if (uVar3 <= uVar11 && uVar9 <= uVar8) {
        pbVar6 = pbVar6 + (uint)pbVar6[uVar8 * uVar3 + uVar9 + uVar11 * 2 + 2] +
                          (uint)*(ushort *)(pbVar6 + uVar3 * 2 + 2);
      }
      else {
        pbVar6 = *(byte **)(iVar7 + 0x10);
      }
      sVar1 = *(short *)pbVar6;
      while (sVar1 != 0) {
        sub_main_0014E0C0(uVar5,sVar1);
        pbVar6 = pbVar6 + 2;
        sVar1 = *(short *)pbVar6;
      }
    }
    sub_main_001685D4(*param_1,uVar14);
    uVar11 = *(uint *)(iVar13 + 4);
  }
  else if ((bVar2 == 7) && ((uVar3 == 1 || (uVar3 == 2)))) {
    sub_main_001685D4(*param_1,uVar5);
    if (uVar3 == 1) {
      sub_main_0014E0C0(*param_1,0x20);
      uVar5 = *param_1;
      uVar3 = sub_main_00153438(param_1,param_3);
      pbVar6 = (byte *)*puVar12;
      uVar8 = (uint)*pbVar6;
      if (3 < uVar8) {
        uVar9 = (uint)pbVar6[1];
      }
      if (3 < uVar8 && uVar3 <= uVar9) {
        pbVar6 = pbVar6 + (uint)pbVar6[uVar9 * 4 + uVar3 + uVar8 * 2 + 2] +
                          (uint)*(ushort *)(pbVar6 + 10);
      }
      else {
        pbVar6 = *(byte **)(iVar7 + 0x10);
      }
      sVar1 = *(short *)pbVar6;
      while (sVar1 != 0) {
        sub_main_0014E0C0(uVar5,sVar1);
        pbVar6 = pbVar6 + 2;
        sVar1 = *(short *)pbVar6;
      }
    }
    else {
      psVar10 = (short *)&data_00451DCC;
      uVar5 = *param_1;
      sVar1 = data_00451DCC;
      while (sVar1 != 0) {
        sub_main_0014E0C0(uVar5,sVar1);
        psVar10 = psVar10 + 1;
        sVar1 = *psVar10;
      }
    }
    sub_main_001685D4(*param_1,uVar14);
    uVar3 = *(uint *)(iVar13 + 4);
    uVar11 = uVar3 & 0xffffff00 | uVar3 & 0xdf | 0x10;
  }
  else {
    sub_main_001685D4(*param_1,uVar14);
    sub_main_0014E0C0(*param_1,0x20);
    sub_main_001685D4(*param_1,uVar5);
  }
  sub_main_0013DA98(param_1,param_2,*param_1,uVar11,0);
  return;
}

