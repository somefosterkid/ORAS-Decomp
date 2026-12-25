//! 0x0052D3D8 sub_main_0052D3D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" int sub_main_00184910(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" int sub_main_0052B818(...);
extern "C" void sub_main_0052D3D8(u8 *param_1,int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint auStack_2c [2];
  
  puVar6 = (undefined4 *)param_2[1];
  puVar8 = (undefined4 *)*param_2;
  puVar5 = puVar8;
  if (puVar8 != puVar6) {
    do {
      (**(code **)*puVar5)(puVar5);
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar6);
    param_2[1] = param_2[1] - ((int)puVar6 - (int)puVar8 & 0xfffffff8U);
  }
  iVar2 = sub_main_0052B818(param_1,auStack_2c, 0, 0);
  if (iVar2 != 0) {
    for (uVar9 = 0; uVar9 < auStack_2c[0]; uVar9 = uVar9 + 1) {
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      sub_main_0017F3C8(auStack_38);
      sub_main_00219568(param_1,auStack_38, 0);
      if (*(char *)(param_1 + 4) != '\0') {
        puVar6 = (undefined4 *)*param_2;
        puVar8 = (undefined4 *)param_2[1];
        puVar5 = puVar6;
        if (puVar6 != puVar8) {
          do {
            (**(code **)*puVar5)(puVar5);
            puVar5 = puVar5 + 2;
          } while (puVar5 != puVar8);
          param_2[1] = param_2[1] - ((int)puVar8 - (int)puVar6 & 0xfffffff8U);
        }
        sub_main_0018627C(auStack_38);
        return;
      }
      iVar2 = param_2[1];
      if (iVar2 != param_2[2]) {
        param_2[1] = iVar2 + 8;
        if (iVar2 != 0) {
          sub_main_0018BEE4(iVar2,auStack_38);
        }
      } else {
        uVar1 = iVar2 - *param_2 >> 3;
        if (uVar1 < (uint)(param_2[2] - *param_2 >> 3)) {
          param_2[1] = iVar2 + 8;
          iVar4 = iVar2;
          if (iVar2 != 0) {
            sub_main_0018BEE4(iVar2,iVar2 + -8);
          }
          while (iVar2 != iVar4 + -8) {
            sub_main_0017F424(0, 0);
            iVar4 = iVar4 + -8;
          }
          sub_main_0017F424(iVar2,auStack_38);
        }
        else {
          uStack_30 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uStack_30 < uVar1 + 0x20) {
            uStack_30 = uVar1 + 0x20;
          }
          iVar3 = sub_main_00184910(uStack_30 << 3);
          iVar7 = iVar3;
          for (iVar4 = *param_2; iVar4 != iVar2; iVar4 = iVar4 + 8) {
            if (iVar7 != 0) {
              sub_main_0018BEE4(iVar7,iVar4);
            }
            iVar7 = iVar7 + 8;
          }
          iVar4 = (iVar2 - *param_2 & 0xfffffff8U) + iVar3;
          if (iVar4 != 0) {
            sub_main_0018BEE4(iVar4,auStack_38);
          }
          iVar7 = param_2[1];
          iVar4 = (iVar2 - *param_2 & 0xfffffff8U) + iVar3;
          for (; iVar2 != iVar7; iVar2 = iVar2 + 8) {
            iVar4 = iVar4 + 8;
            if (iVar4 != 0) {
              sub_main_0018BEE4(iVar4,iVar2);
            }
          }
          puVar5 = (undefined4 *)*param_2;
          puVar6 = (undefined4 *)param_2[1];
          iVar2 = (int)puVar6 - (int)puVar5;
          for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
            (**(code **)*puVar5)(puVar5);
          }
          sub_main_00160F18(*param_2);
          *param_2 = iVar3;
          param_2[1] = iVar3 + (iVar2 >> 3) * 8 + 8;
          param_2[2] = iVar3 + uStack_30 * 8;
        }
      }
      sub_main_0018627C(auStack_38);
    }
  }
  return;
}

