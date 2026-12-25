//! 0x002B95D4 sub_main_002B95D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBC0(...);
extern "C" int sub_main_002B32E0(...);
extern "C" int sub_main_002B38A4(...);
extern "C" undefined4 sub_main_002B47AC(...);
extern "C" int sub_main_002B65F8(...);
extern "C" int sub_main_002B66B4(...);
extern "C" int sub_main_002B72F4(...);
extern "C" int sub_main_002B7550(...);
extern "C" undefined4 * sub_main_002B829C(...);
extern "C" int sub_main_002B83DC(...);
extern "C" undefined1 * sub_main_002B95D4(int param_1,int *param_2,int param_3,int param_4,byte *param_5,undefined4 param_6, undefined4 param_7)
{
  int *param_2_c = param_2;
  byte bVar1;
  int iVar2; undefined4 *iVar2_p; undefined4 *iVar2_p2;
  s8 iVar3; undefined4 *iVar3_p;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uStack_74;
  undefined1 auStack_70 [48];
  uint auStack_58[4];
  undefined4 uStack_40[5];
  undefined4 *puStack_3c;
  int iStack_2c;
  int iStack_28;
  
  param_2 = param_2_c;
  iStack_2c = param_3;
  iStack_28 = param_4;
  sub_main_002B83DC(auStack_70);
  sub_main_0015EBC0(auStack_70,*(undefined4 *)(param_1 + 0x20));
  iVar2_p = sub_main_002B829C(auStack_70,2);
  if (iVar2_p == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = sub_main_002B47AC();
  }
  iVar2_p2 = sub_main_002B829C(auStack_70,2);
  if (iVar2_p2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = sub_main_002B66B4();
  }
  iVar3_p = sub_main_002B829C(auStack_70,2);
  if (iVar3_p == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_main_002B7550(iVar3_p);
  }
  puStack_3c = (undefined4 *)sub_main_002B829C(auStack_70,1);
  if (puStack_3c != (undefined4 *)0x0) {
    *puStack_3c = 0;
  }
  iVar4 = sub_main_002B38A4(uVar11,auStack_70,param_6);
  if ((iVar4 == 0) && (iVar4 = sub_main_002B65F8(iVar2,auStack_70,uVar11), iVar4 == 0)) {
    uStack_40[0] = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = sub_main_002B72F4(iVar3,auStack_70,iVar2 + 4,uStack_40);
    if (iVar2 != 0) {
      iVar2 = 0;
      while (iVar4 = sub_main_002B32E0(puStack_3c,iVar3 + 4,param_4,iVar2,param_7,auStack_58,
                                       &uStack_74), iVar4 != 0) {
        if (uStack_74 == 0) {
          iVar2 = iVar2 + 1;
        }
        else {
          uVar5 = 0;
          if (0 < (int)(auStack_58[0] - 1)) {
            pbVar8 = param_5 + -1;
            if ((auStack_58[0] & 1) == 0) {
              uVar5 = (uint)*param_5;
              pbVar8 = param_5;
            }
            bVar1 = pbVar8[1];
            iVar4 = 0;
            for (iVar2 = (int)(auStack_58[0] - 1) >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
              uVar5 = uVar5 + bVar1;
              bVar1 = pbVar8[3];
              iVar4 = iVar4 + (uint)pbVar8[2];
              pbVar8 = pbVar8 + 2;
            }
            uVar5 = uVar5 + iVar4;
          }
          if ((u32)(-1) < (u32)((int)(auStack_58[0] - 1))) {
            uVar5 = uVar5 + param_5[auStack_58[0] - 1];
          }
          uVar9 = 0;
          auStack_58[3] = uStack_74;
          if (0 < (int)(uStack_74 - 1)) {
            pbVar10 = param_5 + auStack_58[0];
            iVar2 = 0;
            pbVar8 = pbVar10 + -1;
            if ((uStack_74 & 1) == 0) {
              uVar9 = (uint)*pbVar10;
              pbVar8 = pbVar10;
            }
            bVar1 = pbVar8[1];
            for (iVar4 = (int)(uStack_74 - 1) >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
              uVar9 = uVar9 + bVar1;
              bVar1 = pbVar8[3];
              iVar2 = iVar2 + (uint)pbVar8[2];
              pbVar8 = pbVar8 + 2;
            }
            uVar9 = uVar9 + iVar2;
          }
          if (-1 < (int)(uStack_74 - 1)) {
            uVar9 = uVar9 + param_5[(uStack_74 - 1) + auStack_58[0]];
          }
          if (*(char *)(param_1 + 0x30) == '\0') {
            *(undefined2 *)(param_3 + uVar5 * 2) = 0x2a;
            do {
              uVar5 = uVar5 + 1;
              iVar2 = param_3 + (uVar5 + uVar9) * 2;
              *(undefined2 *)(param_3 + uVar5 * 2) = *(undefined2 *)(iVar2 + -2);
            } while (*(short *)(iVar2 + -2) != 0);
            *(undefined2 *)(param_4 + auStack_58[0] * 2) = 0x2a;
            param_5[auStack_58[0]] = 1;
            uVar5 = auStack_58[0];
            do {
              uVar5 = uVar5 + 1;
              iVar2 = param_4 + (uVar5 + uStack_74) * 2;
              *(undefined2 *)(param_4 + uVar5 * 2) = *(undefined2 *)(iVar2 + -2);
              param_5[uVar5] = param_5[uVar5 + uStack_74 + -1];
            } while (*(short *)(iVar2 + -2) != 0);
            iVar2 = auStack_58[0] + 1;
          }
          else {
            if (0 < (int)uVar9) {
              puVar6 = (undefined2 *)(param_3 + uVar5 * 2);
              puVar7 = puVar6 + -1;
              if ((uVar9 & 1) != 0) {
                *puVar6 = 0x2a;
                puVar7 = puVar6;
              }
              for (iVar2 = (int)uVar9 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
                puVar7[1] = 0x2a;
                puVar7 = puVar7 + 2;
                *puVar7 = 0x2a;
              }
            }
            if (0 < (int)uStack_74) {
              puVar6 = (undefined2 *)(param_4 + auStack_58[0] * 2);
              puVar7 = puVar6 + -1;
              if ((uStack_74 & 1) != 0) {
                *puVar6 = 0x2a;
                puVar7 = puVar6;
              }
              for (iVar2 = (int)uStack_74 >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
                puVar7[1] = 0x2a;
                puVar7 = puVar7 + 2;
                *puVar7 = 0x2a;
              }
            }
            iVar2 = auStack_58[0] + uStack_74;
          }
          if (param_2 != (int *)0x0) {
            *param_2 = *param_2 + 1;
          }
        }
      }
    }
  }
  return auStack_70;
}

