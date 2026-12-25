//! 0x002D295C sub_main_002D295C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(void* p, u32 n);
extern "C" undefined8 sub_main_00300CDC(uint *param_1,uint *param_2,uint param_3,byte param_4);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern int data_0000009F;
extern int data_002D2F14;
extern int data_002D3210;
extern undefined4 data_002D3214;
extern "C" int sub_main_002D295C(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5, byte *param_6,uint *param_7,uint *param_8,u8 *param_9)
{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 uVar8;
  ushort *puVar9;
  uint *iVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  byte bVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  undefined1 *puVar25;
  bool bVar26;
  uint *puVar27;
  int iVar28;
  undefined1 uVar5;
  
  iVar28 = 0;
  puVar19 = (uint *)(param_4 + (int)param_7 * 0xc);
  bVar13 = *param_6;
  *(undefined4 *)(param_9 + 0x6c0) = 0;
  puVar16 = param_1;
  do {
    if (param_8 <= param_7) {
      return (int)puVar16 - (int)param_1;
    }
    puVar27 = (uint *)(uint)bVar13;
    puVar9 = (ushort *)(param_5 + iVar28 * 0x10);
    uVar2 = *puVar9;
    if (uVar2 == 0) {
      puVar20 = puVar27;
      if (puVar27 < (uint *)0x80000000) {
        puVar20 = param_7;
      }
      if (puVar20 < (uint *)0x80000000) {
        iVar10 = (int)puVar27 - (int)param_7;
        if (0 < iVar10) {
          param_7 = (uint *)((int)param_7 + iVar10);
          puVar19 = puVar19 + iVar10 * 3;
        }
      }
      else {
        for (; param_7 != puVar27; param_7 = (uint *)((int)param_7 + 1)) {
          puVar19 = puVar19 + 3;
        }
      }
    }
    else {
      uVar8 = (undefined1)(uVar2 >> 8);
      if (param_3 == 0) {
        *puVar16 = uVar8;
        puVar16[1] = (char)uVar2;
      }
      else {
        *puVar16 = (char)uVar2;
        puVar16[1] = uVar8;
      }
      puVar6 = puVar16 + 2;
      puVar16 = puVar16 + (uint)uVar2 * 0xc + 6;
      for (; param_7 != puVar27; param_7 = (uint *)((int)param_7 + 1)) {
        uVar21 = *puVar19;
        puVar25 = puVar16;
        if (uVar21 != 0) {
          bVar13 = *(byte *)((int)puVar19 + 10);
          uVar23 = (uint)bVar13;
          puVar15 = (undefined4 *)puVar19[1];
          uVar8 = (undefined1)(short)puVar19[2];
          uVar4 = (undefined1)((ushort)(short)puVar19[2] >> 8);
          if (param_3 == 0) {
            *puVar6 = uVar4;
            puVar6[1] = uVar8;
            puVar6[2] = 0;
            puVar6[3] = bVar13;
          }
          else {
            *puVar6 = uVar8;
            puVar6[1] = uVar4;
            puVar6[2] = bVar13;
            puVar6[3] = 0;
          }
          uVar1 = uVar21 >> *(sbyte *)(data_002D2F14 + uVar23);
          uVar8 = (undefined1)(uVar1 >> 8);
          uVar4 = (undefined1)(uVar1 >> 0x10);
          uVar5 = (undefined1)(uVar1 >> 0x18);
          if (param_3 == 0) {
            puVar6[4] = uVar5;
            puVar6[5] = uVar4;
            puVar6[6] = uVar8;
            puVar6[7] = (char)uVar1;
          }
          else {
            puVar6[4] = (char)uVar1;
            puVar6[5] = uVar8;
            puVar6[6] = uVar4;
            puVar6[7] = uVar5;
          }
          if (uVar21 < 5) {
            if (param_3 == 0) {
              if (uVar23 == 3) {
                puVar6[8] = *(undefined1 *)((int)puVar15 + 1);
                puVar6[9] = *(undefined1 *)puVar15;
                if (uVar21 == 4) {
                  puVar6[10] = *(undefined1 *)((int)puVar15 + 3);
                  uVar8 = *(undefined1 *)((int)puVar15 + 2);
                }
                else {
                  uVar8 = 0;
                }
                puVar6[0xb] = uVar8;
                if (uVar21 != 4) {
                  puVar6[10] = uVar8;
                }
              }
              else {
                if (uVar23 != 4 && uVar23 != 9) goto LAB_002d2910;
                uVar12 = *puVar15;
                puVar6[8] = (char)((uint)uVar12 >> 0x18);
                puVar6[9] = (char)((uint)uVar12 >> 0x10);
                puVar6[10] = (char)((uint)uVar12 >> 8);
                puVar6[0xb] = (char)uVar12;
              }
            }
            else {
LAB_002d2910:
              puVar6[0xb] = 0;
              uVar23 = uVar21 - 1;
              puVar6[10] = 0;
              puVar6[9] = 0;
              puVar6[uVar21 + 7] = *(undefined1 *)((int)puVar15 + uVar23);
              if (uVar23 < 0x80000000) {
                if (0 < (int)uVar23) {
                  puVar17 = puVar6 + uVar21 + 7;
                  puVar16 = (undefined1 *)((int)puVar15 + uVar23);
                  if ((uVar23 & 1) != 0) {
                    puVar16 = puVar16 + -1;
                    puVar17 = puVar6 + uVar21 + 6;
                    *puVar17 = *puVar16;
                  }
                  for (iVar10 = (int)uVar23 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
                    puVar17[-1] = puVar16[-1];
                    puVar16 = puVar16 + -2;
                    puVar17 = puVar17 + -2;
                    *puVar17 = *puVar16;
                  }
                }
              }
              else {
                do {
                  uVar21 = uVar23 - 1;
                  puVar6[uVar23 + 7] = *(undefined1 *)((int)puVar15 + uVar21);
                  uVar23 = uVar21;
                } while (uVar21 != 0);
              }
            }
          }
          else {
            iVar10 = (int)puVar16 - param_2;
            uVar8 = (undefined1)((uint)iVar10 >> 8);
            uVar4 = (undefined1)((uint)iVar10 >> 0x10);
            uVar5 = (undefined1)((uint)iVar10 >> 0x18);
            if (param_3 == 0) {
              puVar6[8] = uVar5;
              puVar6[9] = uVar4;
              puVar6[10] = uVar8;
              puVar6[0xb] = (char)iVar10;
            }
            else {
              puVar6[8] = (char)iVar10;
              puVar6[9] = uVar8;
              puVar6[10] = uVar4;
              puVar6[0xb] = uVar5;
            }
            if (*(char *)((int)puVar19 + 0xb) == '\0') {
              if (param_3 == 0) {
                switch(uVar23) {
                case 3:
                  uVar3 = *(undefined2 *)puVar15;
                  puVar25 = puVar16 + 2;
                  *puVar16 = (char)((ushort)uVar3 >> 8);
                  puVar16[1] = (char)uVar3;
                  if (1 < (int)(puVar16 + (uVar21 - (int)puVar25) + 1)) {
                    iVar22 = 0;
                    iVar10 = (int)(puVar16 + (uVar21 - (int)puVar25) + 1) / 2;
                    puVar16 = puVar25;
                    do {
                      uVar3 = *(undefined2 *)((int)puVar15 + iVar22 * 2 + 2);
                      iVar10 = iVar10 + -1;
                      puVar25 = puVar16 + 2;
                      iVar22 = iVar22 + 1;
                      *puVar16 = (char)((ushort)uVar3 >> 8);
                      puVar16[1] = (char)uVar3;
                      puVar16 = puVar25;
                    } while (iVar10 != 0);
                  }
                  break;
                case 4:
                case 5:
                case 9:
                case 10:
                  uVar12 = *puVar15;
                  puVar25 = puVar16 + 4;
                  iVar10 = uVar21 - (int)puVar25;
                  *puVar16 = (char)((uint)uVar12 >> 0x18);
                  puVar16[1] = (char)((uint)uVar12 >> 0x10);
                  puVar16[2] = (char)((uint)uVar12 >> 8);
                  puVar16[3] = (char)uVar12;
                  if (3 < (int)(puVar16 + iVar10 + 3)) {
                    iVar28 = (int)(puVar16 + iVar10 + 3) >> 0x1f;
                    uVar12 = *(undefined4 *)(iVar28 + 0xa68);
                    bVar13 = 0;
                    if (*(char *)(iVar28 + 0xa88) != '\0') {
                      bVar13 = 0x80;
                    }
                    if (puVar16[iVar10 + 0x8d] == '\0') {
                      bVar14 = 0;
                    }
                    else {
                      bVar14 = 0x40;
                    }
                    bVar24 = 0;
                    if (puVar16[iVar10 + 0x8e] != '\0') {
                      bVar24 = 0x20;
                    }
                    pbVar7 = (byte *)(*(int *)(iVar28 + 0xa5c) + (int)puVar25 * 0x10);
                    bVar13 = bVar13 | (byte)((uint)uVar12 >> 0x18) | bVar14 | bVar24;
                    bVar24 = (byte)((uint)uVar12 >> 8);
                    bVar14 = (byte)((uint)uVar12 >> 0x10);
                    if (puVar15 == (undefined4 *)0xfffffffc) {
                      *pbVar7 = bVar13;
                      pbVar7[1] = bVar14;
                      pbVar7[2] = bVar24;
                      pbVar7[3] = (byte)uVar12;
                    }
                    else {
                      *pbVar7 = (byte)uVar12;
                      pbVar7[1] = bVar24;
                      pbVar7[2] = bVar14;
                      pbVar7[3] = bVar13;
                    }
                    uVar12 = *(undefined4 *)(iVar28 + 0x310);
                    bVar13 = (byte)((uint)uVar12 >> 8);
                    bVar14 = (byte)((uint)uVar12 >> 0x10);
                    bVar24 = (byte)((uint)uVar12 >> 0x18);
                    if (puVar15 == (undefined4 *)0xfffffffc) {
                      pbVar7[4] = bVar24;
                      pbVar7[5] = bVar14;
                      pbVar7[6] = bVar13;
                      pbVar7[7] = (byte)uVar12;
                    }
                    else {
                      pbVar7[4] = (byte)uVar12;
                      pbVar7[5] = bVar13;
                      pbVar7[6] = bVar14;
                      pbVar7[7] = bVar24;
                    }
                    if (puVar25 == (undefined1 *)0x0) {
                      iVar22 = 0;
                    }
                    else {
                      iVar22 = *(int *)(iVar28 + 0x30c) - (int)(puVar16 + 8);
                    }
                    bVar26 = puVar15 == (undefined4 *)0xfffffffc;
                    bVar13 = (byte)((uint)iVar22 >> 8);
                    bVar14 = (byte)((uint)iVar22 >> 0x10);
                    bVar24 = (byte)((uint)iVar22 >> 0x18);
                    if (bVar26) {
                      pbVar7[8] = bVar24;
                      pbVar7[9] = bVar14;
                      pbVar7[10] = bVar13;
                      pbVar7[0xb] = (byte)iVar22;
                    }
                    else {
                      pbVar7[8] = (byte)iVar22;
                      pbVar7[9] = bVar13;
                      pbVar7[10] = bVar14;
                      pbVar7[0xb] = bVar24;
                    }
                    bVar13 = (byte)*(undefined2 *)(puVar16 + iVar10 + 0x88);
                    bVar14 = (byte)((ushort)*(undefined2 *)(puVar16 + iVar10 + 0x88) >> 8);
                    if (bVar26) {
                      pbVar7[0xc] = bVar14;
                      pbVar7[0xd] = bVar13;
                    }
                    else {
                      pbVar7[0xc] = bVar13;
                      pbVar7[0xd] = bVar14;
                    }
                    bVar13 = (byte)*(undefined2 *)(puVar16 + iVar10 + 0x8a);
                    bVar14 = (byte)((ushort)*(undefined2 *)(puVar16 + iVar10 + 0x8a) >> 8);
                    if (bVar26) {
                      pbVar7[0xe] = bVar14;
                      pbVar7[0xf] = bVar13;
                    }
                    else {
                      pbVar7[0xe] = bVar13;
                      pbVar7[0xf] = bVar14;
                    }
                    if (puVar16[iVar10 + 0x90] != '\0' && puVar25 != (undefined1 *)0x0) {
                      iVar10 = *(int *)(iVar28 + 0xa60) + (int)puVar25 * 0x21;
                      if (*(int *)(iVar28 + 0x81c) == 0x21) {
                        sub_main_00300CDC(iVar10,*(undefined4 *)(iVar28 + 0x820),0x21);
                      }
                      else {
                        sub_main_0015EBE0(iVar10,0x21);
                      }
                    }
                    *param_7 = *(int *)(iVar28 + 0xa74) + 1;
                    sub_main_003016E0(iVar28 + 0xb0c,0xb4);
                    *(int *)(iVar28 + 0xa98) = *(int *)(iVar28 + 0xa74) + 1;
                    if (*(uint *)(iVar28 + 0xa70) <= *param_7) {
                      *(uint *)(iVar28 + 0xa90) = *(uint *)(iVar28 + 0xa70);
                      uVar21 = sub_main_002D295C(*(int *)(iVar28 + 0xa78) + 0x10,
                                                 *(int *)(iVar28 + 0xa78) + 8,(int)data_0000009F,
                                                 (undefined4 *)(iVar28 + 0xad0),iVar28 + 0xaa0,
                                                 data_002D3210,0,5,iVar28 + -4,param_1,param_2,
                                                 param_3,param_4);
                      if (*(uint *)(iVar28 + 0xa7c) < uVar21) {
                        if (*(char *)(iVar28 + 800) == '\0') {
                          *(undefined1 *)(iVar28 + 800) = 0x81;
                        }
                        return 0;
                      }
                      uVar12 = *(undefined4 *)(iVar28 + 0xa68);
                      sub_main_003016E0((undefined4 *)(iVar28 + 0xa68),0x158);
                      *(undefined4 *)(iVar28 + 0xa68) = uVar12;
                      *(undefined4 *)(iVar28 + 0xa9c) = 1;
                      *(undefined2 *)(iVar28 + 0xad8) = 0xb000;
                      uVar12 = data_002D3214;
                      *(undefined1 *)(iVar28 + 0xada) = 7;
                      *(undefined4 *)(iVar28 + 0xad0) = 4;
                      *(undefined4 *)(iVar28 + 0xad4) = uVar12;
                      *(undefined2 *)(iVar28 + 0xae4) = 0xb001;
                      *(undefined1 *)(iVar28 + 0xae6) = 4;
                      *(undefined4 *)(iVar28 + 0xadc) = 4;
                      *(int *)(iVar28 + 0xae0) = iVar28 + 0xa90;
                    }
                    return 1;
                  }
                  break;
                default:
                  goto LAB_002d2afc;
                }
              }
              else {
LAB_002d2afc:
                if (*(char *)(param_9 + 0x69c) == '\0' && param_7 == (uint *)0x16) {
                  *(undefined1 **)(param_9 + 0x6c0) = puVar16;
                }
                puVar25 = puVar16 + 1;
                *puVar16 = *(undefined1 *)puVar15;
                puVar17 = puVar16 + (uVar21 - (int)puVar25);
                if (0 < (int)puVar17) {
                  if (((uint)puVar17 & 1) != 0) {
                    *puVar25 = *(undefined1 *)((int)puVar15 + 1);
                    puVar15 = (undefined4 *)((int)puVar15 + 1);
                    puVar16 = puVar25;
                  }
                  for (iVar10 = (int)puVar17 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
                    puVar16[1] = *(undefined1 *)((int)puVar15 + 1);
                    puVar15 = (undefined4 *)((int)puVar15 + 2);
                    puVar16 = puVar16 + 2;
                    *puVar16 = *(undefined1 *)puVar15;
                  }
                  puVar25 = puVar25 + (int)puVar17;
                }
                if ((uVar21 & 1) != 0) {
                  *puVar25 = 0;
                  puVar25 = puVar25 + 1;
                }
              }
            }
            else if ((int)puVar27 - (int)param_7 != 1) {
              iVar22 = ((int)puVar27 - (int)param_7) + -1;
              puVar18 = puVar19 + 5;
              puVar20 = puVar19;
              do {
                puVar20 = puVar20 + 3;
                if ((short)*puVar18 == -0x5be0) {
                  uVar21 = *puVar20;
                  if ((uVar21 & 1) != 0) {
                    uVar21 = uVar21 + 1;
                  }
                  iVar11 = uVar21 + iVar10;
                  uVar8 = (undefined1)((uint)iVar11 >> 8);
                  uVar4 = (undefined1)((uint)iVar11 >> 0x10);
                  uVar5 = (undefined1)((uint)iVar11 >> 0x18);
                  if (param_3 == 0) {
                    puVar6[8] = uVar5;
                    puVar6[9] = uVar4;
                    puVar6[10] = uVar8;
                    puVar6[0xb] = (char)iVar11;
                  }
                  else {
                    puVar6[8] = (char)iVar11;
                    puVar6[9] = uVar8;
                    puVar6[10] = uVar4;
                    puVar6[0xb] = uVar5;
                  }
                }
                iVar22 = iVar22 + -1;
                puVar18 = puVar18 + 3;
              } while (iVar22 != 0);
            }
          }
          puVar6 = puVar6 + 0xc;
        }
        puVar19 = puVar19 + 3;
        puVar16 = puVar25;
      }
      uVar12 = *(undefined4 *)(puVar9 + 6);
      uVar8 = (undefined1)((uint)uVar12 >> 8);
      uVar4 = (undefined1)((uint)uVar12 >> 0x10);
      uVar5 = (undefined1)((uint)uVar12 >> 0x18);
      if (param_3 == 0) {
        *puVar6 = uVar5;
        puVar6[1] = uVar4;
        puVar6[2] = uVar8;
        puVar6[3] = (char)uVar12;
      }
      else {
        *puVar6 = (char)uVar12;
        puVar6[1] = uVar8;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
      }
    }
    iVar28 = iVar28 + 1;
    bVar13 = param_6[iVar28];
  } while( true );
}

