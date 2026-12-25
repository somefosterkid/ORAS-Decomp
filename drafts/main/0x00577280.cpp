//! 0x00577280 sub_main_00577280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00302A38(...);
extern "C" void sub_main_00577280(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  puStack_34 = param_1;
  puStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  if ((int)param_2 - (int)param_1 >> 2 < 0x11) {
    return;
  }
  do {
    if (param_3 == 0) {
      iStack_60 = (int)param_2 - (int)param_1;
      iVar1 = iStack_60 >> 2;
      puStack_50 = param_2;
      puStack_38 = param_2;
      if (1 < iVar1) {
        iVar11 = (iVar1 + -2) / 2;
        iStack_58 = iVar1;
        do {
          iVar4 = iStack_58;
          uVar10 = param_1[iVar11];
          iVar1 = iVar11;
          while( true ) {
            iVar3 = iVar1 * 2;
            iVar6 = iVar3 + 2;
            uStack_44 = uVar10;
            if (iVar4 <= iVar6) break;
            iVar2 = sub_main_00302A38(auStack_74,param_1[iVar6],param_1[iVar3 + 1]);
            if (iVar2 != 0) {
              iVar6 = iVar3 + 1;
            }
            param_1[iVar1] = param_1[iVar6];
            uVar10 = uStack_44;
            iVar1 = iVar6;
          }
          if (iVar6 == iVar4) {
            param_1[iVar1] = param_1[iVar3 + 1];
            iVar1 = iVar3 + 1;
          }
          while ((iVar4 = (iVar1 + -1) / 2, iVar11 < iVar1 &&
                 (iVar3 = sub_main_00302A38(auStack_48,param_1[iVar4],uVar10), iVar3 != 0))) {
            param_1[iVar1] = param_1[iVar4];
            iVar1 = iVar4;
          }
          bVar12 = iVar11 != 0;
          if (bVar12) {
            iVar11 = iVar11 + -1;
          }
          param_1[iVar1] = uVar10;
        } while (bVar12);
      }
      puVar8 = puStack_38;
      puVar7 = puStack_38;
      iVar1 = iStack_60;
      if (puStack_38 < puStack_50) {
        do {
          iVar1 = sub_main_00302A38(auStack_68,*puVar8,*param_1);
          if (iVar1 != 0) {
            uStack_54 = *puVar8;
            iVar11 = 0;
            *puVar8 = *param_1;
            iVar3 = 2;
            iVar1 = iStack_60 >> 2;
            iVar4 = iVar11;
            if (2 < iVar1) {
              do {
                iVar6 = sub_main_00302A38(auStack_64,param_1[iVar3],param_1[iVar3 + -1]);
                iVar11 = iVar3;
                if (iVar6 != 0) {
                  iVar11 = iVar3 + -1;
                }
                param_1[iVar4] = param_1[iVar11];
                iVar3 = iVar11 * 2 + 2;
                iVar4 = iVar11;
              } while (iVar3 < iVar1);
            }
            uVar10 = uStack_54;
            if (iVar3 == iVar1) {
              param_1[iVar11] = param_1[iVar3 + -1];
              iVar11 = iVar3 + -1;
            }
            while ((iVar1 = (iVar11 + -1) / 2, 0 < iVar11 &&
                   (iVar4 = sub_main_00302A38(auStack_70,param_1[iVar1],uVar10), iVar4 != 0))) {
              param_1[iVar11] = param_1[iVar1];
              iVar11 = iVar1;
            }
            param_1[iVar11] = uVar10;
          }
          puVar8 = puVar8 + 1;
          puVar7 = puStack_38;
          iVar1 = iStack_60;
        } while (puVar8 < puStack_50);
      }
      while (1 < iVar1 >> 2) {
        if (param_1 != puVar7) {
          uStack_5c = puVar7[-1];
          puVar7[-1] = *param_1;
          iVar11 = 0;
          iVar1 = (int)puVar7 + (-4 - (int)param_1) >> 2;
          iVar3 = 2;
          iVar4 = iVar11;
          if (2 < iVar1) {
            do {
              iVar6 = sub_main_00302A38(auStack_70,param_1[iVar3],param_1[iVar3 + -1]);
              iVar11 = iVar3;
              if (iVar6 != 0) {
                iVar11 = iVar3 + -1;
              }
              param_1[iVar4] = param_1[iVar11];
              iVar3 = iVar11 * 2 + 2;
              iVar4 = iVar11;
            } while (iVar3 < iVar1);
          }
          uVar10 = uStack_5c;
          if (iVar3 == iVar1) {
            param_1[iVar11] = param_1[iVar3 + -1];
            iVar11 = iVar3 + -1;
          }
          while ((iVar1 = (iVar11 + -1) / 2, 0 < iVar11 &&
                 (iVar4 = sub_main_00302A38(&iStack_60,param_1[iVar1],uVar10), iVar4 != 0))) {
            param_1[iVar11] = param_1[iVar1];
            iVar11 = iVar1;
          }
          param_1[iVar11] = uVar10;
        }
        puVar7 = puVar7 + -1;
        iVar1 = (int)puVar7 - (int)param_1;
      }
      return;
    }
    puVar9 = param_1 + ((int)param_2 - (int)param_1 >> 2) / 2;
    iVar1 = sub_main_00302A38(auStack_3c,*param_1,*puVar9);
    puVar7 = param_2;
    puVar8 = param_1;
    if (iVar1 == 0) {
      iVar1 = sub_main_00302A38(auStack_3c,*param_1,param_2[-1]);
      if (iVar1 == 0) {
        iVar1 = sub_main_00302A38(auStack_3c,*puVar9,param_2[-1]);
        if (iVar1 != 0) goto LAB_00577424;
        goto LAB_005770f4;
      }
LAB_0057742c:
      uVar10 = *param_1;
    }
    else {
      iVar1 = sub_main_00302A38(auStack_3c,*puVar9,param_2[-1]);
      if (iVar1 == 0) {
        iVar1 = sub_main_00302A38(auStack_3c,*param_1,param_2[-1]);
        if (iVar1 == 0) goto LAB_0057742c;
LAB_00577424:
        uVar10 = param_2[-1];
      }
      else {
LAB_005770f4:
        uVar10 = *puVar9;
      }
    }
    while( true ) {
      while (iVar1 = sub_main_00302A38(auStack_74,*puVar8,uVar10), iVar1 != 0) {
        puVar8 = puVar8 + 1;
      }
      do {
        puVar7 = puVar7 + -1;
        iVar1 = sub_main_00302A38(auStack_74,uVar10,*puVar7);
      } while (iVar1 != 0);
      if (puVar7 <= puVar8) break;
      uVar5 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar5;
      puVar8 = puVar8 + 1;
    }
    param_3 = param_3 / 2;
    sub_main_00577280(puVar8,param_2,param_3, 0);
    param_2 = puVar8;
    if ((int)puVar8 - (int)param_1 >> 2 < 0x11) {
      return;
    }
  } while( true );
}

