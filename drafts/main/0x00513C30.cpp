//! 0x00513C30 sub_main_00513C30
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0051387C(uint * *, u8 *, u8 *, int, int, int, u8 *);
extern "C" void sub_main_00516928(...);
extern "C" void sub_main_00516CE8(...);
extern "C" int sub_main_00513C30(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,u8 *param_6)
{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 uVar12;
  uint *puStack_3c;
  
  puStack_3c = (uint *)0x0;
  iVar2 = *(int *)(param_6 + 0x148);
  if (iVar2 == 0) {
    uVar12 = *(undefined4 *)(param_6 + 8);
    iVar2 = sub_main_0051387C(&puStack_3c,param_1,param_2,param_3,param_4,9,param_6);
    if (iVar2 == 0) {
      undefined4 uStack_38[4];
      puStack_3c[0xd] = *(int *)(puStack_3c[9] + 4) + puStack_3c[1] * 0xc;
      puStack_3c[0xb] = *(int *)(puStack_3c[9] + 4) + puStack_3c[1] * 0x14;
      uStack_38[0] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
      uStack_38[1] = puStack_3c[1];
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x24);
      uStack_38[2] = *puVar3;
      uStack_38[3] = puVar3[1];
      pcVar11 = (code *)puVar3[2];
      sub_main_00516928(puStack_3c[10],*(undefined4 *)(puStack_3c[8] + 4),
                        *(undefined4 *)(puStack_3c[6] + 0x14),puStack_3c[0xb],uStack_38);
      (*pcVar11)(puStack_3c[0x10],puStack_3c[10],*(undefined4 *)(puStack_3c[6] + 0x2c),*puStack_3c,
                 *(undefined4 *)(puStack_3c[6] + 0x58));
      uVar10 = *puStack_3c;
      if ((uVar10 < puStack_3c[1]) && (iVar2 = puStack_3c[1] - uVar10, 0 < iVar2)) {
        uVar4 = ~(iVar2 - 1U) & 1;
        if (uVar4 == 1) {
          *(undefined4 *)(puStack_3c[0x10] + uVar10 * 4) = 0;
        }
        uVar10 = (uint)(uVar4 == 1);
        if (uVar4 < puStack_3c[1] - *puStack_3c) {
          do {
            uVar4 = uVar4 + 2;
            iVar2 = uVar10 + 1;
            *(undefined4 *)(puStack_3c[0x10] + (*puStack_3c + uVar10) * 4) = 0;
            uVar10 = uVar10 + 2;
            *(undefined4 *)(puStack_3c[0x10] + (*puStack_3c + iVar2) * 4) = 0;
          } while (uVar4 < puStack_3c[1] - *puStack_3c);
        }
      }
      if (1 < puStack_3c[2]) {
        sub_main_00516CE8(puStack_3c[10],puStack_3c[0x10],puStack_3c[0xb],uStack_38);
        (*pcVar11)(puStack_3c[0xc],puStack_3c[10],*(undefined4 *)(puStack_3c[6] + 0x2c),*puStack_3c,
                   *(undefined4 *)(puStack_3c[6] + 0x58));
        uVar10 = *puStack_3c;
        if ((uVar10 < puStack_3c[1]) && (iVar2 = puStack_3c[1] - uVar10, 0 < iVar2)) {
          uVar4 = ~(iVar2 - 1U) & 1;
          if (uVar4 == 1) {
            *(undefined4 *)(puStack_3c[0xc] + uVar10 * 4) = 0;
          }
          uVar10 = (uint)(uVar4 == 1);
          if (uVar4 < puStack_3c[1] - *puStack_3c) {
            do {
              uVar4 = uVar4 + 2;
              iVar2 = uVar10 + 1;
              *(undefined4 *)(puStack_3c[0xc] + (*puStack_3c + uVar10) * 4) = 0;
              uVar10 = uVar10 + 2;
              *(undefined4 *)(puStack_3c[0xc] + (*puStack_3c + iVar2) * 4) = 0;
            } while (uVar4 < puStack_3c[1] - *puStack_3c);
          }
        }
        uVar10 = 1;
        if (1 < puStack_3c[2]) {
          do {
            sub_main_00516928(puStack_3c[10],puStack_3c[uVar10 + 0xf],puStack_3c[0xc],
                              puStack_3c[0xb],uStack_38);
            (*pcVar11)(puStack_3c[uVar10 + 0x10],puStack_3c[10],
                       *(undefined4 *)(puStack_3c[6] + 0x2c),*puStack_3c,
                       *(undefined4 *)(puStack_3c[6] + 0x58));
            uVar4 = *puStack_3c;
            if ((uVar4 < puStack_3c[1]) && (iVar2 = puStack_3c[1] - uVar4, 0 < iVar2)) {
              uVar5 = ~(iVar2 - 1U) & 1;
              if (uVar5 == 1) {
                *(undefined4 *)(puStack_3c[uVar10 + 0x10] + uVar4 * 4) = 0;
              }
              uVar4 = (uint)(uVar5 == 1);
              if (uVar5 < puStack_3c[1] - *puStack_3c) {
                do {
                  uVar5 = uVar5 + 2;
                  iVar2 = uVar4 + 1;
                  *(undefined4 *)(puStack_3c[uVar10 + 0x10] + (*puStack_3c + uVar4) * 4) = 0;
                  uVar4 = uVar4 + 2;
                  *(undefined4 *)(puStack_3c[uVar10 + 0x10] + (*puStack_3c + iVar2) * 4) = 0;
                } while (uVar5 < puStack_3c[1] - *puStack_3c);
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < puStack_3c[2]);
        }
      }
      sub_00145334(puStack_3c[0xd],puStack_3c[(puStack_3c[3] >> 1) + 0x10],puStack_3c[1] << 2);
      uVar10 = puStack_3c[5];
      while (uVar10 != 0) {
        uVar10 = 0;
        if (puStack_3c[5] != 0) {
          do {
            sub_main_00516CE8(puStack_3c[10],puStack_3c[0xd],puStack_3c[0xb],uStack_38);
            (*pcVar11)(puStack_3c[0xd],puStack_3c[10],*(undefined4 *)(puStack_3c[6] + 0x2c),
                       *puStack_3c,*(undefined4 *)(puStack_3c[6] + 0x58));
            uVar10 = uVar10 + 1;
          } while (uVar10 < puStack_3c[5]);
        }
        pbVar7 = (byte *)puStack_3c[7];
        puStack_3c[7] = (uint)(pbVar7 + 1);
        bVar1 = *pbVar7;
        uVar10 = (uint)bVar1;
        puStack_3c[3] = uVar10;
        puStack_3c[7] = (uint)(pbVar7 + 2);
        uVar4 = (uint)pbVar7[1];
        puStack_3c[5] = uVar4;
        if (uVar10 + uVar4 == 0) break;
        if (uVar10 != 0) {
          if ((uVar4 == 0) && (uVar10 == 1)) {
            sub_main_00516928(puStack_3c[10],puStack_3c[0xd],*(undefined4 *)(puStack_3c[8] + 4),
                              puStack_3c[0xb],uStack_38);
            uVar8 = *(undefined4 *)(puStack_3c[6] + 0x58);
            uVar9 = *(undefined4 *)(puStack_3c[6] + 0x2c);
            uVar4 = *puStack_3c;
            uVar6 = *(undefined4 *)(param_2 + 4);
            uVar10 = puStack_3c[10];
            goto LAB_00513ff4;
          }
          sub_main_00516928(puStack_3c[10],puStack_3c[0xd],puStack_3c[(bVar1 >> 1) + 0x10],
                            puStack_3c[0xb],uStack_38);
          (*pcVar11)(puStack_3c[0xd],puStack_3c[10],*(undefined4 *)(puStack_3c[6] + 0x2c),
                     *puStack_3c,*(undefined4 *)(puStack_3c[6] + 0x58));
        }
        uVar10 = puStack_3c[5];
      }
      uVar10 = *puStack_3c;
      if ((uVar10 < uVar10 << 1) && (0 < (int)uVar10)) {
        uVar4 = ~(uVar10 - 1) & 1;
        if (uVar4 == 1) {
          *(undefined4 *)(puStack_3c[0xd] + uVar10 * 4) = 0;
        }
        uVar10 = (uint)(uVar4 == 1);
        if (uVar4 < *puStack_3c) {
          do {
            uVar4 = uVar4 + 2;
            iVar2 = uVar10 + 1;
            *(undefined4 *)(puStack_3c[0xd] + (*puStack_3c + uVar10) * 4) = 0;
            uVar10 = uVar10 + 2;
            *(undefined4 *)(puStack_3c[0xd] + (*puStack_3c + iVar2) * 4) = 0;
          } while (uVar4 < *puStack_3c);
        }
      }
      uVar8 = *(undefined4 *)(puStack_3c[6] + 0x58);
      uVar9 = *(undefined4 *)(puStack_3c[6] + 0x2c);
      uVar4 = *puStack_3c;
      uVar6 = *(undefined4 *)(param_2 + 4);
      uVar10 = puStack_3c[0xd];
LAB_00513ff4:
      (*pcVar11)(uVar6,uVar10,uVar9,uVar4,uVar8);
      uVar4 = *puStack_3c;
      uVar10 = uVar4 - 1;
      if ((int)uVar4 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = ~uVar10 & 1;
      }
      uVar5 = (uVar4 - uVar5) - 1;
      *(uint *)(param_2 + 8) = uVar4;
      if ((int)uVar5 < (int)uVar10) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar10 * 4) != 0) goto LAB_00514084;
          uVar10 = uVar10 - 1;
        } while ((int)uVar5 < (int)uVar10);
      }
      uVar10 = uVar5;
      if (-1 < (int)uVar5) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar10 * 4) != 0) break;
          if (*(int *)(*(int *)(param_2 + 4) + uVar10 * 4 + -4) != 0) {
            uVar10 = uVar10 - 1;
            break;
          }
          uVar10 = uVar10 - 2;
        } while (uVar10 < 0x80000000);
      }
LAB_00514084:
      *(uint *)(param_2 + 8) = uVar10 + 1;
    }
    iVar2 = *(int *)(param_6 + 0x148);
    *(undefined4 *)(param_6 + 8) = uVar12;
  }
  return iVar2;
}

