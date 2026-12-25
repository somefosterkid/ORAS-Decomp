//! 0x0020C690 sub_main_0020C690
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_002A85B8(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" int sub_main_0052B818(...);
extern "C" void sub_main_0020C690(undefined4 param_1,u8 *param_2)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34[3];
  uint uStack_30;
  undefined4 uStack_2c;
  u8 *iStack_28;
  
  iVar10 = *(int *)(param_2 + 0x34);
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  puStack_38 = (uint *)0x0;
  uStack_2c = param_1;
  iStack_28 = param_2;
  iVar3 = sub_main_0052B818(iVar10,&uStack_34[0]);
  if (iVar3 != 0) {
    uVar9 = 0;
    while( true ) {
      puVar8 = puStack_3c;
      if ((uStack_34[0] <= uVar9) || (*(char *)(iVar10 + 4) != '\0')) goto LAB_0020c6e0;
      iVar7 = *(int *)(iVar10 + 8);
      iVar3 = *(int *)(iVar10 + 0xc);
      if (!((uint)(*(int *)(iVar7 + 0x10) - iVar3) < 4)) {
        puVar4 = (uint *)(iVar3 + *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc));
        uVar11 = *puVar4;
        bVar2 = *(byte *)((int)puVar4 + 3);
        *(int *)(iVar10 + 0xc) = iVar3 + 4;
        uVar11 = uVar11 & 0xffffff | (uint)bVar2 << 0x18;
      } else {
        uVar11 = 0;
        *(undefined1 *)(iVar10 + 4) = 1;
      }
      if (*(char *)(iVar10 + 4) != '\0') break;
      if (puStack_3c != puStack_38) {
        puVar8 = puStack_3c + 1;
        if (puStack_3c != (uint *)0x0) {
          *puStack_3c = uVar11;
        }
      } else {
        uVar1 = (int)puStack_3c - (int)puStack_40 >> 2;
        if (!(uVar1 < (uint)((int)puStack_38 - (int)puStack_40 >> 2))) {
          uStack_30 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uStack_30 < uVar1 + 0x20) {
            uStack_30 = uVar1 + 0x20;
          }
          puVar4 = (uint *)(uStack_30 << 2);
          _Z12sub_00184910j();
          puVar5 = puVar4;
          for (puVar6 = puStack_40; puVar6 != puVar8; puVar6 = puVar6 + 1) {
            if (puVar5 != (uint *)0x0) {
              *puVar5 = *puVar6;
            }
            puVar5 = puVar5 + 1;
          }
          puVar6 = (uint *)(((int)puVar8 - (int)puStack_40 & 0xfffffffcU) + (int)puVar4);
          if (puVar6 != (uint *)0x0) {
            *puVar6 = uVar11;
          }
          puVar6 = (uint *)(((int)puVar8 - (int)puStack_40 & 0xfffffffcU) + (int)puVar4);
          for (; puVar8 != puStack_3c; puVar8 = puVar8 + 1) {
            puVar6 = puVar6 + 1;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = *puVar8;
            }
          }
          iVar3 = (int)puStack_3c - (int)puStack_40;
          sub_main_00160F18(param_1);
          puStack_38 = puVar4 + uStack_30;
          puStack_40 = puVar4;
          puVar8 = puVar4 + (iVar3 >> 2) + 1;
        } else {
          if (puStack_3c != (uint *)0x0) {
            *puStack_3c = puStack_3c[-1];
          }
          puVar8 = puStack_3c + -1;
          iVar3 = (int)puVar8 - (int)puStack_3c;
          if (0 < iVar3 >> 2) {
            puVar4 = puStack_3c;
            if (iVar3 * 0x20000000 < 0) {
              puVar8 = puStack_3c + -2;
              puVar4 = puStack_3c + -1;
              *puVar4 = *puVar8;
            }
            for (iVar3 = iVar3 >> 3; iVar3 != 0; iVar3 = iVar3 + -1) {
              puVar4[-1] = puVar8[-1];
              puVar8 = puVar8 + -2;
              puVar4 = puVar4 + -2;
              *puVar4 = *puVar8;
            }
          }
          *puStack_3c = uVar11;
          puVar8 = puStack_3c + 1;
        }
      }
      puStack_3c = puVar8;
      uVar9 = uVar9 + 1;
    }
    if (puStack_40 != puStack_3c) {
      puStack_3c = (uint *)((int)puStack_3c - ((int)puStack_3c - (int)puStack_40 & 0xfffffffcU));
    }
  }
LAB_0020c6e0:
  sub_main_002A85B8(uStack_2c,&puStack_40);
  sub_main_004AF24C(param_2);
  sub_main_00160F18(puStack_40);
  return;
}

