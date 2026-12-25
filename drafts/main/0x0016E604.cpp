//@flags: O2
//! 0x0016E604 sub_main_0016E604
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001487EC(int, int);
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_0016CCF4(...);
extern "C" void sub_main_0016E3C4(int, int *, int);
extern "C" int sub_main_00177610(int, int, int, int, int);
extern "C" int sub_main_001776D4(int, int *, int);
extern "C" void sub_main_0017D154(int, int, int, int, int, int, int *);
extern "C" undefined8 sub_main_00300CDC(...);
extern u32 data_0016EFB4[];
extern u32 data_0016EFBC[];
extern "C" void sub_main_0016E604(u8 *param_1,int *param_2,int param_3,uint param_4,uint param_5,int param_6, uint param_7,int param_8,undefined4 param_9,int param_10,int param_11)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  int iVar5;
  s8 bVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  ushort *puVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  uint uVar27;
  uint uStack_98;
  int iStack_94;
  uint uStack_7c;
  uint uStack_78;
  int iStack_68;
  int iStack_64;
  int iStack_48;
  
  if ((*param_2 == 0) ||
     ((((((param_2[3] != param_4 || (param_2[4] != param_5)) || (param_2[5] != param_6)) ||
        ((*(int *)(param_1 + 0x2c) != param_11 || (param_2[0xd] != param_3)))) ||
       (param_2[6] != param_7)) &&
      (sub_main_0016E3C4(*(undefined4 *)(param_1 + 0x2c),param_2, 0), *param_2 == 0)))) {
    sub_main_0017D154(param_4,param_5,param_6,param_7,param_3,param_9,param_2);
    iVar1 = sub_main_001776D4(param_11,param_2, 0);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param_8 != 0) {
    iStack_94 = param_2[8];
    iStack_68 = param_3;
    if (*(char *)(param_1 + 0x30) != '\0') {
      iVar1 = param_2[0xe] * param_4 * param_5;
      iStack_94 = (int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3;
      iStack_68 = 1;
    }
    param_2[2] = param_8;
    if ((param_11 == 0x1010000 || param_11 == 0x1020000) || param_11 == 0x1030000) {
      if (param_10 == 0) {
        uStack_78 = param_5;
        iStack_48 = 0;
        iStack_64 = 0;
        uStack_7c = param_4;
        if (0 < iStack_68) {
          do {
            iVar1 = iStack_48 + param_2[1];
            iVar18 = param_2[7];
            puVar16 = (uint *)(param_8 + iStack_48);
            uVar27 = 4;
            bVar25 = false;
            switch(iVar18) {
            case 0:
              break;
            case 1:
              uVar27 = 3;
              break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
              uVar27 = 2;
              break;
            case 7:
            case 8:
            case 9:
              uVar27 = 1;
              break;
            case 10:
            case 0xb:
              uVar27 = 1;
              bVar25 = true;
              break;
            case 0xc:
            case 0xd:
code_r0x0016e9a8:
              iVar13 = (int)(uStack_7c + ((uint)((int)uStack_7c >> 0x1f) >> 0x1e)) >> 2;
              uVar7 = 0;
              uVar27 = (int)(uStack_78 + ((uint)((int)uStack_78 >> 0x1f) >> 0x1e)) >> 2;
              if (uVar27 != 0) {
                do {
                  if (iVar13 != 0) {
                    uVar2 = 0;
                    iVar5 = 0;
                    iVar23 = 0;
                    iVar21 = iVar13;
                    do {
                      param_7 = (uVar2 & 1) + (uVar7 & 1) * 2;
                      uVar19 = param_7 + ((uVar2 >> 1) + ((uVar7 >> 1) * iVar13 >> 1)) * 4;
                      if ((uVar19 <= iVar13 * uVar27 && iVar13 * uVar27 - uVar19 != 0) &&
                         (param_7 = uVar7 * iVar13 + uVar2, param_7 < iVar13 * uVar27)) {
                        if (iVar18 == 0xc) {
                          iVar22 = iVar5 + uVar7 * iVar13 * 2;
                          puVar20 = (uint *)(iVar1 + uVar19 * 8);
                          *puVar20 = puVar16[iVar22];
                          param_7 = puVar16[iVar22 + 1];
                          puVar20[1] = param_7;
                        }
                        else {
                          iVar22 = iVar23 + uVar7 * iVar13 * 4;
                          puVar20 = (uint *)(iVar1 + uVar19 * 0x10);
                          *puVar20 = puVar16[iVar22];
                          puVar20[1] = puVar16[iVar22 + 1];
                          puVar20[2] = puVar16[iVar22 + 2];
                          param_7 = puVar16[iVar22 + 3];
                          puVar20[3] = param_7;
                        }
                      }
                      iVar21 = iVar21 + -1;
                      iVar5 = iVar5 + 2;
                      iVar23 = iVar23 + 4;
                      uVar2 = uVar2 + 1;
                    } while (iVar21 != 0);
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar27);
              }
              goto LAB_0016ef00;
            default:
              if (iVar18 == 0xc || iVar18 == 0xd) goto code_r0x0016e9a8;
            }
            iVar13 = uStack_7c * uStack_78 * uVar27;
            if (bVar25) {
              iVar13 = iVar13 / 2;
            }
            if ((code *)*data_0016EFB4 == (code *)0x0) {
              puVar20 = (uint *)0x0;
            }
            else {
              puVar20 = (uint *)(*(code *)*data_0016EFB4)(0x10000,0x100,0,iVar13);
            }
            switch(iVar18) {
            case 0:
              iVar18 = uStack_7c * uStack_78;
              puVar4 = puVar16;
              puVar8 = puVar16;
              puVar14 = puVar20;
              puVar17 = puVar16;
              if (0 < iVar18) {
                do {
                  param_7 = *puVar16 >> 8 & 0xff00 | *puVar17 >> 0x68 | (*puVar4 & 0xff00) << 8 |
                            *puVar8 << 0x68;
                  iVar18 = iVar18 + -1;
                  *puVar14 = param_7;
                  puVar16 = puVar16 + 1;
                  puVar4 = puVar4 + 1;
                  puVar8 = puVar8 + 1;
                  puVar14 = puVar14 + 1;
                  puVar17 = puVar17 + 1;
                } while (iVar18 != 0);
              }
              break;
            case 1:
              iVar18 = uStack_7c * uStack_78;
              if (0 < iVar18) {
                puVar4 = puVar20;
                puVar10 = (undefined1 *)((int)puVar16 + 1);
                puVar15 = (ushort *)((int)puVar16 + 2);
                do {
                  iVar18 = iVar18 + -1;
                  *(char *)puVar4 = (char)*puVar15;
                  *(undefined1 *)((int)puVar4 + 1) = *puVar10;
                  *(char *)((int)puVar4 + 2) = (char)*puVar16;
                  puVar4 = (uint *)((int)puVar4 + 3);
                  puVar10 = puVar10 + 3;
                  puVar15 = (ushort *)((int)puVar15 + 3);
                  puVar16 = (uint *)((int)puVar16 + 3);
                } while (iVar18 != 0);
              }
              break;
            case 2:
            case 3:
            case 4:
              if (0 < (int)(uStack_7c * uStack_78)) {
                puVar4 = (uint *)((int)puVar16 + -2);
                puVar8 = (uint *)((int)puVar20 + -2);
                if ((uStack_7c & uStack_78 & 1) != 0) {
                  *(ushort *)puVar20 = (ushort)*puVar16;
                  puVar4 = puVar16;
                  puVar8 = puVar20;
                }
                for (iVar18 = (int)(uStack_7c * uStack_78) >> 1; iVar18 != 0; iVar18 = iVar18 + -1)
                {
                  *(ushort *)((int)puVar8 + 2) = *(ushort *)((int)puVar4 + 2);
                  puVar4 = puVar4 + 1;
                  puVar8 = puVar8 + 1;
                  *(ushort *)puVar8 = (ushort)*puVar4;
                }
              }
              break;
            case 5:
            case 6:
              if (0 < (int)(uStack_7c * uStack_78)) {
                puVar4 = (uint *)((int)puVar20 + -2);
                puVar8 = (uint *)((int)puVar16 + -2);
                if ((uStack_7c & uStack_78 & 1) != 0) {
                  *(ushort *)puVar20 = (ushort)*puVar16 << 8 | (ushort)*puVar16 >> 8;
                  puVar4 = puVar20;
                  puVar8 = puVar16;
                }
                puVar16 = puVar8;
                for (iVar18 = (int)(uStack_7c * uStack_78) >> 1; iVar18 != 0; iVar18 = iVar18 + -1)
                {
                  *(ushort *)((int)puVar4 + 2) =
                       *(ushort *)((int)puVar8 + 2) << 8 | *(ushort *)((int)puVar16 + 2) >> 8;
                  puVar8 = puVar8 + 1;
                  puVar16 = puVar16 + 1;
                  puVar4 = puVar4 + 1;
                  *(ushort *)puVar4 = (ushort)*puVar8 << 8 | (ushort)*puVar16 >> 8;
                }
              }
              break;
            case 7:
            case 8:
            case 9:
              if (0 < (int)(uStack_7c * uStack_78)) {
                puVar4 = (uint *)((int)puVar16 + -1);
                puVar8 = (uint *)((int)puVar20 + -1);
                if ((uStack_78 & uStack_7c & 1) != 0) {
                  *(char *)puVar20 = (char)*puVar16;
                  puVar4 = puVar16;
                  puVar8 = puVar20;
                }
                for (iVar18 = (int)(uStack_7c * uStack_78) >> 1; iVar18 != 0; iVar18 = iVar18 + -1)
                {
                  *(undefined1 *)((int)puVar8 + 1) = *(undefined1 *)((int)puVar4 + 1);
                  puVar4 = (uint *)((int)puVar4 + 2);
                  puVar8 = (uint *)((int)puVar8 + 2);
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
                }
              }
              break;
            case 10:
            case 0xb:
              iVar18 = uStack_7c * uStack_78;
              if (1 < iVar18) {
                iVar18 = iVar18 - (iVar18 >> 0x1f);
                puVar4 = (uint *)((int)puVar16 + -1);
                puVar8 = (uint *)((int)puVar20 + -1);
                if (iVar18 * 0x40000000 < 0) {
                  *(char *)puVar20 = (char)*puVar16;
                  puVar4 = puVar16;
                  puVar8 = puVar20;
                }
                for (iVar18 = iVar18 >> 2; iVar18 != 0; iVar18 = iVar18 + -1) {
                  *(undefined1 *)((int)puVar8 + 1) = *(undefined1 *)((int)puVar4 + 1);
                  puVar4 = (uint *)((int)puVar4 + 2);
                  puVar8 = (uint *)((int)puVar8 + 2);
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
                }
              }
            }
            uStack_98 = 0;
            if (uStack_78 != 0) {
              do {
                iVar18 = sub_main_0015EC24(uStack_98 * uStack_78,uStack_78);
                param_7 = (uStack_78 - uStack_98) - 1;
                uVar7 = 0;
                if (uStack_7c != 0) {
                  do {
                    uVar2 = ((uVar7 >> 3) + ((param_7 >> 3) * uStack_7c >> 3)) * 0x40;
                    iVar13 = sub_main_0015EC24(uVar7 * uStack_7c,uStack_7c);
                    uVar12 = 0;
                    uVar19 = 1;
                    do {
                      uVar12 = uVar12 + 1;
                      uVar2 = ((uVar7 & uVar19) + (param_7 & uVar19) * 2) * uVar19 + uVar2;
                      uVar19 = 1 << (uVar12 & 0xff);
                    } while ((int)uVar19 < 8);
                    uVar19 = iVar18 * uStack_7c + iVar13;
                    bVar26 = uVar2 <= uStack_7c * uStack_78;
                    bVar24 = uStack_7c * uStack_78 == uVar2;
                    if (bVar26 && !bVar24) {
                      bVar26 = uVar19 <= uStack_7c * uStack_78;
                      bVar24 = uStack_7c * uStack_78 == uVar19;
                    }
                    if (bVar26 && !bVar24) {
                      if (bVar25) {
                        pbVar3 = (byte *)(iVar1 + (uVar2 * uVar27 >> 1));
                        bVar6 = *pbVar3;
                        pbVar9 = (byte *)((int)puVar20 + (uVar19 * uVar27 >> 1));
                        if ((uVar7 & 1) == 0) {
                          bVar6 = bVar6 & 0xf0 | *pbVar9 & 0xf;
                        }
                        else {
                          bVar6 = *pbVar9 & 0xf0 | bVar6 & 0xf;
                        }
                        *pbVar3 = bVar6;
                      }
                      else {
                        puVar10 = (undefined1 *)(uVar2 * uVar27 + iVar1);
                        puVar16 = (uint *)(uVar19 * uVar27 + (int)puVar20);
                        if (0 < (int)uVar27) {
                          puVar4 = (uint *)((int)puVar16 + -1);
                          puVar11 = puVar10 + -1;
                          if ((uVar27 & 1) != 0) {
                            *puVar10 = (char)*puVar16;
                            puVar4 = puVar16;
                            puVar11 = puVar10;
                          }
                          for (iVar13 = (int)uVar27 >> 1; iVar13 != 0; iVar13 = iVar13 + -1) {
                            puVar11[1] = *(undefined1 *)((int)puVar4 + 1);
                            puVar4 = (uint *)((int)puVar4 + 2);
                            puVar11 = puVar11 + 2;
                            *puVar11 = *(undefined1 *)puVar4;
                          }
                        }
                      }
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uStack_7c);
                }
                uStack_98 = uStack_98 + 1;
              } while (uStack_98 < uStack_78);
            }
            if ((code *)*data_0016EFBC != (code *)0x0) {
              (*(code *)*data_0016EFBC)(0x10000,0x100,0,puVar20);
            }
LAB_0016ef00:
            iVar1 = param_2[0xe] * uStack_7c * uStack_78;
            iStack_48 = iStack_48 + ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3);
            iStack_64 = iStack_64 + 1;
            uStack_7c = (int)uStack_7c >> 1;
            uStack_78 = (int)uStack_78 >> 1;
          } while (iStack_64 < iStack_68);
        }
      }
      else {
        sub_main_00300CDC(param_2[1],param_8,iStack_94);
      }
    }
    else if (param_11 == 0x2010000) {
      *param_2 = param_8;
    }
    iVar1 = param_11 + -0x1020000;
    if (iVar1 == 0 || iVar1 == 0x10000) {
      sub_main_0016CCF4(*param_2,param_2[1],iStack_94);
    }
    else {
      bVar25 = iVar1 != 0x1000000;
      if (bVar25) {
        iVar1 = param_11 + -0x2020000;
      }
      if (!bVar25 || iVar1 == 0x10000) {
        sub_main_0016CCF4(*param_2,param_2[2],iStack_94);
      }
    }
    if (param_11 == 0x1010000 || param_11 == 0x2010000) {
      sub_main_001487EC(*param_2,iStack_94);
    }
    if (*(char *)(param_1 + 0x30) != '\0') {
      iVar18 = param_2[4];
      iVar1 = param_2[3];
      switch(param_2[7]) {
      case 0:
        param_7 = 0;
        break;
      case 1:
        param_7 = 1;
        break;
      case 2:
        param_7 = 3;
        break;
      case 3:
        param_7 = 2;
        break;
      case 4:
        param_7 = 4;
      }
      iVar21 = 1;
      iVar13 = *param_2;
      if (1 < param_2[0xd]) {
        do {
          iVar5 = param_2[0xe] * iVar1 * iVar18;
          iVar5 = iVar13 + ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1d)) >> 3);
          sub_main_00177610(iVar13,iVar5,iVar1,iVar18,param_7);
          iVar21 = iVar21 + 1;
          iVar1 = iVar1 >> 1;
          iVar18 = iVar18 >> 1;
          iVar13 = iVar5;
        } while (iVar21 < param_2[0xd]);
      }
    }
  }
  *(int *)(param_1 + 0x2c) = param_11;
  return;
}

