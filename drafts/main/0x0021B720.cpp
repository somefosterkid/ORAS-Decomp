//@flags: fpreg
//! 0x0021B720 sub_main_0021B720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern u8 data_006124E0[];
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_00209F44(int, int, int, int *);
extern "C" void sub_main_00235EBC(...);
extern "C" int sub_main_002A4134(int);
extern "C" undefined1 sub_main_004AAAA8(...);
extern "C" void sub_main_00553438(undefined1 *, int);
extern "C" void sub_main_00553AD0(char **);
extern "C" void sub_main_0055B890(char * *, int, char **, char * *);
extern "C" void sub_main_0055C038(char * *);
extern "C" void sub_main_0021B720(u8 *param_1,int *param_2)
{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  uint *puVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint fpscr_in;
  float fVar18;
  float fVar19;
  int **ppiStack_88;
  int iStack_84;
  char *pcStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  int *piStack_70;
  uint uStack_6c;
  int *piStack_68;
  char *apcStack_60 [2];
  char *pcStack_58;
  undefined1 uStack_54;
  char *pcStack_50;
  undefined1 uStack_4c;
  char *pcStack_40;
  undefined1 uStack_3c;
  int *piStack_38;
  undefined1 auStack_34 [4];
  u8 *iStack_30;
  int iStack_2c;
  int *piStack_28;
  
  iVar5 = ((int)data_006124E0);
  if (((*(ushort *)(param_2 + 0xf) & 0xf) != 3) ||
     (iVar14 = 0, *(ushort *)(param_1 + 0x104) == 0xffffffff)) {
LAB_0021b620:
    uVar2 = (short)param_2[0x49] + 1;
    *(ushort *)(param_2 + 0x49) = uVar2;
    if (*(uint *)(param_1 + 0x318) < (uint)uVar2) {
      *(uint *)(param_1 + 0x318) = (uint)uVar2;
    }
    if (1 < *(ushort *)(param_2 + 0x49)) {
      *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + 1;
      uVar6 = 0;
      if (param_2[0x36] != 0) {
        uVar6 = *(uint *)(param_2[0x36] + 0x10) & 0xffff;
      }
      *(uint *)(param_1 + 0x314) = uVar6 + *(int *)(param_1 + 0x314);
    }
    iVar14 = sub_main_002A4134(*(undefined4 *)(param_1 + 4));
    if (*(code **)(iVar5 + 0x15c) == (code *)0x0) {
      if ((*(ushort *)(param_2 + 0xf) & 0xf) == 0) {
        iVar15 = *(int *)(iVar14 + 0x90);
      }
      else {
        iVar15 = (*(uint *)(param_1 + 200) >> 3) + (*(uint *)(param_1 + 0xcc) & 0xfffffffc);
      }
      if ((uint)*(ushort *)(param_2 + 0x49) < *(uint *)(iVar14 + 0x88)) {
        fVar18 = *(float *)(iVar14 + 0x80);
      }
      else {
        fVar18 = *(float *)(iVar14 + 0x84);
      }
      fVar19 = (float)(u32)((uint)*(ushort *)(param_2 + 0x49) * iVar15);
      uVar6 = (u32)(fVar18 * fVar19);
      if (*(uint *)(iVar14 + 0x98) < uVar6) {
        uVar6 = *(uint *)(iVar14 + 0x98);
      }
    }
    else {
      uVar6 = (**(code **)(iVar5 + 0x15c))
                        ((*(uint *)(param_1 + 200) >> 3) + (*(uint *)(param_1 + 0xcc) & 0xfffffffc),
                         (short)param_2[0x49]);
    }
    *(uint *)(param_2[0x47] + 4) = uVar6;
    sub_main_00235EBC(*(int *)(param_1 + 4) + 0x14,param_2);
    iVar14 = sub_main_002A4134(*(undefined4 *)(param_1 + 4));
    if (*(char *)(iVar14 + 0x70) != '\0') {
      sub_main_00178848(&iStack_30);
      *(u8 * *)(param_1 + 0xd8) = iStack_30;
      *(int *)(param_1 + 0xdc) = iStack_2c;
    }
    uVar1 = sub_main_004AAAA8(param_1 + 8,*(int *)(iVar5 + 0x164) + 0x14,0);
    iStack_30 = param_1 + 0x220;
    iVar5 = sub_main_00209F44(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 0x8e),uVar1,
                              param_2);
    if (iVar5 == 0) {
      *(int *)(param_1 + 0x30c) = *(int *)(param_1 + 0x30c) + 1;
    }
    return;
  }
  while( true ) {
    iVar15 = *(int *)(*(int *)(param_1 + 0x9c) + iVar14 * 4);
    if (*(char *)(iVar5 + 0x11) == '\0') {
      iVar3 = sub_main_0017F058();
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      iVar4 = iVar4 + 0x58;
    }
    else {
      iVar3 = sub_main_0017F058();
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      iVar4 = iVar4 + 0x88;
    }
    sub_main_0017E9BC();
    iVar15 = *(int *)(iVar15 + 0x3c);
    sub_main_0017EA10(iVar4);
    if (iVar15 != 0) break;
    iVar14 = iVar14 + 1;
    if ((int)(*(ushort *)(param_1 + 0x104) + 1) <= iVar14) goto LAB_0021b620;
  }
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
  iStack_2c = iVar5 + 0x14;
  piStack_28 = param_2;
  if (*(char *)(((int)data_006124E0) + 0x11) == '\0') {
    iVar14 = sub_main_0017F058();
    if (iVar14 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *(int *)(iVar14 + 0xc);
    }
    iVar14 = iVar14 + 0x58;
  }
  else {
    iVar14 = sub_main_0017F058();
    if (iVar14 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *(int *)(iVar14 + 0xc);
    }
    iVar14 = iVar14 + 0x88;
  }
  sub_main_0017E9BC(iVar14);
  if (*(char *)(iVar5 + 0x50) != '\0') {
    uVar2 = *(ushort *)(piStack_28 + 0xf);
    bVar16 = (uVar2 & 0xf) != 0;
    if (bVar16) {
      uVar2 = uVar2 & 0xf;
    }
    if ((!bVar16 || uVar2 == 1) || uVar2 == 3) {
      *(undefined4 *)(piStack_28[0x47] + 4) = 1;
      iVar15 = piStack_28[0x47];
      *(undefined4 *)(iVar15 + 0x10) = 1;
      *(undefined4 *)(iVar15 + 0x14) = 0;
    }
  }
  iVar15 = piStack_28[0x47];
  sub_main_00178848(&ppiStack_88);
  uVar6 = *(uint *)(iVar15 + 4);
  if ((int)uVar6 < 0) {
    iStack_84 = iStack_84 - (((int)-uVar6 >> 0x1f) + (uint)(ppiStack_88 < (int **)-uVar6));
  }
  else {
    iStack_84 = iStack_84 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)ppiStack_88);
  }
  *(uint *)(iVar15 + 8) = (int)ppiStack_88 + uVar6;
  *(int *)(iVar15 + 0xc) = iStack_84;
  iVar3 = *(int *)(iVar5 + 0x28);
  iVar15 = iVar3;
  iVar4 = *(int *)(iVar3 + 4);
  while (iVar4 != 0) {
    if (*(int **)(iVar4 + 0x10) < piStack_28) {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar15 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
  }
  piVar7 = (int *)0x0;
  if ((iVar15 == iVar3) || (piVar7 = *(int **)(iVar15 + 0x10), piStack_28 < piVar7)) {
    iVar15 = iVar3;
  }
  if ((iVar15 != iVar3) &&
     (piVar7 = (int *)(*(int **)(iVar5 + 0x44))[2], piVar7 != *(int **)(iVar5 + 0x44))) {
    do {
      if ((int *)piVar7[6] == piStack_28) {
        piStack_38 = piVar7;
        sub_main_00553438(auStack_34,iVar5 + 0x34);
        pcStack_78 = *(char **)(iVar5 + 0x28);
        pcVar8 = *(char **)(*(char **)(iVar5 + 0x28) + 4);
        while (pcVar8 != (char *)0x0) {
          if (*(int **)(pcVar8 + 0x10) < piStack_28) {
            pcVar8 = *(char **)(pcVar8 + 0xc);
          }
          else {
            pcStack_78 = pcVar8;
            pcVar8 = *(char **)(pcVar8 + 8);
          }
        }
        pcStack_7c = *(char **)(iVar5 + 0x28);
        pcVar8 = *(char **)(*(char **)(iVar5 + 0x28) + 4);
        while (pcVar9 = pcStack_78, pcVar8 != (char *)0x0) {
          if (piStack_28 < *(int **)(pcVar8 + 0x10)) {
            pcStack_7c = pcVar8;
            pcVar8 = *(char **)(pcVar8 + 8);
          }
          else {
            pcVar8 = *(char **)(pcVar8 + 0xc);
          }
        }
        while (pcVar9 != pcStack_7c) {
          pcVar8 = *(char **)(pcVar9 + 0xc);
          if (*(char **)(pcVar9 + 0xc) == (char *)0x0) {
            pcVar8 = *(char **)(pcVar9 + 4);
            if (pcVar9 == *(char **)(pcVar8 + 0xc)) {
              do {
                pcVar9 = pcVar8;
                pcVar8 = *(char **)(pcVar9 + 4);
              } while (pcVar9 == *(char **)(pcVar8 + 0xc));
            }
            if (*(char **)(pcVar9 + 0xc) != pcVar8) {
              pcVar9 = pcVar8;
            }
          }
          else {
            do {
              pcVar9 = pcVar8;
              pcVar8 = *(char **)(pcVar9 + 8);
            } while (*(char **)(pcVar9 + 8) != (char *)0x0);
          }
        }
        pcStack_74 = pcStack_7c;
        apcStack_60[0] = pcStack_78;
        sub_main_0055B890(&pcStack_58,iVar5 + 0x18,apcStack_60,&pcStack_7c);
        puVar12 = (uint *)(piStack_28 + 1);
        do {
          piVar7 = (int *)(*puVar12 - 1);
          bVar16 = (bool)((void)(puVar12), 1);
        } while (!bVar16);
        *puVar12 = (uint)piVar7;
        bVar16 = piVar7 == (int *)0x0;
        if (bVar16) {
          piVar7 = (int *)(uint)*(byte *)(piStack_28 + 2);
        }
        if (bVar16 && piVar7 == (int *)0x0) {
          *(undefined1 *)(piStack_28 + 2) = 1;
          piVar7 = (int *)(**(code **)(*piStack_28 + 4))(piStack_28);
        }
        break;
      }
      piVar10 = (int *)piVar7[3];
      if ((int *)piVar7[3] == (int *)0x0) {
        piVar10 = (int *)piVar7[1];
        if (piVar7 == (int *)piVar10[3]) {
          do {
            piVar7 = piVar10;
            piVar10 = (int *)piVar7[1];
          } while (piVar7 == (int *)piVar10[3]);
        }
        if ((int *)piVar7[3] != piVar10) {
          piVar7 = piVar10;
        }
      }
      else {
        do {
          piVar7 = piVar10;
          piVar10 = (int *)piVar7[2];
        } while ((int *)piVar7[2] != (int *)0x0);
      }
    } while (piVar7 != *(int **)(iVar5 + 0x44));
  }
  pcVar8 = *(char **)(iVar5 + 0x28);
  bVar16 = *(char **)(pcVar8 + 4) != (char *)0x0;
  if (bVar16) {
    piVar7 = piStack_28;
  }
  bVar17 = true;
  pcVar9 = pcVar8;
  pcVar13 = *(char **)(pcVar8 + 4);
  while (bVar16) {
    bVar17 = piVar7 < *(int **)(pcVar13 + 0x10);
    if (bVar17) {
      pcVar11 = *(char **)(pcVar13 + 8);
    }
    else {
      pcVar11 = *(char **)(pcVar13 + 0xc);
    }
    bVar16 = pcVar11 != (char *)0x0;
    pcVar9 = pcVar13;
    pcVar13 = pcVar11;
  }
  if (*(char *)(iVar5 + 0x30) == '\0') {
    pcStack_50 = pcVar9;
    if (bVar17) {
      if (pcVar9 == *(char **)(pcVar8 + 8)) goto LAB_002360fc;
      if ((*pcVar9 == '\0') && (*(char **)(*(int *)(pcVar9 + 4) + 4) == pcVar9)) {
        pcStack_50 = *(char **)(pcVar9 + 0xc);
      }
      else {
        pcStack_50 = *(char **)(pcVar9 + 8);
        if (pcStack_50 == (char *)0x0) {
          pcStack_50 = *(char **)(pcVar9 + 4);
          pcVar8 = pcStack_50;
          if (pcVar9 == *(char **)(pcStack_50 + 8)) {
            do {
              pcStack_50 = *(char **)(pcVar8 + 4);
              bVar16 = pcVar8 == *(char **)(pcStack_50 + 8);
              pcVar8 = pcStack_50;
            } while (bVar16);
          }
        }
        else {
          for (pcVar8 = *(char **)(pcStack_50 + 0xc); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0xc)) {
            pcStack_50 = pcVar8;
          }
        }
      }
    }
    if (*(int **)(pcStack_50 + 0x10) < piStack_28) goto LAB_002360fc;
    uStack_4c = 0;
  }
  else {
LAB_002360fc:
    ppiStack_88 = &piStack_28;
    sub_main_0055C038(&pcStack_80);
    pcStack_50 = pcStack_80;
    uStack_4c = 1;
  }
  pcStack_40 = pcStack_50;
  bVar16 = true;
  uStack_3c = uStack_4c;
  piStack_70 = *(int **)(piStack_28[0x47] + 8);
  uStack_6c = *(uint *)(piStack_28[0x47] + 0xc);
  piStack_68 = piStack_28;
  pcVar13 = *(char **)(iVar5 + 0x44);
  pcVar8 = pcVar13;
  pcVar9 = *(char **)(pcVar13 + 4);
  while (pcVar9 != (char *)0x0) {
    bVar16 = uStack_6c <= *(uint *)(pcVar9 + 0x14) &&
             (uint)(*(int **)(pcVar9 + 0x10) <= piStack_70) <= uStack_6c - *(uint *)(pcVar9 + 0x14);
    pcVar8 = pcVar9;
    if (bVar16) {
      pcVar9 = *(char **)(pcVar9 + 8);
    }
    else {
      pcVar9 = *(char **)(pcVar9 + 0xc);
    }
  }
  if (*(char *)(iVar5 + 0x4c) == '\0') {
    pcStack_58 = pcVar8;
    if (bVar16) {
      if (pcVar8 == *(char **)(pcVar13 + 8)) goto LAB_00236250;
      if ((*pcVar8 == '\0') && (*(char **)(*(int *)(pcVar8 + 4) + 4) == pcVar8)) {
        pcStack_58 = *(char **)(pcVar8 + 0xc);
      }
      else {
        pcStack_58 = *(char **)(pcVar8 + 8);
        if (pcStack_58 == (char *)0x0) {
          pcStack_58 = *(char **)(pcVar8 + 4);
          pcVar9 = pcStack_58;
          if (pcVar8 == *(char **)(pcStack_58 + 8)) {
            do {
              pcStack_58 = *(char **)(pcVar9 + 4);
              bVar16 = pcVar9 == *(char **)(pcStack_58 + 8);
              pcVar9 = pcStack_58;
            } while (bVar16);
          }
        }
        else {
          for (pcVar8 = *(char **)(pcStack_58 + 0xc); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0xc)) {
            pcStack_58 = pcVar8;
          }
        }
      }
    }
    if (uStack_6c < *(uint *)(pcStack_58 + 0x14) ||
        *(uint *)(pcStack_58 + 0x14) - uStack_6c <
        (uint)(piStack_70 <= *(int **)(pcStack_58 + 0x10))) {
      uStack_54 = 0;
      goto LAB_00236268;
    }
  }
LAB_00236250:
  ppiStack_88 = &piStack_70;
  sub_main_00553AD0(apcStack_60);
  pcStack_58 = apcStack_60[0];
  uStack_54 = 1;
LAB_00236268:
  piVar7 = piStack_28 + 1;
  do {
    bVar16 = (bool)((void)(piVar7), 1);
  } while (!bVar16);
  *piVar7 = *piVar7 + 1;
  sub_main_0017EA10(iVar14);
  return;
}

