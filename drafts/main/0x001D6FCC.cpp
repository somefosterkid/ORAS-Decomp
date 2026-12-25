//@flags: O2
//! 0x001D6FCC sub_main_001D6FCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
static inline bool SCARRY4(s32 a, s32 b) { s32 r = (s32)((u32)a + (u32)b); return ((a ^ r) & (b ^ r)) < 0; }
extern "C" void sub_main_001C9E48(...);
extern "C" int * sub_main_001C9EA0(...);
extern "C" int sub_main_001D1FF8(...);
extern "C" int * sub_main_001DAEB8(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_001D7A3C[];
extern int data_001D7A44;
extern "C" undefined4 sub_main_001D6FCC(uint *param_1,int param_2,uint *param_3)
{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int *piStack_50;
  uint *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  uint *puStack_30;
  int iStack_2c;
  uint *puStack_28;
  
  puVar2 =((uint *)"...");
  piVar4 = data_001D7A3C;
  bVar17 = true;
  puStack_30 = param_1;
  iStack_2c = param_2;
  puStack_28 = param_3;
  if (*data_001D7A3C == 0) {
    uVar12 = 1;
    sub_main_001D1FF8();
    iVar10 = 0x80;
    *puVar2 = 0x11d;
    puVar9 = puVar2;
    do {
      uVar1 = uVar12 * 2;
      puVar9[1] = uVar12;
      if (0xff < (int)uVar1) {
        uVar1 = uVar1 ^ *puVar2;
      }
      puVar9 = puVar9 + 2;
      *puVar9 = uVar1;
      uVar12 = uVar1 * 2;
      if (0xff < (int)uVar12) {
        uVar12 = uVar12 ^ *puVar2;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    puVar2[puVar2[1] + 0x101] = 0;
    uVar12 = 1;
    do {
      uVar1 = uVar12 + 2;
      puVar2[puVar2[uVar12 + 1] + 0x101] = uVar12;
      puVar2[puVar2[uVar12 + 2] + 0x101] = uVar12 + 1;
      uVar12 = uVar1;
    } while ((int)uVar1 < 0xff);
    *piVar4 = 1;
  }
  iVar10 = iStack_2c;
  puVar2 = puStack_30;
  puStack_38 = (undefined4 *)((int)param_3 + 0x1fU & 0xffffffe0);
  piStack_50 = (int *)sub_main_001C9EA0((int)puStack_38 << 2);
  if (piStack_50 == (int *)0x0) {
    return 0;
  }
  iVar13 = 0;
  if ((int)param_3 < 1) {
LAB_001d7180:
    sub_main_001C9E48(piStack_50);
    return 1;
  }
  do {
    uVar12 =((uint *)"...")[iVar13 + 1];
    if (uVar12 == 0) {
      uVar1 = puVar2[iVar10 + -1];
    }
    else if (uVar12 == 1) {
      uVar1 = 0;
      iVar11 = 0;
      if (0 < iVar10) {
        do {
          puVar9 = puVar2 + iVar11;
          iVar11 = iVar11 + 1;
          uVar1 = uVar1 ^ *puVar9;
        } while (iVar11 < iVar10);
      }
    }
    else {
      uVar1 = *puVar2;
      iVar11 = 1;
      if (1 < iVar10) {
        do {
          bVar16 = uVar1 == 0;
          if (uVar12 == 0 || bVar16) {
            uVar1 = 0;
          }
          uVar5 = uVar1;
          if (((uVar12 != 0 && !bVar16) && uVar12 != 1) && (uVar5 = uVar12, uVar1 != 1)) {
            uVar1 =((uint *)"...")[uVar1 + 0x101] +((uint *)"...")[uVar12 + 0x101];
            iVar14 = (int)((longlong)(int)uVar1 * (longlong)data_001D7A44 +
                           ((ulonglong)uVar1 << 0x20) >> 0x20);
            uVar5 =((uint *)"...")[uVar1 + ((iVar14 >> 7) - (iVar14 >> 0x1f)) * -0xff + 1];
          }
          puVar9 = puVar2 + iVar11;
          iVar11 = iVar11 + 1;
          uVar1 = uVar5 ^ *puVar9;
        } while (iVar11 < iVar10);
      }
    }
    if (uVar1 != 0) {
      bVar17 = false;
    }
    iVar11 = iVar13 + 1;
    piStack_50[(int)param_3 + (-1 - iVar13)] = uVar1;
    iVar13 = iVar11;
  } while (iVar11 < (int)param_3);
  if (bVar17) goto LAB_001d7180;
  puStack_48 = puStack_38;
  puStack_4c = param_3;
  if (param_3 == (uint *)0x0) {
    sub_main_001C9E48(piStack_50);
    return 0;
  }
  if (((int)param_3 < 2) || (*piStack_50 != 0)) {
    iVar10 = (int)param_3 << 2;
    piVar4 = piStack_50;
LAB_001d7204:
    sub_main_00300CDC(piStack_50,piVar4,iVar10);
  }
  else {
    for (puVar2 = (uint *)0x1; ((int)puVar2 < (int)param_3 && (piStack_50[(int)puVar2] == 0));
        puVar2 = (uint *)((int)puVar2 + 1)) {
    }
    if (puVar2 != param_3) {
      puStack_4c = (uint *)((int)param_3 - (int)puVar2);
      piVar4 = piStack_50 + (int)puVar2;
      iVar10 = (int)puStack_4c * 4;
      goto LAB_001d7204;
    }
    piStack_50 = (int *)*((u32 *)"...");
  }
  if (*piStack_50 == 0) goto LAB_001d7a10;
  puStack_44 = (undefined4 *)0x0;
  puStack_40 = (uint *)0x0;
  uStack_3c = 0;
  puVar6 = puStack_44;
  if ((int)param_3 < 0) goto joined_r0x001d7400;
  uVar12 = (uint)(param_3 + 8) & 0xffffffe0;
  puVar2 = (uint *)((int)param_3 + 1);
  puVar3 = (undefined4 *)sub_main_001C9EA0();
  puVar6 = puStack_44;
  if (puVar3 == (undefined4 *)0x0) goto joined_r0x001d7400;
  sub_main_003016E0(puVar3,uVar12 << 2);
  puStack_40 = puVar2;
  uStack_3c = uVar12;
  if (puStack_44 != (undefined4 *)0x0) {
    sub_main_001C9E48();
  }
  *puVar3 = 1;
  puStack_44 = puVar3;
  piVar4 = (int *)sub_main_001DAEB8(&puStack_44,&piStack_50);
  if (piVar4 == (int *)0x0) {
    puStack_48 = (undefined4 *)0x0;
    puStack_4c = (uint *)0x0;
    if (piStack_50 != (int *)0x0) {
      sub_main_001C9E48();
      piStack_50 = (int *)0x0;
    }
    uStack_3c = 0;
    puStack_40 = (uint *)0x0;
    if (puStack_44 == (undefined4 *)0x0) {
      return 0;
    }
    sub_main_001C9E48();
    return 0;
  }
  iVar10 = piVar4[1] + -1;
  sub_main_001D1FF8();
  if (iVar10 == 1) {
    puVar6 = (undefined4 *)sub_main_001C9EA0(4);
    if (puVar6 != (undefined4 *)0x0) {
      iVar10 = 1;
      param_3 = (uint *)((piVar4[1] + -1) * 4 + -4);
      *puVar6 = *(undefined4 *)(*piVar4 + (int)param_3);
LAB_001d748c:
      if (puVar6 != (undefined4 *)0x0) {
        piVar4[2] = 0;
        piVar4[1] = 0;
        if (*piVar4 != 0) {
          sub_main_001C9E48(*piVar4);
          *piVar4 = 0;
        }
        iVar13 = 0;
        puStack_38 = (undefined4 *)sub_main_001C9EA0(iVar10 << 2);
        sub_main_001D1FF8();
        if (puStack_38 != (undefined4 *)0x0) {
          puVar3 = puStack_38;
          if (0 < iVar10) {
            do {
              param_3 = (uint *)0x1;
              if (puVar6[iVar13] == 0) {
                sub_main_001C9E48(puStack_38);
                puVar3 = (undefined4 *)0x0;
                break;
              }
              puVar9 = (uint *)((uint *)"...")[0x100 -((uint *)"...")[puVar6[iVar13] + 0x101]];
              if (puVar9 == (uint *)0xffffffff) {
LAB_001d7910:
                sub_main_001C9E48(puStack_38);
                goto LAB_001d7918;
              }
              iVar11 = 0;
              if (0 < iVar10) {
                do {
                  if (iVar13 != iVar11) {
                    puVar7 = (uint *)puVar6[iVar11];
                    if (puVar7 != (uint *)0x0) {
                      puVar2 = puVar9;
                    }
                    if (puVar7 != (uint *)0x0 && puVar9 != (uint *)0x0) {
                      puVar8 = puVar2;
                      if (puVar7 != (uint *)0x1) {
                        puVar8 = puVar7;
                      }
                      if (puVar7 != (uint *)0x1 && puVar9 != (uint *)0x1) {
                        uVar12 =((uint *)"...")[(int)puVar8 + 0x101] +((uint *)"...")[(int)puVar9 + 0x101];
                        iVar14 = (int)((longlong)(int)uVar12 * (longlong)data_001D7A44 +
                                       ((ulonglong)uVar12 << 0x20) >> 0x20);
                        puVar2 = (uint *)(((iVar14 >> 7) - (iVar14 >> 0x1f)) * -0xff);
                        puVar8 = (uint *)((uint *)"...")[(int)puVar2 + uVar12 + 1];
                      }
                    }
                    else {
                      puVar8 = (uint *)0x0;
                    }
                    puVar8 = (uint *)((uint)puVar8 ^ 1);
                    if (param_3 == (uint *)0x0 || puVar8 == (uint *)0x0) {
                      param_3 = (uint *)0x0;
                    }
                    else {
                      bVar17 = param_3 != (uint *)0x1;
                      puVar7 = puVar8;
                      if (bVar17) {
                        puVar7 = param_3;
                      }
                      param_3 = puVar7;
                      if (bVar17 && puVar8 != (uint *)0x1) {
                        uVar12 =((uint *)"...")[(int)param_3 + 0x101] +((uint *)"...")[(int)puVar8 + 0x101];
                        puVar2 = (uint *)((longlong)(int)uVar12 * (longlong)data_001D7A44 +
                                          ((ulonglong)uVar12 << 0x20) >> 0x20);
                        param_3 = (uint *)((uint *)"...")
                                          [uVar12 + (((int)puVar2 >> 7) - ((int)puVar2 >> 0x1f)) *
                                                    -0xff + 1];
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar10);
                if (param_3 == (uint *)0x0) goto LAB_001d7910;
              }
              if (puVar9 == (uint *)0x0) {
                puVar7 = *(uint **)(piVar4[3] + piVar4[4] * 4 + -4);
              }
              else if (puVar9 == (uint *)0x1) {
                puVar7 = (uint *)0x0;
                iVar11 = 0;
                if (0 < piVar4[4]) {
                  do {
                    iVar14 = iVar11 * 4;
                    iVar11 = iVar11 + 1;
                    puVar7 = (uint *)((uint)puVar7 ^ *(uint *)(piVar4[3] + iVar14));
                  } while (iVar11 < piVar4[4]);
                }
              }
              else {
                iVar11 = 1;
                puVar7 = *(uint **)piVar4[3];
                if (1 < piVar4[4]) {
                  do {
                    bVar17 = puVar7 == (uint *)0x0;
                    if (puVar9 == (uint *)0x0 || bVar17) {
                      puVar7 = (uint *)0x0;
                    }
                    puVar8 = puVar7;
                    if (((puVar9 != (uint *)0x0 && !bVar17) && puVar9 != (uint *)0x1) &&
                       (puVar8 = puVar9, puVar7 != (uint *)0x1)) {
                      uVar12 =((uint *)"...")[(int)puVar7 + 0x101] +((uint *)"...")[(int)puVar9 + 0x101];
                      iVar14 = (int)((longlong)(int)uVar12 * (longlong)data_001D7A44 +
                                     ((ulonglong)uVar12 << 0x20) >> 0x20);
                      puVar8 = (uint *)((uint *)"...")
                                       [uVar12 + ((iVar14 >> 7) - (iVar14 >> 0x1f)) * -0xff + 1];
                    }
                    puVar2 = (uint *)((undefined4 *)piVar4[3])[iVar11];
                    iVar11 = iVar11 + 1;
                    puVar7 = (uint *)((uint)puVar8 ^ (uint)puVar2);
                  } while (iVar11 < piVar4[4]);
                }
              }
              if (param_3 == (uint *)0x0) {
                puVar8 = (uint *)0xffffffff;
                puVar9 = (uint *)0x0;
              }
              else {
                puVar9 = (uint *)(-((uint *)"...")[(int)param_3 + 0x101] + 0xff);
                puVar8 = (uint *)((uint *)"...")[-((uint *)"...")[(int)param_3 + 0x101] + 0x100];
              }
              param_3 = puVar9;
              if (puVar7 == (uint *)0x0 || puVar8 == (uint *)0x0) {
                puVar9 = (uint *)0x0;
              }
              else {
                puVar9 = puVar8;
                if (puVar7 != (uint *)0x1) {
                  puVar9 = puVar7;
                }
                if (puVar7 != (uint *)0x1 && puVar8 != (uint *)0x1) {
                  uVar12 =((uint *)"...")[(int)puVar8 + 0x101] +((uint *)"...")[(int)puVar9 + 0x101];
                  iVar11 = (int)((longlong)(int)uVar12 * (longlong)data_001D7A44 +
                                 ((ulonglong)uVar12 << 0x20) >> 0x20);
                  puVar9 = (uint *)((uint *)"...")
                                   [((iVar11 >> 7) - (iVar11 >> 0x1f)) * -0xff + uVar12 + 1];
                  param_3 =((uint *)"...");
                }
              }
              ((uint * *)puStack_38)[iVar13] = puVar9;
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar10);
          }
          if (puVar3 != (undefined4 *)0x0) {
            piVar4[5] = 0;
            piVar4[4] = 0;
            if (piVar4[3] != 0) {
              sub_main_001C9E48();
              piVar4[3] = 0;
            }
            if (0 < iVar10) {
              param_3 =((uint *)"...");
            }
            iVar13 = 0;
            if (0 < iVar10) {
              do {
                if (puVar6[iVar13] == 0) {
                  uVar12 = 0xffffffff;
                }
                else {
                  uVar12 = param_3[puVar6[iVar13] + 0x101];
                }
                bVar17 = SCARRY4(uVar12,1);
                iVar11 = uVar12 + 1;
                iVar15 = (iStack_2c - uVar12) + -1;
                iVar14 = iStack_2c - uVar12;
                if (uVar12 != 0xffffffff) {
                  bVar17 = SBORROW4(iStack_2c,iVar15);
                  iVar11 = iStack_2c - iVar15;
                  iVar14 = iStack_2c;
                }
                if ((uVar12 == 0xffffffff || iVar14 == iVar15) || iVar11 < 0 != bVar17) {
                  sub_main_001C9E48(puVar3);
                  sub_main_001C9E48(puVar6);
                  uStack_3c = 0;
                  puStack_40 = (uint *)0x0;
                  if (puStack_44 != (undefined4 *)0x0) {
                    sub_main_001C9E48();
                    puStack_44 = (undefined4 *)0x0;
                  }
                  puStack_48 = (undefined4 *)0x0;
                  puStack_4c = (uint *)0x0;
                  if (piStack_50 == (int *)0x0) {
                    return 0;
                  }
                  sub_main_001C9E48();
                  return 0;
                }
                puVar2 = puVar3 + iVar13;
                iVar13 = iVar13 + 1;
                puStack_30[iVar15] = puStack_30[iVar15] ^ *puVar2;
              } while (iVar13 < iVar10);
            }
            sub_main_001C9E48(puVar3);
            sub_main_001C9E48(puVar6);
            uStack_3c = 0;
            puStack_40 = (uint *)0x0;
            if (puStack_44 != (undefined4 *)0x0) {
              sub_main_001C9E48();
              puStack_44 = (undefined4 *)0x0;
            }
LAB_001d7a10:
            puStack_48 = (undefined4 *)0x0;
            puStack_4c = (uint *)0x0;
            if (piStack_50 != (int *)0x0) {
              sub_main_001C9E48();
            }
            return 1;
          }
        }
LAB_001d7918:
        sub_main_001C9E48(puVar6);
        piVar4[5] = 0;
        piVar4[4] = 0;
        if (piVar4[3] != 0) {
          sub_main_001C9E48();
          piVar4[3] = 0;
        }
        uStack_3c = 0;
        puStack_40 = (uint *)0x0;
        puVar6 = (undefined4 *)0x0;
        if (puStack_44 != (undefined4 *)0x0) {
          sub_main_001C9E48();
          puStack_44 = (undefined4 *)0x0;
          puVar6 = puStack_44;
        }
        goto joined_r0x001d7400;
      }
    }
  }
  else {
    puVar2 = (uint *)(iVar10 * 4);
    puStack_38 = (undefined4 *)sub_main_001C9EA0();
    if (puStack_38 != (undefined4 *)0x0) {
      sub_main_003016E0(puStack_38,puVar2);
      iVar13 = data_001D7A44;
      puVar9 =((uint *)"...");
      iVar11 = 0;
      uVar12 = 0;
      do {
        if (iVar10 <= iVar11) break;
        if (uVar12 == 0) {
          param_3 = (uint *)0xfffffffc;
          uVar1 = *(uint *)(*piVar4 + piVar4[1] * 4 + -4);
LAB_001d7378:
          if (uVar1 == 0) {
            if (uVar12 != 0) goto LAB_001d7854;
            break;
          }
        }
        else {
          if (uVar12 != 1) {
            iVar14 = piVar4[1];
            param_3 = (uint *)0x1;
            if (1 < iVar14) {
              puVar2 = puVar9 + uVar12;
            }
            uVar1 = *(uint *)*piVar4;
            if (1 < iVar14) {
              puVar7 = puVar2 + 0x101;
              do {
                bVar17 = uVar1 == 0;
                if (uVar12 == 0 || bVar17) {
                  uVar1 = 0;
                }
                uVar5 = uVar1;
                if (((uVar12 != 0 && !bVar17) && uVar12 != 1) && (uVar5 = uVar12, uVar1 != 1)) {
                  uVar1 = puVar9[uVar1 + 0x101] + *puVar7;
                  iVar15 = (int)((longlong)(int)uVar1 * (longlong)iVar13 +
                                 ((ulonglong)uVar1 << 0x20) >> 0x20);
                  uVar5 = puVar9[uVar1 + ((iVar15 >> 7) - (iVar15 >> 0x1f)) * -0xff + 1];
                }
                puVar2 = (uint *)((uint *)*piVar4)[(int)param_3];
                param_3 = (uint *)((int)param_3 + 1);
                uVar1 = uVar5 ^ (uint)puVar2;
              } while ((int)param_3 < iVar14);
            }
            goto LAB_001d7378;
          }
          uVar1 = 0;
          param_3 = (uint *)0x0;
          if (0 < piVar4[1]) {
            do {
              puVar2 = *(uint **)(*piVar4 + (int)param_3 * 4);
              param_3 = (uint *)((int)param_3 + 1);
              uVar1 = uVar1 ^ (uint)puVar2;
            } while ((int)param_3 < piVar4[1]);
            goto LAB_001d7378;
          }
LAB_001d7854:
          param_3 = (uint *)puVar9[0x100 - puVar9[uVar12 + 0x101]];
          ((uint * *)puStack_38)[iVar11] = param_3;
          iVar11 = iVar11 + 1;
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < 0x100);
      puVar6 = puStack_38;
      if (iVar11 == iVar10) goto LAB_001d748c;
      sub_main_001C9E48();
    }
  }
  piVar4[2] = 0;
  piVar4[1] = 0;
  if (*piVar4 != 0) {
    sub_main_001C9E48();
    *piVar4 = 0;
  }
  piVar4[5] = 0;
  piVar4[4] = 0;
  if (piVar4[3] != 0) {
    sub_main_001C9E48();
    piVar4[3] = 0;
  }
  uStack_3c = 0;
  puStack_40 = (uint *)0x0;
  puVar6 = (undefined4 *)0x0;
  if (puStack_44 != (undefined4 *)0x0) {
    sub_main_001C9E48();
    puStack_44 = (undefined4 *)0x0;
    puVar6 = puStack_44;
  }
joined_r0x001d7400:
  puStack_44 = puVar6;
  if (piStack_50 != (int *)0x0) {
    puStack_48 = (undefined4 *)0x0;
    puStack_4c = (uint *)0x0;
    sub_main_001C9E48();
  }
  return 0;
}

