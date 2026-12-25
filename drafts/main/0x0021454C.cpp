//@flags: fpreg
//! 0x0021454C sub_main_0021454C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100078(...);
extern "C" void sub_main_00102824(...);
extern "C" undefined8 sub_main_00123FA8(...);
extern "C" int sub_main_0012403C(...);
extern "C" int sub_main_00132C40(...);
extern "C" int sub_main_0013E878(...);
extern "C" undefined8 sub_main_00146078(...);
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" int sub_main_00191134(...);
extern "C" int sub_main_00238280(...);
extern "C" int sub_main_002AD720(...);
extern "C" int sub_main_002FEC7C(...);
extern "C" int sub_main_00304C02(...);
extern "C" void sub_main_0055465C(...);
extern "C" void sub_main_00573EC0(...);
extern "C" int * sub_main_00574E3C(...);
extern u8 data_005978B8[];
extern u8 data_00597948[];
extern u32 data_005D4970[];
extern u8 data_005F6788[];
extern int data_002149D8;
extern "C" undefined4 sub_main_0021454C(int param_1,int param_2,int param_3,uint param_4)
{
  uint uVar12;
  int aiStack_2d0 [3];
  char *pcStack_2c4;
  undefined1 auStack_2c0 [8];
  undefined4 auStack_2b8 [4];
  undefined1 auStack_2a8 [8];
  undefined4 uStack_2a0;
  char *pcStack_288;
  undefined1 uStack_284;
  undefined1 auStack_280 [444];
  char *pcStack_c4;
  int aiStack_c0 [9];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [64];
  undefined4 uStack_58[2];
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 auStack_44 [16];
  int iStack_34;
  int iStack_2c;
  uint uStack_28;
  
  uVar12 = 0;
  iStack_34 = param_1;
  iStack_2c = param_3;
  uStack_28 = param_4;
  if (param_4 != 0) {
    do {
      int iVar10;
      int iVar8;
      int iVar6;
      undefined4 uVar5;
      int iVar4;
      if (*(char *)(iStack_34 + 4) == '\0') {
    undefined8 uVar16;
    undefined1 *puVar11;
    int *piVar9;
    uint uVar7;
    undefined1 uVar3;
    undefined1 uVar1;
LAB_00214448:
        aiStack_c0[1] = 0;
        aiStack_c0[2] = 0;
        aiStack_c0[3] = 0;
        aiStack_c0[4] = 0;
        aiStack_c0[5] = 0;
        aiStack_c0[0] = *data_005D4970;
        puVar11 = auStack_98;
        *(int *)((int)aiStack_c0 + *(int *)(aiStack_c0[0] + -0x30)) = data_005D4970[3];
        aiStack_2d0[0] = *(int *)(iStack_2c + uVar12 * 4);
        sub_main_00102824(puVar11,0x40,&data_002149D8,*(undefined4 *)(data_005F6788 + 8));
        uStack_58[0] = 0;
        uStack_58[1] = 0;
        sub_main_00304C02(uStack_58);
        piVar9 = aiStack_2d0;
        while ((iVar10 = sub_main_00100078(puVar11,((int)0x105),uStack_58), iVar10 != 0 &&
               (iVar8 = sub_main_002FEC7C(piVar9,puVar11,iVar10,uStack_58), iVar8 != 0))) {
          piVar9 = (int *)((int)piVar9 + 2);
          puVar11 = puVar11 + iVar10;
        }
        *(undefined2 *)piVar9 = 0;
        aiStack_c0[4] = 0;
        aiStack_c0[5] = 0;
        aiStack_c0[2] = 0;
        aiStack_c0[3] = 0;
        uVar16 = sub_main_00123FA8(aiStack_c0 + 1,aiStack_2d0,1);
        uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 < 0) {
joined_r0x002145a4:
          if ((aiStack_c0[1] & 0xfffffffeU) != 0) {
            if ((aiStack_c0[1] & 1U) != 0) {
              sub_main_00146078(aiStack_c0[1],uVar5);
            }
            sub_main_0012403C(aiStack_c0[1] & 0xfffffffe);
          }
          return 0;
        }
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        iVar10 = sub_main_0013E878(aiStack_c0 + 1,&uStack_50, &uStack_50);
        uVar5 = ((undefined4)data_005978B8);
        if (iVar10 < 0) goto joined_r0x002145a4;
        uVar1 = 0;
        auStack_44[0] = 0;
        piVar9 = (int *)(param_2 + uVar12 * 0xc);
        iVar10 = *piVar9;
        iVar8 = piVar9[1];
        uVar7 = iVar8 - iVar10;
        if (uVar7 < uStack_50) {
          auStack_44[0] = uVar1;
          sub_main_00573EC0(piVar9,iVar8,uStack_50 - uVar7,auStack_44);
          uVar3 = auStack_44[0];
        }
        else {
          uVar3 = uVar1;
          if ((uVar7 != uStack_50) && (uVar3 = auStack_44[0], iVar10 != iVar8)) {
            piVar9[1] = uStack_50 + iVar10;
          }
        }
        auStack_44[0] = uVar3;
        iVar10 = *(int *)(param_2 + uVar12 * 0xc);
        iVar10 = sub_main_00132C40(aiStack_c0 + 1,&uStack_48,iVar10,piVar9[1] - iVar10);
        if ((aiStack_c0[1] & 0xfffffffeU) != 0) {
          if ((aiStack_c0[1] & 1U) != 0) {
            sub_main_00146078((aiStack_c0[1] & 1U));
          }
          sub_main_0012403C(aiStack_c0[1] & 0xfffffffe);
          aiStack_c0[1] = 0;
        }
        uVar5 = ((undefined4)data_00597948);
        if (iVar10 < 0) goto joined_r0x002145a4;
        auStack_9c[0] = 0;
        iVar10 = piVar9[1];
        iVar8 = *piVar9;
        uVar7 = iVar10 - iVar8;
        if (uVar7 < uStack_48) {
          auStack_9c[0] = uVar1;
          sub_main_00573EC0(piVar9,iVar10,uStack_48 - uVar7,auStack_9c);
          uVar3 = auStack_9c[0];
        }
        else {
          uVar3 = uVar1;
          if ((uVar7 != uStack_48) && (uVar3 = auStack_9c[0], iVar8 != iVar10)) {
            piVar9[1] = uStack_48 + iVar8;
          }
        }
        auStack_9c[0] = uVar3;
        if (*(char *)(iStack_34 + 4) != '\0') {
          char *pcVar13;
          char *pcVar2;
          iVar8 = sub_main_00238280();
          iVar6 = iVar8 + 0x1c0;
          uVar5 = sub_main_0018E458(auStack_280,*(undefined4 *)(iStack_2c + uVar12 * 4));
          iVar10 = sub_main_0018BEE4(auStack_2c0,uVar5);
          sub_main_002AD720(iVar10 + 8,piVar9);
          iVar10 = sub_main_0018BEE4(auStack_2a8,auStack_2c0);
          iVar4 = sub_main_002AD720(iVar10 + 8,auStack_2b8);
          iVar4 = iVar4 + -8;
          iVar10 = 1;
          pcVar2 = *(char **)(iVar8 + 0x10);
          pcVar13 = *(char **)(*(char **)(iVar8 + 0x10) + 4);
          while (pcVar13 != (char *)0x0) {
            iVar10 = sub_main_00191134(iVar4,pcVar13 + 0x10);
            pcVar2 = pcVar13;
            if (iVar10 == 0) {
              pcVar13 = *(char **)(pcVar13 + 0xc);
            }
            else {
              pcVar13 = *(char **)(pcVar13 + 8);
            }
          }
          if (*(char *)(iVar8 + 0x1d8) == '\0') {
            pcVar13 = pcVar2;
            if (iVar10 != 0) {
              if (pcVar2 == *(char **)(*(int *)(iVar8 + 0x10) + 8)) {
                aiStack_2d0[0] = iVar4;
                sub_main_0055465C(&pcStack_2c4,iVar6,0,pcVar2);
                pcStack_288 = pcStack_2c4;
                uStack_284 = 1;
                pcVar13 = pcStack_288;
                uVar1 = uStack_284;
                goto LAB_00214904;
              }
              if ((*pcVar2 == '\0') && (*(char **)(*(int *)(pcVar2 + 4) + 4) == pcVar2)) {
                pcVar13 = *(char **)(pcVar2 + 0xc);
              }
              else {
                char *pcVar14;
                pcVar13 = *(char **)(pcVar2 + 8);
                if (pcVar13 == (char *)0x0) {
                  pcVar13 = *(char **)(pcVar2 + 4);
                  pcVar14 = pcVar13;
                  if (pcVar2 == *(char **)(pcVar13 + 8)) {
                    bool bVar15;
                    do {
                      pcVar13 = *(char **)(pcVar14 + 4);
                      bVar15 = pcVar14 == *(char **)(pcVar13 + 8);
                      pcVar14 = pcVar13;
                    } while (bVar15);
                  }
                }
                else {
                  for (pcVar14 = *(char **)(pcVar13 + 0xc); pcVar14 != (char *)0x0;
                      pcVar14 = *(char **)(pcVar14 + 0xc)) {
                    pcVar13 = pcVar14;
                  }
                }
              }
            }
            iVar10 = sub_main_00191134(pcVar13 + 0x10,iVar4);
            if (iVar10 != 0) {
              aiStack_2d0[0] = iVar4;
              sub_main_0055465C(&pcStack_c4,iVar6,0,pcVar2);
              pcStack_288 = pcStack_c4;
              uStack_284 = 1;
              pcVar13 = pcStack_288;
              uVar1 = uStack_284;
            }
          }
          else {
            aiStack_2d0[0] = iVar4;
            sub_main_0055465C(&pcStack_2c4,iVar6,0,pcVar2);
            pcStack_288 = pcStack_2c4;
            uStack_284 = 1;
            pcVar13 = pcStack_288;
            uVar1 = uStack_284;
          }
LAB_00214904:
          uStack_284 = uVar1;
          pcStack_288 = pcVar13;
          sub_main_00160F18(uStack_2a0);
          sub_main_0018627C(auStack_2a8);
          sub_main_00160F18(auStack_2b8[0]);
          sub_main_0018627C(auStack_2c0);
          sub_main_0018627C(auStack_280);
        }
        if ((aiStack_c0[1] & 0xfffffffeU) != 0) {
          if ((aiStack_c0[1] & 1U) != 0) {
            sub_main_00146078((aiStack_c0[1] & 1U));
          }
          sub_main_0012403C(aiStack_c0[1] & 0xfffffffe);
          aiStack_c0[1] = 0;
        }
      }
      else {
        iVar4 = sub_main_00238280();
        uVar5 = sub_main_0018E458(auStack_2b8,*(undefined4 *)(iStack_2c + uVar12 * 4));
        iVar10 = *(int *)(iVar4 + 0x10);
        iVar8 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
        while (iVar8 != 0) {
          iVar6 = sub_main_00191134(iVar8 + 0x10,uVar5);
          if (iVar6 == 0) {
            iVar10 = iVar8;
            iVar8 = *(int *)(iVar8 + 8);
          }
          else {
            iVar8 = *(int *)(iVar8 + 0xc);
          }
        }
        if ((iVar10 == *(int *)(iVar4 + 0x10)) ||
           (iVar8 = sub_main_00191134(uVar5,iVar10 + 0x10), iVar8 != 0)) {
          iVar10 = *(int *)(iVar4 + 0x10);
        }
        sub_main_0018627C(auStack_2b8);
        iVar8 = sub_main_00238280();
        if (iVar10 == *(int *)(iVar8 + 0x10)) goto LAB_00214448;
        sub_main_00574E3C(param_2 + uVar12 * 0xc,iVar10 + 0x18);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_28);
  }
  return 1;
}

