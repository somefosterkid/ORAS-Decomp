//! 0x0052D69C sub_main_0052D69C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_0052B818(...);
static void sub_main_0052D69C_body(u8 *param_1, int *param_2, s32 k0) {
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_2c [2];
  
  iVar3 = param_2[1];
  if (*param_2 != iVar3) {
    param_2[1] = iVar3 - (iVar3 - *param_2 & 0xfffffffcU);
  }
  iVar3 = sub_main_0052B818(param_1,auStack_2c);
  if (iVar3 != 0) {
    for (uVar10 = k0; uVar10 < auStack_2c[0]; uVar10 = uVar10 + 1) {
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      iVar3 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      if (!((uint)(*(int *)(iVar3 + 0x10) - iVar7) < 4)) {
        puVar4 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar7);
        uVar11 = *puVar4;
        bVar2 = *(byte *)((int)puVar4 + 3);
        *(int *)(param_1 + 0xc) = iVar7 + 4;
        uVar11 = uVar11 & 0xffffff | (uint)bVar2 << 0x18;
      }
      else {
        uVar11 = k0;
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if (*(char *)(param_1 + 4) != '\0') {
        iVar3 = param_2[1];
        if (*param_2 == iVar3) {
          return;
        }
        param_2[1] = iVar3 - (iVar3 - *param_2 & 0xfffffffcU);
        return;
      }
      puVar4 = (uint *)param_2[1];
      if (puVar4 == (uint *)param_2[2]) {
        uVar1 = (int)puVar4 - *param_2 >> 2;
        if (!(uVar1 < (uint)(param_2[2] - *param_2 >> 2))) {
          uVar5 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uVar5 < uVar1 + 0x20) {
            uVar5 = uVar1 + 0x20;
          }
          puVar6 = (uint *)_Z12sub_00184910j(uVar5 << 2);
          puVar9 = puVar6;
          for (puVar8 = (uint *)*param_2; puVar8 != puVar4; puVar8 = puVar8 + 1) {
            if (puVar9 != (uint *)0x0) {
              *puVar9 = *puVar8;
            }
            puVar9 = puVar9 + 1;
          }
          puVar8 = (uint *)(((int)puVar4 - *param_2 & 0xfffffffcU) + (int)puVar6);
          if (puVar8 != (uint *)0x0) {
            *puVar8 = uVar11;
          }
          puVar9 = (uint *)param_2[1];
          puVar8 = (uint *)(((int)puVar4 - *param_2 & 0xfffffffcU) + (int)puVar6);
          for (; puVar4 != puVar9; puVar4 = puVar4 + 1) {
            puVar8 = puVar8 + 1;
            if (puVar8 != (uint *)0x0) {
              *puVar8 = *puVar4;
            }
          }
          iVar3 = *param_2;
          iVar7 = param_2[1];
          sub_main_00160F18();
          param_2[2] = (int)(puVar6 + uVar5);
          param_2[1] = (int)(puVar6 + (iVar7 - iVar3 >> 2) + 1);
          *param_2 = (int)puVar6;
        }
        else {
          param_2[1] = (int)(puVar4 + 1);
          if (puVar4 != (uint *)0x0) {
            *puVar4 = puVar4[-1];
          }
          puVar8 = puVar4 + -1;
          iVar3 = (int)puVar8 - (int)puVar4;
          if (0 < iVar3 >> 2) {
            puVar9 = puVar4;
            if (iVar3 * 0x20000000 < 0) {
              puVar8 = puVar4 + -2;
              puVar9 = puVar4 + -1;
              *puVar9 = *puVar8;
            }
            for (iVar3 = iVar3 >> 3; iVar3 != 0; iVar3 = iVar3 + -1) {
              puVar9[-1] = puVar8[-1];
              puVar8 = puVar8 + -2;
              puVar9 = puVar9 + -2;
              *puVar9 = *puVar8;
            }
          }
          *puVar4 = uVar11;
        }
      }
      else {
        param_2[1] = (int)(puVar4 + 1);
        if (puVar4 != (uint *)0x0) {
          *puVar4 = uVar11;
        }
      }
    }
  }
  return;
}

extern "C" void sub_main_0052D69C(u8 *param_1,int *param_2) {
    sub_main_0052D69C_body(param_1, param_2, 0);
}

