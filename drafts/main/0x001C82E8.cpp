//! 0x001C82E8 sub_main_001C82E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_001C8EB0(char param_1,int param_2);
extern "C" int sub_main_001D3604(undefined4 *, int);
extern "C" void sub_main_00509BD4(int param_1,int param_2,char *param_3,char *param_4);
extern undefined4 data_001C86A4;
extern undefined4 data_001C86A8;
extern undefined4 data_001C86AC;
extern undefined4 data_001C86B0;
extern "C" undefined4 sub_main_001C82E8(undefined4 *param_1,uint param_2,u8 *param_3)
{
  char *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int aiStack_50 [3];
  undefined1 uStack_41;
  char acStack_40 [23];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  aiStack_50[0] = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  acStack_40[0] = '\0';
  acStack_40[1] = '\0';
  acStack_40[2] = '\0';
  acStack_40[3] = '\0';
  acStack_40[4] = '\0';
  acStack_40[5] = '\0';
  acStack_40[6] = '\0';
  acStack_40[7] = '\0';
  acStack_40[8] = '\0';
  acStack_40[9] = '\0';
  acStack_40[10] = '\0';
  acStack_40[0xb] = '\0';
  acStack_40[0xc] = '\0';
  acStack_40[0xd] = '\0';
  acStack_40[0xe] = '\0';
  acStack_40[0xf] = '\0';
  acStack_40[0x10] = '\0';
  acStack_40[0x11] = '\0';
  acStack_40[0x12] = '\0';
  acStack_40[0x13] = '\0';
  uStack_60 = data_001C86A4;
  uStack_5c = data_001C86A8;
  uStack_58 = data_001C86AC;
  uStack_54 = data_001C86B0;
  sub_main_001C8EB0(0,1);
  iVar5 = sub_main_001D3604(param_1,aiStack_50);
  if (iVar5 == 0) {
    sub_main_001C8EB0(7,1);
    return 0;
  }
  uVar9 = (param_2 & 0xffff) >> 8;
  if (uVar9 == 0) {
    uStack_28 = (uint)uStack_28._1_3_ << 8;
LAB_001c83b0:
    uStack_28._0_2_ = (ushort)(byte)uStack_28;
  }
  else {
    if (uVar9 == 1) {
      uStack_28 = (uint)uStack_28._1_3_ << 8;
    }
    else {
      if (uVar9 == 2) {
        uStack_28 = ((u32)(uStack_28._1_3_) << 8 | (u32)(u8)(1));
        goto LAB_001c83b0;
      }
      if (uVar9 != 3) goto LAB_001c855c;
      uStack_28 = ((u32)(uStack_28._1_3_) << 8 | (u32)(u8)(1));
    }
    uStack_28._0_2_ = ((u32)(1) << 8 | (u32)(u8)((byte)uStack_28));
  }
  switch((char)param_2) {
  case '\0':
    uStack_28 = uStack_28 & 0xffff;
    break;
  case '\x01':
    uStack_28 = uStack_28 & 0xffff;
    goto code_r0x001c8434;
  case '\x02':
    uStack_28 = uStack_28 & 0xffff;
    goto code_r0x001c8420;
  case '\x03':
    uStack_28 = uStack_28 & 0xffff;
    goto code_r0x001c8430;
  case '\x04':
    uStack_28._0_3_ = ((u32)(1) << 16 | (u32)(u16)((ushort)uStack_28));
    uStack_28 = (uint)(uint3)uStack_28;
    break;
  case '\x05':
    uStack_28._0_3_ = ((u32)(1) << 16 | (u32)(u16)((ushort)uStack_28));
    uStack_28 = (uint)(uint3)uStack_28;
    goto code_r0x001c8434;
  case '\x06':
    uStack_28._0_3_ = ((u32)(1) << 16 | (u32)(u16)((ushort)uStack_28));
    uStack_28 = (uint)(uint3)uStack_28;
code_r0x001c8420:
    uStack_28 = ((u32)(1) << 24 | (u32)((u32)((uint3)uStack_28) & 0xFFFFFF));
    break;
  case '\a':
    uStack_28._0_3_ = ((u32)(1) << 16 | (u32)(u16)((ushort)uStack_28));
    uStack_28 = (uint)(uint3)uStack_28;
code_r0x001c8430:
    uStack_28 = ((u32)(1) << 24 | (u32)((u32)((uint3)uStack_28) & 0xFFFFFF));
code_r0x001c8434:
    uStack_24 = ((u32)(uStack_24._1_3_) << 8 | (u32)(u8)(1));
    goto code_r0x001c8438;
  default:
LAB_001c855c:
    sub_main_001C8EB0(1);
    return 0;
  }
  uStack_24 = (uint)uStack_24._1_3_ << 8;
code_r0x001c8438:
  sub_main_00509BD4(0xf,5,&uStack_28,(int)&uStack_24 + 1);
  iVar5 = 7;
  puVar6 = &uStack_29;
  pcVar8 = &cStack_61;
  cVar4 = (char)uStack_60;
  do {
    cVar3 = pcVar8[2];
    if (puVar6[1] == cVar4) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0xff;
    }
    puVar6[1] = uVar11;
    cVar4 = pcVar8[3];
    if (puVar6[2] == cVar3) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0xff;
    }
    iVar5 = iVar5 + -1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar11;
    pcVar8 = pcVar8 + 2;
  } while (iVar5 != 0);
  if (((u8)((ulonglong)(uStack_1c) >> 16)) == ((u8)((ulonglong)(uStack_54) >> 16))) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0xff;
  }
  uStack_1c._0_3_ = ((u32)(uVar11) << 16 | (u32)(u16)((undefined2)uStack_1c));
  if (6 < (int)param_1) {
    uVar9 = 0x20;
    iVar5 = 3;
    puVar6 = &uStack_41;
    do {
      uVar11 = (undefined1)(param_1 & uVar9);
      if ((param_1 & uVar9) != 0) {
        uVar11 = 1;
      }
      puVar6[1] = uVar11;
      uVar14 = param_1 & (int)uVar9 >> 1;
      uVar11 = (undefined1)uVar14;
      if (uVar14 != 0) {
        uVar11 = 1;
      }
      iVar5 = iVar5 + -1;
      uVar9 = (int)uVar9 >> 2;
      puVar6 = puVar6 + 2;
      *puVar6 = uVar11;
    } while (iVar5 != 0);
    sub_main_00509BD4(0x12,6,acStack_40,acStack_40 + 6);
    iVar5 = 9;
    puVar6 = &uStack_41;
    do {
      if (puVar6[1] == '\x01') {
        uVar11 = 0xff;
      }
      else {
        uVar11 = 0;
      }
      puVar6[1] = uVar11;
      if (puVar6[2] == '\x01') {
        uVar11 = 0xff;
      }
      else {
        uVar11 = 0;
      }
      iVar5 = iVar5 + -1;
      puVar6 = puVar6 + 2;
      *puVar6 = uVar11;
    } while (iVar5 != 0);
  }
  puVar6 = *(undefined1 **)(param_3 + 0x20);
  iVar15 = 4;
  iVar5 = 1;
  *puVar6 = (byte)uStack_28;
  iVar12 = 1;
  do {
    puVar2 = (undefined1 *)((int)&uStack_28 + iVar5);
    iVar5 = iVar5 + 1;
    puVar6[1] = *puVar2;
    if (iVar12 == 5) goto code_r0x001c859c;
    do {
      puVar2 = (undefined1 *)((int)&uStack_28 + iVar5);
      iVar5 = iVar5 + 1;
      puVar6[2] = *puVar2;
code_r0x001c859c:
      iVar15 = iVar15 + -1;
      puVar6 = puVar6 + 2;
      iVar12 = iVar12 + 2;
      if (iVar15 == 0) {
        iVar16 = 0;
        iVar12 = 0;
        iVar15 = 8;
        do {
          puVar6 = (undefined1 *)((int)&uStack_28 + iVar5);
          iVar5 = iVar5 + 1;
          *(undefined1 *)(*(int *)(param_3 + iVar12 * 4 + 0x1c) + 8) = *puVar6;
          do {
            iVar15 = iVar15 + -1;
            iVar12 = iVar12 + -1;
            iVar16 = iVar16 + 1;
            if (iVar15 == 0) {
              iVar5 = 0;
              iVar12 = 7;
              puVar7 = &uStack_28;
              do {
                iVar15 = aiStack_50[0] + iVar5;
                iVar12 = iVar12 + -1;
                iVar5 = iVar5 + -1;
                *(undefined1 *)(*(int *)(param_3 + iVar15 * 4 + -4) + 8) = *(undefined1 *)puVar7;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              } while (iVar12 != 0);
              *(undefined1 *)(*(int *)(param_3 + aiStack_50[0] * 4 + -0x20) + 8) = 0xff;
              sub_main_0012FF84(*(int *)(param_3 + 0x20) + aiStack_50[0] + -8,(int)&uStack_24 + 3);
              if (6 < (int)param_1) {
                iVar5 = 0;
                iVar12 = 6;
                pcVar8 = acStack_40 + 0x11;
                do {
                  iVar12 = iVar12 + -1;
                  *(char *)(*(int *)(param_3 + iVar5 * 4) + aiStack_50[0] + -0xb) = *pcVar8;
                  *(char *)(*(int *)(param_3 + iVar5 * 4) + aiStack_50[0] + -10) = pcVar8[-1];
                  iVar15 = iVar5 * 4;
                  pcVar10 = pcVar8 + -2;
                  pcVar8 = pcVar8 + -3;
                  iVar5 = iVar5 + 1;
                  *(char *)(*(int *)(param_3 + iVar15) + aiStack_50[0] + -9) = *pcVar10;
                } while (iVar12 != 0);
                iVar5 = 6;
                param_3 = param_3 + aiStack_50[0] * 4;
                pcVar8 = acStack_40 + 0x11;
                pcVar10 = *(char **)(param_3 + -0x2c);
                pcVar13 = *(char **)(param_3 + -0x28);
                pcVar17 = *(char **)(param_3 + -0x24);
                do {
                  iVar5 = iVar5 + -1;
                  *pcVar10 = *pcVar8;
                  *pcVar13 = pcVar8[-1];
                  pcVar1 = pcVar8 + -2;
                  pcVar8 = pcVar8 + -3;
                  *pcVar17 = *pcVar1;
                  pcVar10 = pcVar10 + 1;
                  pcVar13 = pcVar13 + 1;
                  pcVar17 = pcVar17 + 1;
                } while (iVar5 != 0);
              }
              return 1;
            }
          } while (iVar16 == 1);
        } while( true );
      }
    } while (iVar12 == 6);
  } while( true );
}

