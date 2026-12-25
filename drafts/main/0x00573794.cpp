//! 0x00573794 sub_main_00573794
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00184910(int param_1);
extern "C" void sub_main_0030182C(void);
extern "C" void sub_main_00573B60(...);
extern "C" void sub_main_00573794(int *param_1,uint param_2,undefined4 param_3)
{
  uint param_2_c = param_2;
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uStack_40;
  int iStack_3c;
  uint *puStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  puVar12 = (uint *)param_1[2];
  uVar14 = param_1[3];
  piStack_30 = param_1;
  uStack_2c = param_2_c;
  uStack_28 = param_3;
  if ((uVar14 + ((int)puVar12 - *param_1 >> 2) * 0x20) - param_1[1] < param_2_c) {
    param_2_c = param_2_c - ((uVar14 + ((int)puVar12 - *param_1 >> 2) * 0x20) - param_1[1]);
    if (param_2_c != 0) {
      iVar7 = param_1[1];
      uStack_28 = (undefined4)(((u32)uStack_28 & ~(0xFFU << 0)) | (((u32)((char)param_3) & 0xFFU) << 0));
      cVar1 = (char)uStack_28;
      if ((uint)((param_1[4] - *param_1 >> 2) * 0x20 -
                (param_1[3] + (param_1[2] - *param_1 >> 2) * 0x20)) < param_2_c) {
        iVar13 = *param_1;
        iVar4 = param_1[2];
        iVar11 = param_1[3];
        uVar2 = param_2_c;
        if (param_2_c < (uint)((iVar11 + (iVar4 - iVar13 >> 2) * 0x20) - iVar7)) {
          uVar2 = (iVar11 + (iVar4 - iVar13 >> 2) * 0x20) - iVar7;
        }
        uStack_40 = uVar2 + ((iVar11 + (iVar4 - iVar13 >> 2) * 0x20) - iVar7) + 0x1f >> 5;
        iVar7 = sub_main_00184910(uStack_40 << 2);
        sub_main_00573B60(&puStack_38,param_1,*param_1,param_1[1],puVar12,uVar14,iVar7,0);
        puVar8 = puStack_38;
        uVar9 = uStack_34;
        uVar2 = param_2_c;
        do {
          uVar2 = uVar2 - 1;
          uVar5 = uVar9 + 1;
          uVar10 = 1 << (uVar9 & 0xff);
          puVar3 = puVar8;
          uVar9 = uVar5;
          if (uVar5 == 0x20) {
            uVar9 = 0;
            puVar3 = puVar8 + 1;
          }
          if (cVar1 == '\0') {
            uVar10 = *puVar8 & ~uVar10;
          }
          else {
            uVar10 = uVar10 | *puVar8;
          }
          *puVar8 = uVar10;
          puVar8 = puVar3;
        } while (uVar2 != 0);
        iVar11 = uStack_34 + param_2_c;
        iVar4 = iVar11 % 0x20;
        puVar8 = puStack_38 + ((int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1b)) >> 5);
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x20;
          puVar8 = puVar8 + -1;
        }
        sub_main_00573B60(&puStack_38,param_1,puVar12,uVar14,param_1[2],param_1[3],puVar8,iVar4);
        param_1[2] = (int)puStack_38;
        param_1[3] = uStack_34;
        if (*param_1 != 0) {
          pcVar6 = *(code **)(*param_1 + -8);
          if (pcVar6 == (code *)0x0) {
            sub_main_0030182C();
          }
          else {
            (*pcVar6)();
          }
        }
        param_1[4] = iVar7 + uStack_40 * 4;
        param_1[1] = 0;
        *param_1 = iVar7;
        return;
      }
      puVar8 = (uint *)param_1[2];
      uVar9 = param_1[3];
      iVar7 = uVar9 + param_2_c;
      uVar2 = iVar7 % 0x20;
      puVar3 = puVar8 + ((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1b)) >> 5);
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x20;
        puVar3 = puVar3 + -1;
      }
      while (puVar12 != puVar8 || uVar14 != uVar9) {
        uVar2 = uVar2 - 1;
        if (uVar2 == 0xffffffff) {
          uVar2 = 0x1f;
          puVar3 = puVar3 + -1;
        }
        uVar10 = 1 << (uVar2 & 0xff);
        uVar9 = uVar9 - 1;
        if (uVar9 == 0xffffffff) {
          puVar8 = puVar8 + -1;
          uVar9 = 0x1f;
        }
        if ((*puVar8 & 1 << (uVar9 & 0xff)) == 0) {
          uVar10 = *puVar3 & ~uVar10;
        }
        else {
          uVar10 = uVar10 | *puVar3;
        }
        *puVar3 = uVar10;
      }
      iVar7 = uVar14 + param_2_c;
      uVar2 = iVar7 % 0x20;
      puVar8 = puVar12 + ((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1b)) >> 5);
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x20;
        puVar8 = puVar8 + -1;
      }
      while (puVar12 != puVar8 || uVar14 != uVar2) {
        uVar10 = uVar14 + 1;
        uVar9 = 1 << (uVar14 & 0xff);
        puVar3 = puVar12;
        uVar14 = uVar10;
        if (uVar10 == 0x20) {
          uVar14 = 0;
          puVar3 = puVar12 + 1;
        }
        if ((char)uStack_28 == '\0') {
          uVar9 = *puVar12 & ~uVar9;
        }
        else {
          uVar9 = uVar9 | *puVar12;
        }
        *puVar12 = uVar9;
        puVar12 = puVar3;
      }
      iVar7 = param_1[3] + param_2_c;
      iVar4 = param_1[2] + ((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1b)) >> 5) * 4;
      iVar7 = iVar7 % 0x20;
      param_1[2] = iVar4;
      if (iVar7 < 0) {
        param_1[2] = iVar4 + -4;
        param_1[3] = iVar7 + 0x20;
      }
      else {
        param_1[3] = iVar7;
      }
    }
  }
  else if (param_2_c < (uVar14 + ((int)puVar12 - *param_1 >> 2) * 0x20) - param_1[1]) {
    iVar7 = param_2_c + param_1[1];
    iVar4 = *param_1 + ((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1b)) >> 5) * 4;
    iVar7 = iVar7 % 0x20;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 0x20;
      iVar4 = iVar4 + -4;
    }
    sub_main_00573B60(&uStack_40,param_1,param_1[2],uVar14,param_1[2],uVar14,iVar4,iVar7);
    param_1[2] = uStack_40;
    param_1[3] = iStack_3c;
    return;
  }
  return;
}

