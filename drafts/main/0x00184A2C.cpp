//@flags: fpreg
//! 0x00184A2C sub_main_00184A2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_00184910(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018B22C(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" void sub_main_0030182C(...);
extern u8 data_0059B290[];
extern undefined4 data_0059B448[];
extern u8 data_005D56C4[];
extern u8 data_005D6AF8[];
extern u8 data_006124E0[];
extern "C" undefined4 sub_main_00184A2C(int param_1,uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  sub_main_0017E9BC();
  if (*(char *)(param_1 + 0x34) != '\x02') {
    sub_main_0017EA10(param_1 + 4);
    return 0;
  }
  uVar15 = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  if (param_2 != 0) {
    uStack_30 = ((undefined4)data_005D6AF8);
    uStack_2c = ((undefined4)data_005D56C4);
    do {
      sub_main_0017F3C8(auStack_38);
      sub_main_0018BEA0(auStack_38,((int *)"W"),uVar15 + 1);
      puVar1 = (undefined4 *)sub_main_00184910(0x34);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = uStack_30;
        iVar2 = sub_main_0018BEE4(puVar1 + 1,auStack_38);
        puVar1 = (undefined4 *)(iVar2 + -4);
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined1 *)(iVar2 + 0x18) = 0;
        *(undefined1 *)(iVar2 + 0x1a) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0x80000000;
        puVar3 = (undefined4 *)sub_main_00184910(0x10);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 3) = 0;
        }
        *(undefined4 **)(iVar2 + 8) = puVar3;
        puVar3 = data_0059B448;
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(data_006124E0 + 0x6c);
        *puVar1 = uStack_2c;
        *(undefined4 *)(iVar2 + 0x28) = 0;
        uVar7 = puVar3[1];
        *(undefined4 *)(iVar2 + 0x20) = *puVar3;
        *(undefined4 *)(iVar2 + 0x24) = uVar7;
      }
      uVar13 = *(undefined4 *)(data_0059B290 + 0x78);
      uVar7 = *(undefined4 *)(data_0059B290 + 0x7c);
      puVar1[0xc] = 0;
      puVar1[9] = uVar13;
      puVar1[10] = uVar7;
      puVar1[0xb] = param_1;
      sub_main_0018B22C(puVar1);
      puVar14 = (uint *)(param_1 + 0x38);
      { int sb0 = param_1 + 0x3C; piVar4 = *(int **)(sb0 + 0x0);
      if (piVar4 == *(int **)(sb0 + 0x4)) {
        uVar11 = (int)((int)piVar4 - *puVar14) >> 2;
        if (uVar11 < (uint)((int)((int)*(int **)(sb0 + 0x4) - *puVar14) >> 2)) {
          *(int **)(sb0 + 0x0) = piVar4 + 1;
          if (piVar4 != (int *)0x0) {
            *piVar4 = piVar4[-1];
          }
          *piVar4 = (int)puVar1;
        }
        else {
          uVar16 = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
          if (uVar16 < uVar11 + 0x20) {
            uVar16 = uVar11 + 0x20;
          }
          piVar5 = (int *)sub_main_00184910(uVar16 << 2);
          piVar9 = piVar5;
          for (piVar8 = (int *)*puVar14; piVar8 != piVar4; piVar8 = piVar8 + 1) {
            if (piVar9 != (int *)0x0) {
              *piVar9 = *piVar8;
            }
            piVar9 = piVar9 + 1;
          }
          piVar8 = (int *)(((int)piVar4 - *puVar14 & 0xfffffffc) + (int)piVar5);
          if (piVar8 != (int *)0x0) {
            *piVar8 = (int)puVar1;
          }
          piVar9 = *(int **)(sb0 + 0x0);
          piVar8 = (int *)(((int)piVar4 - *puVar14 & 0xfffffffc) + (int)piVar5);
          for (; piVar4 != piVar9; piVar4 = piVar4 + 1) {
            piVar8 = piVar8 + 1;
            if (piVar8 != (int *)0x0) {
              *piVar8 = *piVar4;
            }
          }
          uVar6 = *puVar14;
          uVar10 = *(uint *)(sb0 + 0x0);
          uVar11 = uVar10;
          if (uVar6 < uVar10) {
            uVar11 = (uVar10 - uVar6) * 0x20000000;
          }
          iVar2 = (int)(uVar10 - uVar6) >> 2;
          if (uVar6 < uVar10) {
            uVar11 = uVar11 >> 0x1f;
          }
          else {
            uVar11 = 0;
          }
          for (iVar12 = uVar11 + 1; iVar12 < iVar2 + 1; iVar12 = iVar12 + 2) {
          }
          if (uVar6 != 0) {
            if (!(*(code **)(uVar6 - 8) == (code *)0x0)) {
              (**(code **)(uVar6 - 8))();
            }
            else {
              sub_main_0030182C();
            }
          }
          *(int **)(sb0 + 0x4) = piVar5 + uVar16;
          *(int **)(sb0 + 0x0) = piVar5 + iVar2 + 1;
          *puVar14 = (uint)piVar5;
        }
      }
      else {
        *(int **)(sb0 + 0x0) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)puVar1;
        }
      } }
      sub_main_0018627C(auStack_38);
      uVar15 = uVar15 + 1;
    } while (uVar15 < param_2);
  }
  sub_main_0017EA10(param_1 + 4);
  return 1;
}

