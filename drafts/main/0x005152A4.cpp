//@flags: O2
//! 0x005152A4 sub_main_005152A4
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019CCB0(...);
extern "C" void sub_main_0019CE7C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_00513788(...);
extern "C" int sub_main_0051387C(...);
extern "C" int sub_main_005152A4(undefined4 param_1, u8 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, u8 *param_6) {
  s32 k0 = 0;
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *apuStack_24 [2];
  
  apuStack_24[0] = (uint *)0x0;
  iVar2 = *(int *)(param_6 + 0x148);
  if (iVar2 == 0) {
    uVar10 = *(undefined4 *)(param_6 + 8);
    iVar2 = sub_main_0051387C(apuStack_24,param_1,param_2,param_3,param_4);
    if (iVar2 == 0) {
      apuStack_24[0][0xd] = *(int *)(apuStack_24[0][9] + 4) + apuStack_24[0][1] * 0x10;
      sub_main_0019CCB0(apuStack_24[0][10],*(undefined4 *)(apuStack_24[0][8] + 4),
                        *(undefined4 *)(apuStack_24[0][6] + 0x14));
      sub_main_00513788(apuStack_24[0][0x10],apuStack_24[0][10],
                        *(undefined4 *)(apuStack_24[0][6] + 0x2c),*apuStack_24[0],
                        *(undefined4 *)(apuStack_24[0][6] + 0x58));
      uVar9 = *apuStack_24[0];
      if ((uVar9 < apuStack_24[0][1]) && (iVar2 = apuStack_24[0][1] - uVar9, 0 < iVar2)) {
        uVar3 = ~(iVar2 - 1U) & 1;
        if (uVar3 == 1) {
          *(undefined4 *)(apuStack_24[0][0x10] + uVar9 * 4) = k0;
        }
        uVar9 = (uint)(uVar3 == 1);
        if (uVar3 < apuStack_24[0][1] - *apuStack_24[0]) {
          do {
            uVar3 = uVar3 + 2;
            iVar2 = uVar9 + 1;
            *(undefined4 *)(apuStack_24[0][0x10] + (*apuStack_24[0] + uVar9) * 4) = k0;
            uVar9 = uVar9 + 2;
            *(undefined4 *)(apuStack_24[0][0x10] + (*apuStack_24[0] + iVar2) * 4) = k0;
          } while (uVar3 < apuStack_24[0][1] - *apuStack_24[0]);
        }
      }
      if (1 < apuStack_24[0][2]) {
        sub_main_0019CE7C(apuStack_24[0][10],apuStack_24[0][0x10]);
        sub_main_00513788(apuStack_24[0][0xc],apuStack_24[0][10],
                          *(undefined4 *)(apuStack_24[0][6] + 0x2c),*apuStack_24[0],
                          *(undefined4 *)(apuStack_24[0][6] + 0x58));
        uVar9 = *apuStack_24[0];
        if ((uVar9 < apuStack_24[0][1]) && (iVar2 = apuStack_24[0][1] - uVar9, 0 < iVar2)) {
          uVar3 = ~(iVar2 - 1U) & 1;
          if (uVar3 == 1) {
            *(undefined4 *)(apuStack_24[0][0xc] + uVar9 * 4) = k0;
          }
          uVar9 = (uint)(uVar3 == 1);
          if (uVar3 < apuStack_24[0][1] - *apuStack_24[0]) {
            do {
              uVar3 = uVar3 + 2;
              *(undefined4 *)(apuStack_24[0][0xc] + (*apuStack_24[0] + uVar9) * 4) = k0;
              *(undefined4 *)(apuStack_24[0][0xc] + (*apuStack_24[0] + uVar9 + 1) * 4) = k0;
              uVar9 = uVar9 + 2;
            } while (uVar3 < apuStack_24[0][1] - *apuStack_24[0]);
          }
        }
        uVar9 = 1;
        if (1 < apuStack_24[0][2]) {
          do {
            sub_main_0019CCB0(apuStack_24[0][10],apuStack_24[0][uVar9 + 0xf],apuStack_24[0][0xc]);
            sub_main_00513788(apuStack_24[0][uVar9 + 0x10],apuStack_24[0][10],
                              *(undefined4 *)(apuStack_24[0][6] + 0x2c),*apuStack_24[0],
                              *(undefined4 *)(apuStack_24[0][6] + 0x58));
            uVar3 = *apuStack_24[0];
            if ((uVar3 < apuStack_24[0][1]) && (iVar2 = apuStack_24[0][1] - uVar3, 0 < iVar2)) {
              uVar4 = ~(iVar2 - 1U) & 1;
              if (uVar4 == 1) {
                *(undefined4 *)(apuStack_24[0][uVar9 + 0x10] + uVar3 * 4) = k0;
              }
              uVar3 = (uint)(uVar4 == 1);
              if (uVar4 < apuStack_24[0][1] - *apuStack_24[0]) {
                do {
                  uVar4 = uVar4 + 2;
                  iVar2 = uVar3 + 1;
                  *(undefined4 *)(apuStack_24[0][uVar9 + 0x10] + (*apuStack_24[0] + uVar3) * 4) = k0;
                  uVar3 = uVar3 + 2;
                  *(undefined4 *)(apuStack_24[0][uVar9 + 0x10] + (*apuStack_24[0] + iVar2) * 4) = k0;
                } while (uVar4 < apuStack_24[0][1] - *apuStack_24[0]);
              }
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < apuStack_24[0][2]);
        }
      }
      sub_00145334(apuStack_24[0][0xd],apuStack_24[0][(apuStack_24[0][3] >> 1) + 0x10],
                   apuStack_24[0][1] << 2);
      while (apuStack_24[0][5] != 0) {
        uVar9 = k0;
        do {
          sub_main_0019CE7C(apuStack_24[0][10],apuStack_24[0][0xd]);
          sub_main_00513788(apuStack_24[0][0xd],apuStack_24[0][10],
                            *(undefined4 *)(apuStack_24[0][6] + 0x2c),*apuStack_24[0],
                            *(undefined4 *)(apuStack_24[0][6] + 0x58));
          uVar9 = uVar9 + 1;
        } while (uVar9 < apuStack_24[0][5]);
        pbVar6 = (byte *)apuStack_24[0][7];
        apuStack_24[0][7] = (uint)(pbVar6 + 1);
        bVar1 = *pbVar6;
        uVar3 = (uint)bVar1;
        apuStack_24[0][3] = uVar3;
        apuStack_24[0][7] = (uint)(pbVar6 + 2);
        uVar9 = (uint)pbVar6[1];
        apuStack_24[0][5] = uVar9;
        if (uVar3 + uVar9 == 0) break;
        if (uVar3 != 0) {
          if ((uVar9 == 0) && (uVar3 == 1)) {
            sub_main_0019CCB0(apuStack_24[0][10],apuStack_24[0][0xd],
                              *(undefined4 *)(apuStack_24[0][8] + 4));
            uVar7 = *(undefined4 *)(apuStack_24[0][6] + 0x58);
            uVar8 = *(undefined4 *)(apuStack_24[0][6] + 0x2c);
            uVar3 = *apuStack_24[0];
            uVar5 = *(undefined4 *)(param_2 + 4);
            uVar9 = apuStack_24[0][10];
            goto LAB_00515568;
          }
          sub_main_0019CCB0(apuStack_24[0][10],apuStack_24[0][0xd],
                            apuStack_24[0][(bVar1 >> 1) + 0x10]);
          sub_main_00513788(apuStack_24[0][0xd],apuStack_24[0][10],
                            *(undefined4 *)(apuStack_24[0][6] + 0x2c),*apuStack_24[0],
                            *(undefined4 *)(apuStack_24[0][6] + 0x58));
        }
      }
      sub_main_003016E0(apuStack_24[0][0xd] + *apuStack_24[0] * 4,*apuStack_24[0] << 2);
      uVar7 = *(undefined4 *)(apuStack_24[0][6] + 0x58);
      uVar8 = *(undefined4 *)(apuStack_24[0][6] + 0x2c);
      uVar3 = *apuStack_24[0];
      uVar9 = apuStack_24[0][0xd];
      uVar5 = *(undefined4 *)(param_2 + 4);
LAB_00515568:
      sub_main_00513788(uVar5,uVar9,uVar8,uVar3,uVar7);
      uVar3 = *apuStack_24[0];
      uVar9 = uVar3 - 1;
      if ((int)uVar3 < 1) {
        uVar4 = k0;
      }
      else {
        uVar4 = ~uVar9 & 1;
      }
      uVar4 = (uVar3 - uVar4) - 1;
      *(uint *)(param_2 + 8) = uVar3;
      if ((int)uVar4 < (int)uVar9) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar9 * 4) != 0) goto LAB_005155f8;
          uVar9 = uVar9 - 1;
        } while ((int)uVar4 < (int)uVar9);
      }
      uVar9 = uVar4;
      if (-1 < (int)uVar4) {
        do {
          if (*(int *)(*(int *)(param_2 + 4) + uVar9 * 4) != 0) break;
          if (*(int *)(*(int *)(param_2 + 4) + uVar9 * 4 + -4) != 0) {
            uVar9 = uVar9 - 1;
            break;
          }
          uVar9 = uVar9 - 2;
        } while (uVar9 < 0x80000000);
      }
LAB_005155f8:
      *(uint *)(param_2 + 8) = uVar9 + 1;
    }
    iVar2 = *(int *)(param_6 + 0x148);
    *(undefined4 *)(param_6 + 8) = uVar10;
  }
  return iVar2;
}
