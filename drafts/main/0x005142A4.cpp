//! 0x005142A4 sub_main_005142A4
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00513788(...);
extern "C" int sub_main_0051387C(uint * *, u8 *, u8 *, int, int, int, u8 *);
extern "C" void sub_main_005167FC(...);
extern "C" void sub_main_00516B8C(...);
extern "C" int sub_main_005142A4(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,u8 *param_6)
{
  u8 *param_1_c = param_1;
  u8 *param_6_c = param_6;
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puStack_24;
  
  puStack_24 = (uint *)0x0;
  iVar3 = *(int *)(param_6_c + 0x148);
  if (iVar3 == 0) {
    uVar12 = *(undefined4 *)(param_6_c + 8);
    iVar3 = sub_main_0051387C(&puStack_24,param_1_c,param_2,param_3,param_4,6,param_6_c);
    if (iVar3 == 0) {
      puStack_24[0xd] = *(int *)(puStack_24[9] + 4) + puStack_24[1] * 0x10;
      sub_main_005167FC(puStack_24[10],*(undefined4 *)(puStack_24[8] + 4),*puStack_24,
                        *(undefined4 *)(puStack_24[6] + 0x14),*puStack_24);
      sub_main_00513788(puStack_24[0x10],puStack_24[10],*(undefined4 *)(puStack_24[6] + 0x2c),
                        *puStack_24,*(undefined4 *)(puStack_24[6] + 0x58));
      if (1 < puStack_24[2]) {
        uVar13 = puStack_24[10];
        iVar3 = *(int *)(param_1_c + 8);
        uVar7 = puStack_24[0x10];
        uVar11 = puStack_24[0xc];
        if (uVar7 == 0) {
          uVar13 = *(uint *)(iVar3 + 0xc);
          puVar1 = (undefined4 *)(uVar13 * 4);
          if (0 < (int)uVar13) {
            puVar8 = puVar1 + -1;
            if ((uVar13 & 1) != 0) {
              *puVar1 = 0;
              puVar8 = puVar1;
            }
            for (iVar4 = (int)uVar13 >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
              puVar8[1] = 0;
              puVar8 = puVar8 + 2;
              *puVar8 = 0;
            }
          }
          uVar13 = 0;
        }
        else if (uVar11 == uVar7) {
          sub_main_005167FC(uVar13);
        }
        else {
          sub_main_00516B8C(uVar13,uVar7,*(undefined4 *)(iVar3 + 0xc),uVar11);
        }
        sub_main_00513788(uVar11,uVar13,*(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0xc),
                          *(undefined4 *)(iVar3 + 0x58));
        uVar13 = 1;
        if (1 < puStack_24[2]) {
          do {
            sub_main_005167FC(puStack_24[10],puStack_24[uVar13 + 0xf],*puStack_24,puStack_24[0xc],
                              *puStack_24);
            sub_main_00513788(puStack_24[uVar13 + 0x10],puStack_24[10],
                              *(undefined4 *)(puStack_24[6] + 0x2c),*puStack_24,
                              *(undefined4 *)(puStack_24[6] + 0x58));
            uVar13 = uVar13 + 1;
          } while (uVar13 < puStack_24[2]);
        }
      }
      sub_00145334(puStack_24[0xd],puStack_24[(puStack_24[3] >> 1) + 0x10],*puStack_24 << 2);
      uVar13 = puStack_24[5];
      while (uVar13 != 0) {
        for (uVar13 = 0; uVar13 < puStack_24[5]; uVar13 = uVar13 + 1) {
            sub_main_00516B8C(puStack_24[10],puStack_24[0xd],*puStack_24,puStack_24[0xc]);
            sub_main_00513788(puStack_24[0xd],puStack_24[10],*(undefined4 *)(puStack_24[6] + 0x2c),
                              *puStack_24,*(undefined4 *)(puStack_24[6] + 0x58));
        }
        pbVar5 = (byte *)puStack_24[7];
        puStack_24[7] = (uint)(pbVar5 + 1);
        bVar2 = *pbVar5;
        uVar13 = (uint)bVar2;
        puStack_24[3] = uVar13;
        puStack_24[7] = (uint)(pbVar5 + 2);
        uVar7 = (uint)pbVar5[1];
        puStack_24[5] = uVar7;
        if (uVar13 + uVar7 == 0) break;
        if (uVar13 != 0) {
          if ((uVar7 == 0) && (uVar13 == 1)) {
            sub_main_005167FC(puStack_24[10],puStack_24[0xd],*puStack_24,
                              *(undefined4 *)(puStack_24[8] + 4),*puStack_24);
            uVar9 = *(undefined4 *)(puStack_24[6] + 0x58);
            uVar10 = *(undefined4 *)(puStack_24[6] + 0x2c);
            uVar7 = *puStack_24;
            uVar13 = puStack_24[10];
            uVar6 = *(undefined4 *)(param_2 + 4);
            goto LAB_005144e4;
          }
          sub_main_005167FC(puStack_24[10],puStack_24[0xd],*puStack_24,
                            puStack_24[(bVar2 >> 1) + 0x10],*puStack_24);
          sub_main_00513788(puStack_24[0xd],puStack_24[10],*(undefined4 *)(puStack_24[6] + 0x2c),
                            *puStack_24,*(undefined4 *)(puStack_24[6] + 0x58));
          uVar13 = puStack_24[0xe];
          if (uVar13 != 0) {
            uVar7 = puStack_24[0xf];
            puStack_24[0xf] = uVar7 + 1;
            iVar3 = (**(code **)(uVar13 + 4))(uVar13,0xff,uVar7,0);
            if (iVar3 != 0) {
              *(int *)(param_6_c + 0x148) = iVar3;
              goto LAB_0051457c;
            }
          }
        }
        uVar13 = puStack_24[5];
      }
      uVar13 = *puStack_24;
      if ((uVar13 < uVar13 << 1) && (0 < (int)uVar13)) {
        uVar7 = ~(uVar13 - 1) & 1;
        if (uVar7 == 1) {
          *(undefined4 *)(puStack_24[0xd] + uVar13 * 4) = 0;
        }
        uVar13 = (uint)(uVar7 == 1);
        if (uVar7 < *puStack_24) {
          do {
            uVar7 = uVar7 + 2;
            iVar3 = uVar13 + 1;
            *(undefined4 *)(puStack_24[0xd] + (*puStack_24 + uVar13) * 4) = 0;
            uVar13 = uVar13 + 2;
            *(undefined4 *)(puStack_24[0xd] + (*puStack_24 + iVar3) * 4) = 0;
          } while (uVar7 < *puStack_24);
        }
      }
      uVar9 = *(undefined4 *)(puStack_24[6] + 0x58);
      uVar10 = *(undefined4 *)(puStack_24[6] + 0x2c);
      uVar7 = *puStack_24;
      uVar6 = *(undefined4 *)(param_2 + 4);
      uVar13 = puStack_24[0xd];
LAB_005144e4:
      sub_main_00513788(uVar6,uVar13,uVar10,uVar7,uVar9);
      uVar7 = *puStack_24;
      uVar13 = uVar7 - 1;
      if ((int)uVar7 < 1) {
        uVar11 = 0;
      }
      else {
        uVar11 = ~uVar13 & 1;
      }
      uVar11 = (uVar7 - uVar11) - 1;
      *(uint *)(param_2 + 8) = uVar7;
      if ((int)uVar11 < (int)uVar13) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar13 * 4) != 0) goto LAB_00514574;
          uVar13 = uVar13 - 1;
        } while ((int)uVar11 < (int)uVar13);
      }
      uVar13 = uVar11;
      if (-1 < (int)uVar11) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar13 * 4) != 0) break;
          if (*(int *)(*(int *)(param_2 + 4) + uVar13 * 4 + -4) != 0) {
            uVar13 = uVar13 - 1;
            break;
          }
          uVar13 = uVar13 - 2;
        } while (uVar13 < 0x80000000);
      }
LAB_00514574:
      *(uint *)(param_2 + 8) = uVar13 + 1;
    }
LAB_0051457c:
    uVar13 = 0;
    if (puStack_24 != (uint *)0x0) {
      uVar13 = puStack_24[0xe];
    }
    if (puStack_24 != (uint *)0x0 && uVar13 != 0) {
      (**(code **)(uVar13 + 4))(uVar13,0xff,0xffffffff,0);
    }
    iVar3 = *(int *)(param_6_c + 0x148);
    *(undefined4 *)(param_6_c + 8) = uVar12;
  }
  return iVar3;
}

