//! 0x001CC1EC sub_main_001CC1EC
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" undefined4 sub_main_001CB034(...);
extern "C" int sub_main_001CBB64(...);
extern "C" void sub_main_001CC10C(...);
extern "C" int sub_main_001CD888(...);
extern "C" void sub_main_001CF630(...);
extern "C" void sub_main_00513788(...);
extern "C" void sub_main_005167FC(int param_1,undefined4 param_2,int param_3,int param_4,int param_5);
extern "C" void sub_main_00516B8C(...);
extern "C" int sub_main_00516E78(...);
extern "C" int sub_main_001CC1EC(u8 *param_1,undefined4 *param_2,u8 *param_3,u8 *param_4,undefined4 *param_5)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  byte *pbStack_74;
  int aiStack_70[18];
  undefined4 uStack_30;
  
  iVar3 = ((int)0x2721);
  pbStack_74 = (byte *)0x0;
  if (param_5[0x52] != 0) {
    return param_5[0x52];
  }
  if ((**(uint **)(param_4 + 0x2c) & 1) == 0) {
    param_5[0x52] = ((int)0x2721);
    return iVar3;
  }
  uStack_30 = param_5[2];
  if ((param_2[2] == 0) || ((param_2[2] == 1 && (*(int *)param_2[1] == 0)))) {
    sub_main_001CD888(param_1,0,param_5);
    return param_5[0x52];
  }
  if (*(int *)(param_3 + 8) == 0) {
LAB_001cc2d4:
    sub_main_001CD888(param_1,1,param_5);
LAB_001cc300:
    return param_5[0x52];
  }
  if (*(int *)(param_3 + 8) == 1) {
    if (**(int **)(param_3 + 4) == 0) goto LAB_001cc2d4;
    if (**(int **)(param_3 + 4) == 1) {
      sub_main_001CB034(param_1,param_2,param_5);
      goto LAB_001cc300;
    }
  }
  iVar3 = sub_main_001CBB64(param_3,&pbStack_74,*param_5,0,param_5);
  pbVar2 = pbStack_74;
  if (iVar3 != 0) goto LAB_001cc300;
  param_5[2] = param_5[2] + 1;
  uVar16 = (uint)pbStack_74[3];
  iVar3 = sub_main_0015EC24(pbStack_74[2] + 0x3f);
  pbStack_74 = pbVar2 + 6;
  uVar14 = *(uint *)(param_4 + 0x30);
  if ((param_2[2] != uVar14) ||
     (iVar4 = uVar14 * 4 + -4, puVar10 = param_2,
     *(uint *)(*(int *)(param_4 + 0x2c) + iVar4) <= *(uint *)(param_2[1] + iVar4))) {
    iVar4 = param_5[2];
    if ((uint)param_2[2] < uVar14) {
      param_5[2] = iVar4 + 1;
      puVar10 = param_5 + iVar4 * 6 + 3;
      param_5[iVar4 * 6 + 5] = param_2[2];
      if (((uint)param_5[iVar4 * 6 + 6] < uVar14) &&
         (iVar5 = sub_main_00516E78(puVar10,uVar14,1), iVar5 != 0)) goto LAB_001cca14;
      uVar12 = param_5[iVar4 * 6 + 5];
      if ((uVar12 < uVar14) && (0 < (int)(uVar14 - uVar12))) {
        uVar6 = ~((uVar14 - uVar12) - 1) & 1;
        if (uVar6 == 1) {
          *(undefined4 *)(param_5[iVar4 * 6 + 4] + uVar12 * 4) = 0;
        }
        uVar12 = (uint)(uVar6 == 1);
        if (uVar6 < uVar14 - param_5[iVar4 * 6 + 5]) {
          do {
            uVar6 = uVar6 + 2;
            iVar5 = uVar12 + 1;
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + (param_5[iVar4 * 6 + 5] + uVar12) * 4) = 0;
            uVar12 = uVar12 + 2;
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + (param_5[iVar4 * 6 + 5] + iVar5) * 4) = 0;
          } while (uVar6 < uVar14 - param_5[iVar4 * 6 + 5]);
        }
      }
      if (param_2[2] != 0) {
        if ((uVar12 = param_2[2] & 1) == 1) {
          *(undefined4 *)param_5[iVar4 * 6 + 4] = *(undefined4 *)param_2[1];
        }
        if (uVar12 < (uint)param_2[2]) {
          do {
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + uVar12 * 4) =
                 *(undefined4 *)(param_2[1] + uVar12 * 4);
            iVar5 = uVar12 * 4 + 4;
            uVar12 = uVar12 + 2;
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + iVar5) = *(undefined4 *)(param_2[1] + iVar5);
          } while (uVar12 < (uint)param_2[2]);
        }
      }
    }
    else {
      puVar10 = param_5 + iVar4 * 6 + 3;
      param_5[2] = iVar4 + 1;
      sub_main_001CC10C(puVar10,param_2,param_4 + 0x28,param_5);
      if ((((uVar14 <= (uint)param_5[iVar4 * 6 + 6]) ||
           (iVar5 = sub_main_00516E78(puVar10,uVar14,1,param_5), iVar5 == 0)) &&
          (uVar12 = param_5[iVar4 * 6 + 5], uVar12 < uVar14)) && (0 < (int)(uVar14 - uVar12))) {
        uVar6 = ~((uVar14 - uVar12) - 1) & 1;
        if (uVar6 == 1) {
          *(undefined4 *)(param_5[iVar4 * 6 + 4] + uVar12 * 4) = 0;
        }
        uVar12 = (uint)(uVar6 == 1);
        if (uVar6 < uVar14 - param_5[iVar4 * 6 + 5]) {
          do {
            uVar6 = uVar6 + 2;
            iVar5 = uVar12 + 1;
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + (param_5[iVar4 * 6 + 5] + uVar12) * 4) = 0;
            uVar12 = uVar12 + 2;
            *(undefined4 *)(param_5[iVar4 * 6 + 4] + (param_5[iVar4 * 6 + 5] + iVar5) * 4) = 0;
          } while (uVar6 < uVar14 - param_5[iVar4 * 6 + 5]);
        }
      }
    }
  }
  iVar5 = param_5[2];
  iVar4 = *(int *)(param_3 + 8);
  iVar17 = iVar5 + 1;
  iVar13 = iVar5 + 3;
  param_5[2] = iVar5 + 4;
  puVar9 = param_5 + (iVar5 + 2) * 6 + 3;
  uVar12 = uVar16 * uVar14 + (iVar4 * iVar3 * 2 + 7U >> 2);
  if (*(uint *)(param_1 + 0xc) < uVar14) {
    sub_main_00516E78(param_1,uVar14,1,param_5);
  }
  param_5[iVar17 * 6 + 5] = 0;
  param_5[iVar17 * 6 + 7] = 0;
  if ((uint)param_5[iVar17 * 6 + 6] < uVar14 << 2) {
    sub_main_00516E78(param_5 + iVar17 * 6 + 3,uVar14 << 2,0,param_5);
  }
  puVar9[2] = 0;
  puVar9[4] = 0;
  if ((uint)puVar9[3] < uVar14 << 1) {
    sub_main_00516E78(puVar9,uVar14 << 1,0,param_5);
  }
  param_5[iVar5 * 6 + 5] = 0;
  param_5[iVar5 * 6 + 7] = 0;
  if ((uint)param_5[iVar5 * 6 + 6] < uVar12) {
    sub_main_00516E78(param_5 + iVar5 * 6 + 3,uVar12,0,param_5);
  }
  param_5[iVar13 * 6 + 5] = 0;
  param_5[iVar13 * 6 + 7] = 0;
  if ((uint)param_5[iVar13 * 6 + 6] < uVar14 << 1) {
    sub_main_00516E78(param_5 + iVar13 * 6 + 3,uVar14 << 1,0,param_5);
  }
  if (param_5[0x52] == 0) {
    uVar7 = param_5[iVar17 * 6 + 4];
    aiStack_70[0] = param_5[iVar5 * 6 + 4];
    iVar4 = puVar9[1];
    uVar8 = *(undefined4 *)(param_4 + 0x2c);
    iVar3 = param_5[iVar13 * 6 + 4];
    uVar15 = *(undefined4 *)(param_4 + 0x58);
    sub_main_005167FC(iVar3,puVar10[1],uVar14,*(undefined4 *)(param_4 + 0x14),uVar14);
    sub_main_00513788(aiStack_70[0],iVar3,uVar8,uVar14,uVar15);
    if (1 < uVar16) {
      sub_main_00516B8C(iVar3,aiStack_70[0],uVar14,uVar7);
      sub_main_00513788(uVar7,iVar3,uVar8,uVar14,uVar15);
      uVar12 = 1;
      do {
        iVar5 = aiStack_70[uVar12 - 1];
        aiStack_70[uVar12] = iVar5 + uVar14 * 4;
        sub_main_005167FC(iVar3,iVar5,uVar14,uVar7,uVar14);
        sub_main_00513788(aiStack_70[uVar12],iVar3,uVar8,uVar14,uVar15);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar16);
    }
    pbVar11 = pbStack_74 + 1;
    bVar1 = *pbStack_74;
    pbStack_74 = pbStack_74 + 2;
    uVar16 = (uint)*pbVar11;
    sub_00145334(iVar4,aiStack_70[bVar1 >> 1]);
joined_r0x001cc824:
    if (uVar16 != 0) {
      uVar12 = 0;
      if (uVar16 != 0) {
        do {
          sub_main_00516B8C(iVar3,iVar4,uVar14,uVar7);
          sub_main_00513788(iVar4,iVar3,uVar8,uVar14,uVar15);
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar16);
      }
      pbVar11 = pbStack_74 + 1;
      bVar1 = *pbStack_74;
      uVar12 = (uint)bVar1;
      pbStack_74 = pbStack_74 + 2;
      uVar16 = (uint)*pbVar11;
      if (uVar12 + uVar16 == 0) goto LAB_001cc924;
      if (uVar12 == 0) goto joined_r0x001cc824;
      if ((uVar16 == 0) && (uVar12 == 1)) {
        sub_main_005167FC(iVar3,iVar4,uVar14,puVar10[1],uVar14);
        uVar7 = *(undefined4 *)(param_1 + 4);
        goto LAB_001cc980;
      }
      sub_main_005167FC(iVar3,iVar4,uVar14,aiStack_70[bVar1 >> 1],uVar14);
      sub_main_00513788(iVar4,iVar3,uVar8,uVar14,uVar15);
      if ((param_5[0x51] & 0x4000) != 0) goto code_r0x001cc8e0;
      goto joined_r0x001cc824;
    }
LAB_001cc924:
    if (uVar14 < uVar14 * 2) {
      puVar9 = (undefined4 *)(iVar4 + uVar14 * 4);
      puVar10 = puVar9 + -1;
      if ((uVar14 & 1) != 0) {
        *puVar9 = 0;
        puVar10 = puVar9;
      }
      for (iVar3 = (int)uVar14 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar10[1] = 0;
        puVar10 = puVar10 + 2;
        *puVar10 = 0;
      }
    }
    uVar7 = *(undefined4 *)(param_1 + 4);
    iVar3 = iVar4;
LAB_001cc980:
    sub_main_00513788(uVar7,iVar3,uVar8,uVar14,uVar15);
    uVar16 = uVar14 - 1;
    if ((int)uVar14 < 1) {
      uVar12 = 0;
    }
    else {
      uVar12 = ~uVar16 & 1;
    }
    uVar12 = (uVar14 - uVar12) - 1;
    *(uint *)(param_1 + 8) = uVar14;
    if ((int)uVar12 < (int)uVar16) {
      while (*(int *)(*(int *)(param_1 + 4) + uVar16 * 4) == 0) {
        uVar16 = uVar16 - 1;
        if ((int)uVar16 <= (int)uVar12) goto LAB_001cc9c8;
      }
    }
    else {
LAB_001cc9c8:
      uVar16 = uVar12;
      if (-1 < (int)uVar12) {
        do {
          if (*(int *)(*(int *)(param_1 + 4) + uVar16 * 4) != 0) break;
          if (*(int *)(*(int *)(param_1 + 4) + uVar16 * 4 + -4) != 0) {
            uVar16 = uVar16 - 1;
            break;
          }
          uVar16 = uVar16 - 2;
        } while (uVar16 < 0x80000000);
      }
    }
    *(uint *)(param_1 + 8) = uVar16 + 1;
  }
LAB_001cca14:
  sub_main_001CF630(pbVar2,*param_5);
  param_5[2] = uStack_30;
  return param_5[0x52];
code_r0x001cc8e0:
  param_5[0x52] = ((int)0x2714);
  goto LAB_001cca14;
}

