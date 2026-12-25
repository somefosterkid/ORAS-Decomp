//! 0x0027CA84 sub_main_0027CA84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_00550EF0(...);
extern "C" void sub_main_005678E4(...);
extern char data_0027CD68[];
extern "C" void sub_main_0027CA84(u8 *param_1,uint param_2,u8 *param_3,undefined4 param_4)
{
  char *pcVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  bool bVar13;
  char *pcStack_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  char *apcStack_50 [4];
  char *pcStack_40;
  undefined1 uStack_3c;
  u8 *iStack_30;
  uint uStack_2c;
  u8 *iStack_28;
  
  pcVar1 = data_0027CD68;
  uStack_2c = (uint)(((u32)uStack_2c & ~(0xFFFFU << 0)) | (((u32)((undefined2)param_2) & 0xFFFFU) << 0));
  uVar2 = (undefined2)uStack_2c;
  pcStack_70 = (char *)0x200;
  pcStack_74 = data_0027CD68;
  uStack_6c = 0;
  pcVar5 = *(char **)(param_1 + 0x14);
  bVar13 = true;
  pcVar11 = pcVar5;
  if (*(char **)(pcVar5 + 4) != (char *)0x0) {
    pcVar3 = *(char **)(pcVar5 + 4);
    do {
      pcVar11 = pcVar3;
      bVar13 = (param_2 & 0xffff) < (uint)*(ushort *)(pcVar11 + 0x10);
      if (bVar13) {
        pcVar3 = *(char **)(pcVar11 + 8);
      }
      else {
        pcVar3 = *(char **)(pcVar11 + 0xc);
      }
    } while (pcVar3 != (char *)0x0);
  }
  iStack_30 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    pcStack_40 = pcVar11;
    if (bVar13) {
      if (pcVar11 == *(char **)(pcVar5 + 8)) goto LAB_0027c9dc;
      if ((*pcVar11 == '\0') && (*(char **)(*(int *)(pcVar11 + 4) + 4) == pcVar11)) {
        pcStack_40 = *(char **)(pcVar11 + 0xc);
      }
      else {
        pcStack_40 = *(char **)(pcVar11 + 8);
        if (!(pcStack_40 == (char *)0x0)) {
          for (pcVar11 = *(char **)(pcStack_40 + 0xc); pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0xc)) {
            pcStack_40 = pcVar11;
          }
        }
        else {
          pcStack_40 = *(char **)(pcVar11 + 4);
          pcVar5 = pcStack_40;
          if (pcVar11 == *(char **)(pcStack_40 + 8)) {
            do {
              pcStack_40 = *(char **)(pcVar5 + 4);
              bVar13 = pcVar5 == *(char **)(pcStack_40 + 8);
              pcVar5 = pcStack_40;
            } while (bVar13);
          }
        }
      }
    }
    if ((uint)*(ushort *)(pcStack_40 + 0x10) < (param_2 & 0xffff)) goto LAB_0027c9dc;
    uStack_3c = 0;
  }
  else {
LAB_0027c9dc:
    uStack_64 = param_4;
    sub_main_005678E4(apcStack_50);
    pcStack_40 = apcStack_50[0];
    uStack_3c = 1;
  }
  uVar4 = *(undefined4 *)(param_3 + 8);
  uVar6 = *(undefined4 *)(param_3 + 0xc);
  uVar7 = *(undefined4 *)(param_3 + 0x10);
  uVar9 = *(undefined4 *)(param_3 + 0x14);
  uVar10 = *(undefined4 *)(param_3 + 0x18);
  uVar12 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(pcStack_40 + 0x18) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(pcStack_40 + 0x1c) = uVar4;
  *(undefined4 *)(pcStack_40 + 0x20) = uVar6;
  *(undefined4 *)(pcStack_40 + 0x24) = uVar7;
  *(undefined4 *)(pcStack_40 + 0x28) = uVar9;
  *(undefined4 *)(pcStack_40 + 0x2c) = uVar10;
  *(undefined4 *)(pcStack_40 + 0x30) = uVar12;
  pcStack_70 = pcVar1;
  { u8 *sb0 = param_3 + 0x4; uStack_64 = *(undefined4 *)(param_3 + 0xc);
  iStack_68 = *(int *)(sb0 + 0x4);
  bVar13 = true;
  apcStack_50[0] = (char *)((uint)apcStack_50[0] & 0xffff0000);
  pcVar5 = *(char **)(param_1 + 0x30);
  uStack_6c = (undefined4)(((u32)uStack_6c & ~(0xFFFFU << 16)) | (((u32)((ushort)((uint)*(undefined4 *)(sb0 + 0x0) >> 0x10)) & 0xFFFFU) << 16));
  pcVar1 = pcVar5;
  pcVar11 = *(char **)(pcVar5 + 4);
  while (pcVar11 != (char *)0x0) {
    iVar8 = *(int *)(pcVar11 + 0x18);
    bVar13 = (int)(iStack_68 - (iVar8 + (uint)(((u16)((ulonglong)(uStack_6c) >> 16)) < *(ushort *)(pcVar11 + 0x16)))) < 0
             != (SBORROW4(iStack_68,iVar8) !=
                SBORROW4(iStack_68 - iVar8,(uint)(((u16)((ulonglong)(uStack_6c) >> 16)) < *(ushort *)(pcVar11 + 0x16))));
    pcVar1 = pcVar11;
    if (bVar13) {
      pcVar11 = *(char **)(pcVar11 + 8);
    }
    else {
      pcVar11 = *(char **)(pcVar11 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    pcVar11 = pcVar1;
    if (bVar13) {
      if (pcVar1 == *(char **)(pcVar5 + 8)) goto LAB_0027cb54;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar11 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcVar11 = *(char **)(pcVar1 + 8);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = *(char **)(pcVar1 + 4);
          pcVar5 = pcVar11;
          if (pcVar1 == *(char **)(pcVar11 + 8)) {
            do {
              pcVar11 = *(char **)(pcVar5 + 4);
              bVar13 = pcVar5 == *(char **)(pcVar11 + 8);
              pcVar5 = pcVar11;
            } while (bVar13);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcVar11 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcVar11 = pcVar1;
          }
        }
      }
    }
    iVar8 = *(int *)(pcVar11 + 0x18);
    if ((int)(iVar8 - (iStack_68 + (uint)(*(ushort *)(pcVar11 + 0x16) < ((u16)((ulonglong)(uStack_6c) >> 16))))) < 0 ==
        (SBORROW4(iVar8,iStack_68) !=
        SBORROW4(iVar8 - iStack_68,(uint)(*(ushort *)(pcVar11 + 0x16) < ((u16)((ulonglong)(uStack_6c) >> 16))))))
    goto LAB_0027cb6c;
  }
LAB_0027cb54:
  uStack_6c = *(undefined4 *)(sb0 + 0x0); }
  sub_main_00550EF0(&pcStack_74);
  pcStack_40 = pcStack_74;
  pcVar11 = pcStack_40;
LAB_0027cb6c:
  pcStack_40 = pcVar11;
  *(undefined2 *)(pcStack_40 + 0x30) = uVar2;
  return;
}

