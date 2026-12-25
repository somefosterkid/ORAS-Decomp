//@flags: O2
//! 0x00156A04 sub_main_00156A04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016E210(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern undefined4 data_00157950[];
extern undefined4 data_00157954;
extern undefined4 data_00157958;
extern undefined4 data_0015795C;
extern int data_00157960;
extern int data_00157964;
extern int data_00157968;
extern int data_0015796C;
extern int data_00157970;
extern int data_00157974;
extern int data_00157C04;
extern int data_00157C08;
extern int data_00157C0C;
extern "C" void sub_main_00156A04(int param_1,int param_2,undefined4 param_3,int param_4)
{
  uint *puVar1;
  short sVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  short *psVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  char *pcVar25;
  undefined4 uVar26;
  uint uStack_4c;
  uint uStack_48;
  
  puVar4 = data_00157950;
  iVar6 = param_4 + *(int *)(param_4 + 4) * 4;
  if (((code *)*data_00157950 != (code *)0x0) &&
     (piVar7 = (int *)(*(code *)*data_00157950)(0x10000,0x100,0,0x24), piVar7 != (int *)0x0)) {
    iVar8 = 0;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
    piVar7[8] = 0;
    if ((code *)*puVar4 != (code *)0x0) {
      iVar8 = (*(code *)*puVar4)(0x10000,0x100,0,*(int *)(iVar6 + 0x14) << 2);
    }
    *piVar7 = iVar8;
    piVar7[1] = *(int *)(iVar6 + 0x14);
    if ((code *)*puVar4 == (code *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (*(code *)*puVar4)(0x10000,0x100,0,*(int *)(iVar6 + 0x1c) << 2);
    }
    piVar7[2] = iVar8;
    piVar7[3] = *(int *)(iVar6 + 0x1c);
    if (*piVar7 != 0 && iVar8 != 0) {
      iVar8 = *(int *)(iVar6 + 0x14);
      if (iVar8 != 0) {
        iVar16 = 0;
        puVar9 = (undefined4 *)(*(int *)(iVar6 + 0x10) + iVar6 + 8);
        do {
          iVar8 = iVar8 + -1;
          *(undefined4 *)(*piVar7 + iVar16 * 4) = *puVar9;
          iVar16 = iVar16 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 != 0);
      }
      puVar9 = (undefined4 *)(*(int *)(iVar6 + 0x18) + iVar6 + 8);
      if (*(uint *)(iVar6 + 0x1c) != 0) {
        uVar14 = *(uint *)(iVar6 + 0x1c) & 1;
        puVar10 = puVar9;
        if (uVar14 == 1) {
          puVar10 = puVar9 + 2;
          *(undefined4 *)piVar7[2] = *puVar9;
        }
        if (uVar14 < *(uint *)(iVar6 + 0x1c)) {
          do {
            puVar9 = puVar10 + 2;
            *(undefined4 *)(piVar7[2] + uVar14 * 4) = *puVar10;
            puVar10 = puVar10 + 4;
            iVar8 = uVar14 * 4;
            uVar14 = uVar14 + 2;
            *(undefined4 *)(piVar7[2] + iVar8 + 4) = *puVar9;
          } while (uVar14 < *(uint *)(iVar6 + 0x1c));
        }
      }
      if ((code *)*puVar4 == (code *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*(code *)*puVar4)(0x10000,0x100,0,*(int *)(param_4 + 4) * 0xe8);
      }
      piVar7[4] = iVar6;
      piVar7[5] = *(int *)(param_4 + 4);
      if (iVar6 != 0) {
        sub_main_003016E0(iVar6,*(int *)(param_4 + 4) * 0xe8);
        uStack_48 = 0;
        if (*(int *)(param_4 + 4) != 0) {
          do {
            iVar8 = *(int *)(param_4 + 8 + uStack_48 * 4) + param_4;
            *(undefined1 *)(piVar7[4] + uStack_48 * 0xe8) = *(undefined1 *)(iVar8 + 6);
            *(byte *)(piVar7[4] + uStack_48 * 0xe8 + 1) = *(byte *)(iVar8 + 7) & 1;
            *(undefined1 *)(piVar7[4] + uStack_48 * 0xe8 + 2) = *(undefined1 *)(iVar8 + 0x14);
            *(undefined1 *)(piVar7[4] + uStack_48 * 0xe8 + 3) = *(undefined1 *)(iVar8 + 0x15);
            *(undefined1 *)(piVar7[4] + uStack_48 * 0xe8 + 4) = *(undefined1 *)(iVar8 + 0x16);
            *(undefined1 *)(piVar7[4] + uStack_48 * 0xe8 + 5) = *(undefined1 *)(iVar8 + 0x17);
            *(undefined2 *)(piVar7[4] + uStack_48 * 0xe8 + 6) = *(undefined2 *)(iVar8 + 0x10);
            *(undefined2 *)(piVar7[4] + uStack_48 * 0xe8 + 8) = *(undefined2 *)(iVar8 + 0x12);
            *(undefined4 *)(piVar7[4] + uStack_48 * 0xe8 + 0x14) = *(undefined4 *)(iVar8 + 8);
            iVar6 = piVar7[4];
            *(undefined4 *)(iVar6 + uStack_48 * 0xe8 + 0x18) = *(undefined4 *)(iVar8 + 0xc);
            iVar16 = *(int *)(iVar8 + 0x18) + iVar8;
            if (*(uint *)(iVar8 + 0x1c) != 0) {
              uVar14 = *(uint *)(iVar8 + 0x1c) & 1;
              if (uVar14 != 0) {
                iVar6 = 0x34;
              }
              uVar15 = 0;
              if (uVar14 != 0) {
                iVar6 = iVar6 + uStack_48 * 0xe8;
                do {
                  if (*(short *)(iVar16 + uVar15 * 0x14) == 2) {
                    *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              if (uVar14 < *(uint *)(iVar8 + 0x1c)) {
                iVar6 = uStack_48 * 0xe8 + 0x34;
                do {
                  psVar17 = (short *)(iVar16 + uVar14 * 0x14);
                  if (*psVar17 == 2) {
                    *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
                  }
                  if (psVar17[10] == 2) {
                    *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
                  }
                  uVar14 = uVar14 + 2;
                } while (uVar14 < *(uint *)(iVar8 + 0x1c));
              }
            }
            iVar6 = uStack_48 * 0xe8 + 0x34;
            if (*(int *)(piVar7[4] + iVar6) != 0) {
              if ((code *)*data_00157950 == (code *)0x0) {
                iVar11 = 0;
              }
              else {
                iVar11 = (*(code *)*data_00157950)(0x10000,0x100,0,*(int *)(piVar7[4] + iVar6) << 4)
                ;
              }
              *(int *)(piVar7[4] + uStack_48 * 0xe8 + 0x30) = iVar11;
              if (iVar11 == 0) break;
              *(undefined4 *)(piVar7[4] + iVar6) = 0;
            }
            uVar14 = 0;
            if (*(int *)(iVar8 + 0x1c) != 0) {
              iVar11 = uStack_48 * 0xe8 + 0x1c;
              iVar18 = uStack_48 * 0xe8 + 0x30;
              do {
                psVar17 = (short *)(iVar16 + uVar14 * 0x14);
                sVar2 = *psVar17;
                if (sVar2 == 0) {
                  if (*(int *)(psVar17 + 2) != 0) {
                    *(uint *)(piVar7[4] + iVar11) =
                         *(uint *)(piVar7[4] + iVar11) | 1 << ((ushort)psVar17[1] & 0xff);
                  }
                }
                else if (sVar2 == 1) {
                  if ((ushort)psVar17[1] < 4) {
                    *(undefined4 *)
                     (piVar7[4] + uStack_48 * 0xe8 + (uint)(ushort)psVar17[1] * 4 + 0x20) =
                         *(undefined4 *)(psVar17 + 2);
                  }
                }
                else if (sVar2 == 2) {
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar6) * 0x10) =
                       (uint)(ushort)psVar17[1];
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar6) * 0x10 + 4) =
                       *(int *)(psVar17 + 8) << 8 | *(uint *)(psVar17 + 6) >> 0x10;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar6) * 0x10 + 8) =
                       *(int *)(psVar17 + 6) << 0x10 | *(uint *)(psVar17 + 4) >> 8;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar6) * 0x10 + 0xc)
                       = *(uint *)(psVar17 + 2) | *(int *)(psVar17 + 4) << 0x18;
                  *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)(iVar8 + 0x1c));
            }
            iVar6 = uStack_48 * 0xe8 + 0xc;
            uVar14 = 0;
            *(undefined4 *)(piVar7[4] + iVar6) = 0;
            do {
              if (((uint)*(ushort *)(iVar8 + 0x10) & 1 << (uVar14 & 0xff)) != 0) {
                *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
              }
              if (((uint)*(ushort *)(iVar8 + 0x10) & 1 << (uVar14 + 1 & 0xff)) != 0) {
                *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
              }
              uVar14 = uVar14 + 2;
            } while (uVar14 < 0x10);
            iVar6 = uStack_48 * 0xe8 + 0x10;
            uVar14 = 0;
            *(undefined4 *)(piVar7[4] + iVar6) = 0;
            do {
              if (((uint)*(ushort *)(iVar8 + 0x12) & 1 << (uVar14 & 0xff)) != 0) {
                *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
              }
              if (((uint)*(ushort *)(iVar8 + 0x12) & 1 << (uVar14 + 1 & 0xff)) != 0) {
                *(int *)(piVar7[4] + iVar6) = *(int *)(piVar7[4] + iVar6) + 1;
              }
              uVar26 = data_00157954;
              uVar14 = uVar14 + 2;
            } while (uVar14 < 0x10);
            psVar17 = (short *)(*(int *)(iVar8 + 0x28) + iVar8);
            iVar6 = *(int *)(iVar8 + 0x2c);
            uVar14 = (uint)*(ushort *)(iVar8 + 0x12);
            if (iVar6 != 0) {
              puVar19 = (ushort *)(psVar17 + 1);
              psVar12 = psVar17;
              do {
                if (*psVar12 == 9) {
                  uVar14 = uVar14 & ~(1 << (*puVar19 & 0xff));
                }
                iVar6 = iVar6 + -1;
                psVar12 = psVar12 + 4;
                puVar19 = puVar19 + 4;
              } while (iVar6 != 0);
            }
            iVar6 = 1;
            uVar15 = 1;
            *(undefined4 *)(piVar7[4] + uStack_48 * 0xe8 + 0x38) = data_00157954;
            do {
              uVar15 = uVar15 + 2;
              *(undefined4 *)(piVar7[4] + uStack_48 * 0xe8 + iVar6 * 4 + 0x38) = uVar26;
              iVar16 = iVar6 + 1;
              iVar6 = iVar6 + 2;
              *(undefined4 *)(piVar7[4] + uStack_48 * 0xe8 + iVar16 * 4 + 0x38) = uVar26;
            } while (uVar15 < 7);
            uVar15 = 0;
            uStack_4c = 0;
            if (*(int *)(iVar8 + 0x2c) != 0) {
              do {
                iVar11 = 0;
                iVar16 = 0;
                iVar6 = 0;
                switch(psVar17[uStack_4c * 4]) {
                case 1:
                  iVar6 = 4;
                  break;
                case 2:
                  iVar6 = 8;
                  break;
                case 3:
                  iVar6 = 0xc;
                  break;
                case 4:
                  iVar6 = 0x10;
                  break;
                case 5:
                  iVar6 = 0xe;
                  break;
                case 6:
                  iVar6 = 0x16;
                  break;
                case 8:
                  iVar6 = 0x12;
                  break;
                case 9:
                  goto code_r0x001572c8;
                }
                psVar12 = psVar17 + uStack_4c * 4;
                uVar15 = 0;
                if ((ushort)psVar12[1] != 0) {
                  do {
                    if ((uVar14 >> (uVar15 & 0xff) & 1) != 0) {
                      iVar11 = iVar11 + 1;
                    }
                    uVar15 = uVar15 + 1;
                  } while ((ushort)psVar12[1] != uVar15);
                }
                uVar15 = 0;
                iVar18 = uStack_48 * 0xe8 + 0x54;
                iVar11 = iVar11 * 4 + 0x38;
                do {
                  if (((uint)(ushort)psVar12[2] & 1 << (uVar15 & 0xff)) != 0) {
                    iVar22 = piVar7[4] + uStack_48 * 0xe8;
                    uVar24 = *(uint *)(iVar22 + iVar11) & ~(0xff << (uVar15 << 3 & 0xff));
                    *(uint *)(iVar22 + iVar11) = uVar24;
                    iVar16 = iVar16 + 1;
                    *(uint *)(piVar7[4] + uStack_48 * 0xe8 + iVar11) =
                         uVar24 | iVar6 << (uVar15 << 3 & 0xff);
                    if (iVar6 == 0xe) {
                      iVar22 = piVar7[4];
                      uVar24 = *(uint *)(iVar22 + iVar18) | 0x200;
LAB_00157254:
                      *(uint *)(iVar22 + iVar18) = uVar24;
                    }
                    else {
                      if (0xe < iVar6) {
                        if (iVar6 == 0x10) {
                          iVar22 = piVar7[4];
                          uVar24 = *(uint *)(iVar22 + iVar18) | 0x10000;
                        }
                        else {
                          if (iVar6 == 0x12) goto LAB_0015725c;
                          if (iVar6 != 0x16) goto LAB_0015726c;
                          iVar22 = piVar7[4];
                          uVar24 = *(uint *)(iVar22 + iVar18) | 0x400;
                        }
                        goto LAB_00157254;
                      }
                      if (iVar6 == 2) {
                        iVar22 = piVar7[4];
                        uVar24 = *(uint *)(iVar22 + iVar18) | 1;
                        goto LAB_00157254;
                      }
                      if (iVar6 != 4) {
                        if (iVar6 == 8) {
                          iVar22 = piVar7[4];
                          uVar24 = *(uint *)(iVar22 + iVar18) | 2;
                        }
                        else {
                          if (iVar6 != 0xc) goto LAB_0015726c;
                          iVar22 = piVar7[4];
                          uVar24 = *(uint *)(iVar22 + iVar18) | 0x100;
                        }
                        goto LAB_00157254;
                      }
LAB_0015725c:
                      *(uint *)(piVar7[4] + iVar18) = *(uint *)(piVar7[4] + iVar18) | 0x1000000;
                    }
LAB_0015726c:
                    iVar6 = iVar6 + 1;
                  }
                  switch(*psVar12) {
                  case 3:
                  case 5:
                  case 6:
                    if (iVar16 == 2) goto code_r0x001572c8;
                    break;
                  case 4:
                    if (iVar16 == 1) goto code_r0x001572c8;
                    break;
                  case 8:
                    if (iVar16 == 3) goto code_r0x001572c8;
                  }
                  uVar15 = uVar15 + 1;
                } while ((int)uVar15 < 4);
code_r0x001572c8:
                uVar15 = uStack_4c + 1;
                uStack_4c = uVar15;
              } while (uVar15 < *(uint *)(iVar8 + 0x2c));
            }
            puVar4 = data_00157950;
            if (*(uint *)(iVar8 + 0x2c) != uVar15) break;
            if ((code *)*data_00157950 == (code *)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = (*(code *)*data_00157950)(0x10000,0x100,0,*(undefined4 *)(iVar8 + 0x3c));
            }
            iVar16 = uStack_48 * 0xe8 + 0xe0;
            *(int *)(piVar7[4] + iVar16) = iVar6;
            if (iVar6 == 0) break;
            sub_main_00300CDC(iVar6,*(int *)(iVar8 + 0x38) + iVar8,*(undefined4 *)(iVar8 + 0x3c));
            iVar11 = *(int *)(iVar8 + 0x3c);
            *(int *)(piVar7[4] + uStack_48 * 0xe8 + 0xe4) = iVar11;
            iVar6 = *(int *)(iVar8 + 0x30) + iVar8;
            if (*(uint *)(iVar8 + 0x34) != 0) {
              uVar14 = *(uint *)(iVar8 + 0x34) & 1;
              if (uVar14 != 0) {
                iVar11 = 0x5c;
              }
              uVar15 = 0;
              if (uVar14 != 0) {
                iVar11 = iVar11 + uStack_48 * 0xe8;
                do {
                  if (0xf < *(ushort *)(iVar6 + uVar15 * 8 + 4)) {
                    *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              if (uVar14 < *(uint *)(iVar8 + 0x34)) {
                iVar11 = uStack_48 * 0xe8 + 0x5c;
                do {
                  iVar18 = iVar6 + uVar14 * 8;
                  if (0xf < *(ushort *)(iVar18 + 4)) {
                    *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                  }
                  if (0xf < *(ushort *)(iVar18 + 0xc)) {
                    *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                  }
                  uVar14 = uVar14 + 2;
                } while (uVar14 < *(uint *)(iVar8 + 0x34));
              }
            }
            iVar11 = uStack_48 * 0xe8 + 0x5c;
            if (*(int *)(piVar7[4] + iVar11) != 0) {
              if ((code *)*puVar4 == (code *)0x0) {
                iVar18 = 0;
              }
              else {
                iVar18 = (*(code *)*puVar4)(0x10000,0x100,0,*(int *)(piVar7[4] + iVar11) * 0x14);
              }
              *(int *)(piVar7[4] + uStack_48 * 0xe8 + 0x58) = iVar18;
              if (iVar18 == 0) break;
              *(undefined4 *)(piVar7[4] + iVar11) = 0;
            }
            uVar14 = 0;
            if (*(int *)(iVar8 + 0x34) != 0) {
              iVar18 = uStack_48 * 0xe8 + 0x58;
              do {
                iVar21 = piVar7[4];
                iVar23 = 0;
                piVar13 = (int *)(iVar6 + uVar14 * 8);
                iVar22 = -1;
                iVar20 = 0;
                pcVar25 = (char *)(*piVar13 + *(int *)(iVar21 + iVar16));
                if (*pcVar25 == '\0') {
LAB_00157520:
                  iVar23 = 4;
                }
                else {
                  do {
                    cVar3 = pcVar25[iVar20];
                    if (cVar3 != '.') {
                      iVar5 = iVar22;
                    } else {
                      iVar5 = iVar20;
                    }
                    iVar22 = iVar5;
                    if (cVar3 != '.' && iVar22 != -1) {
                      if ((cVar3 == 'x' || cVar3 == 'y') || (cVar3 == 'z' || cVar3 == 'w')) {
                        iVar23 = iVar23 + 1;
                      }
                      else {
                        iVar22 = -1;
                        iVar23 = 0;
                      }
                    }
                    iVar20 = iVar20 + 1;
                  } while (pcVar25[iVar20] != '\0');
                  if (iVar23 == 0) goto LAB_00157520;
                }
                uVar15 = (uint)*(ushort *)((int)piVar13 + 6);
                if (uVar15 < 0x10) {
                  uVar24 = (uint)*(ushort *)(piVar13 + 1);
                  iVar20 = uVar15 - uVar24;
                  if (uVar15 == uVar24) {
                    if (iVar23 == 1) {
                      *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_00157958
                      ;
                    }
                    else if (iVar23 == 2) {
                      *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_0015795C
                      ;
                    }
                    else if (iVar23 == 3) {
                      *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_00157960
                      ;
                    }
                    else if (iVar23 == 4) {
                      *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_00157964
                      ;
                    }
                  }
                  else if (iVar20 == 1) {
                    *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_00157968;
                  }
                  else if (iVar20 == 2) {
                    *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_0015796C;
                  }
                  else if (iVar20 == 3) {
                    *(undefined4 *)(iVar21 + uStack_48 * 0xe8 + uVar24 * 8 + 0x60) = data_00157970;
                  }
                  *(int *)(piVar7[4] + uStack_48 * 0xe8 + (uint)*(ushort *)(piVar13 + 1) * 8 + 100)
                       = *piVar13;
                  if (iVar22 != -1) {
                    pcVar25[iVar22] = '\0';
                  }
                }
                else if (uVar15 < 0x70) {
                  uVar15 = (uVar15 - *(ushort *)(piVar13 + 1)) + 1;
                  *(uint *)(*(int *)(iVar21 + iVar18) + *(int *)(iVar21 + iVar11) * 0x14 + 0x10) =
                       uVar15;
                  if (iVar23 == 1) {
                    iVar20 = *(int *)(piVar7[4] + iVar11);
                    iVar21 = *(int *)(piVar7[4] + iVar18);
                    uVar26 = data_00157958;
LAB_001576dc:
                    *(undefined4 *)(iVar21 + iVar20 * 0x14) = uVar26;
                  }
                  else if (iVar23 == 2) {
                    iVar21 = piVar7[4];
                    if ((uVar15 & 1) != 0) {
                      iVar20 = *(int *)(iVar21 + iVar11);
                      iVar21 = *(int *)(iVar21 + iVar18);
                      uVar26 = data_0015795C;
                      goto LAB_001576dc;
                    }
                    *(undefined4 *)(*(int *)(iVar21 + iVar18) + *(int *)(iVar21 + iVar11) * 0x14) =
                         data_00157968;
                  }
                  else if (iVar23 == 3) {
                    iVar21 = (int)((ulonglong)((longlong)data_00157974 * (longlong)(int)uVar15) >>
                                  0x20);
                    iVar20 = piVar7[4];
                    if (uVar15 + (iVar21 - (iVar21 >> 0x1f)) * -3 == 0) {
                      *(undefined4 *)(*(int *)(iVar20 + iVar18) + *(int *)(iVar20 + iVar11) * 0x14)
                           = data_0015796C;
                    }
                    else {
                      *(undefined4 *)(*(int *)(iVar20 + iVar18) + *(int *)(iVar20 + iVar11) * 0x14)
                           = data_00157960;
                    }
                  }
                  else if (iVar23 == 4) {
                    iVar20 = piVar7[4];
                    if ((uVar15 & 3) == 0) {
                      *(undefined4 *)(*(int *)(iVar20 + iVar18) + *(int *)(iVar20 + iVar11) * 0x14)
                           = data_00157970;
                    }
                    else {
                      *(undefined4 *)(*(int *)(iVar20 + iVar18) + *(int *)(iVar20 + iVar11) * 0x14)
                           = data_00157964;
                    }
                  }
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 4)
                       = *(ushort *)(piVar13 + 1) - 0x10;
                  if (iVar22 == -1) {
                    *(undefined4 *)
                     (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 0;
                  }
                  else {
                    cVar3 = pcVar25[iVar22 + 1];
                    if (cVar3 == 'w') {
                      *(undefined4 *)
                       (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 3;
                    }
                    else if (cVar3 == 'x') {
                      *(undefined4 *)
                       (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 0;
                    }
                    else if (cVar3 == 'y') {
                      *(undefined4 *)
                       (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 1;
                    }
                    else if (cVar3 == 'z') {
                      *(undefined4 *)
                       (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 2;
                    }
                    else {
                      *(undefined4 *)
                       (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 0;
                    }
                    pcVar25[iVar22] = '\0';
                  }
                  *(int *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 0xc)
                       = *piVar13;
                  *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                }
                else if (uVar15 < 0x78) {
                  *(undefined4 *)(*(int *)(iVar21 + iVar18) + *(int *)(iVar21 + iVar11) * 0x14) =
                       data_00157C04;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 4)
                       = *(ushort *)(piVar13 + 1) - 0x70;
                  *(undefined4 *)
                   (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 0;
                  *(int *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 0xc)
                       = *piVar13;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) +
                           *(int *)(piVar7[4] + iVar11) * 0x14 + 0x10) =
                       ((uint)*(ushort *)((int)piVar13 + 6) - (uint)*(ushort *)(piVar13 + 1)) + 1;
                  *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                }
                else {
                  *(undefined4 *)(*(int *)(iVar21 + iVar18) + *(int *)(iVar21 + iVar11) * 0x14) =
                       data_00157C08;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 4)
                       = *(ushort *)(piVar13 + 1) - 0x78;
                  *(undefined4 *)
                   (*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 8) = 0;
                  *(int *)(*(int *)(piVar7[4] + iVar18) + *(int *)(piVar7[4] + iVar11) * 0x14 + 0xc)
                       = *piVar13;
                  *(uint *)(*(int *)(piVar7[4] + iVar18) +
                           *(int *)(piVar7[4] + iVar11) * 0x14 + 0x10) =
                       ((uint)*(ushort *)((int)piVar13 + 6) - (uint)*(ushort *)(piVar13 + 1)) + 1;
                  *(int *)(piVar7[4] + iVar11) = *(int *)(piVar7[4] + iVar11) + 1;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)(iVar8 + 0x34));
            }
            uStack_48 = uStack_48 + 1;
          } while (uStack_48 < *(uint *)(param_4 + 4));
        }
        iVar6 = data_00157C0C;
        if (*(uint *)(param_4 + 4) == uStack_48) {
          iVar8 = 0;
          if (0 < param_1) {
            do {
              uVar14 = *(uint *)(param_2 + iVar8 * 4);
              piVar13 = *(int **)(*(int *)(iVar6 + 8) + (uVar14 & 0x1ff) * 4 + 0x808);
              if (piVar13 != (int *)0x0) {
                do {
                  puVar1 = (uint *)(piVar13 + 2);
                  if (*puVar1 != uVar14) {
                    piVar13 = (int *)piVar13[6];
                  }
                } while (*puVar1 != uVar14 && piVar13 != (int *)0x0);
              }
              iVar16 = *piVar13;
              if (iVar16 != 0) {
                iVar11 = *(int *)(iVar16 + 0x18) + -1;
                *(int *)(iVar16 + 0x18) = iVar11;
                if (iVar11 == 0) {
                  sub_main_0016E210(*piVar13);
                }
              }
              piVar13[1] = iVar8;
              *piVar13 = (int)piVar7;
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_1);
          }
          piVar7[6] = param_1;
          piVar7[7] = 0;
          iVar6 = *(int *)(iVar6 + 8);
          piVar7[8] = *(int *)(iVar6 + 0x1008);
          if (*(int *)(iVar6 + 0x1008) != 0) {
            *(int **)(*(int *)(iVar6 + 0x1008) + 0x1c) = piVar7;
          }
          *(int **)(iVar6 + 0x1008) = piVar7;
        }
      }
    }
  }
  return;
}

