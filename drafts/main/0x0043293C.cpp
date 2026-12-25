//! 0x0043293C sub_main_0043293C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001242E0(u8 *);
extern "C" ulonglong sub_main_00133150(undefined4 *);
extern "C" void sub_main_00139C5C(...);
extern "C" int sub_main_0013FA78(...);
extern "C" undefined4 *sub_main_0014E424(int, int, int, int);
extern "C" void sub_main_00150804(int);
extern "C" void sub_main_00170414(u8 *);
extern "C" int sub_main_001F1518(int *);
extern "C" int sub_main_0042F240(int, int, int, int);
extern int data_00432C34[];
extern undefined4 data_00432C38;
extern int data_00432C3C;
extern int data_00432C40;
extern int data_0062F7F4[];
extern undefined4 data_00617970[];
extern "C" void sub_main_0043293C(u8 *param_1)
{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  ulonglong xo_r1_64;
  int iVar10; u8 *iVar10_p;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int aiStack_2c [3];
  
  iVar6 = sub_main_001242E0(param_1 + 0x28);
  piVar3 = data_00432C34;
  if (iVar6 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x26) == '\0') {
      aiStack_2c[0] = 0;
      sub_main_001F1518(aiStack_2c);
      if (aiStack_2c[0] == 0x10) {
        (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
      }
      uVar4 = data_00432C38;
      iVar6 = *piVar3;
      iVar10_p = param_1 + 0x10;
      uVar7 = 0;
      do {
        iVar11 = iVar6 + uVar7 * 4;
        bVar12 = *(u8 **)(iVar11 + 0x4a0) == iVar10_p;
        if (!bVar12) {
          iVar11 = *(int *)(iVar11 + 0x4a4);
        }
        if (bVar12 || iVar11 == (int)(iVar10_p)) goto LAB_004328b0;
        uVar7 = uVar7 + 2;
      } while (uVar7 < 0x10);
      uVar7 = 0;
      do {
        if (*(int *)(iVar6 + uVar7 * 4 + 0x4a0) == 0) {
          *(u8 * *)(iVar6 + uVar7 * 4 + 0x4a0) = iVar10_p;
          iVar6 = *piVar3;
          uVar1 = *(undefined1 *)(param_1 + 0x1c);
          uVar13 = *(undefined4 *)(param_1 + 0x60);
          if (*(int *)(iVar6 + 4) != 0) {
            iVar11 = *(int *)(iVar6 + 0x18);
            iVar10 = iVar11;
            if (iVar11 == 0) {
              iVar10 = data_00432C3C;
            }
            if (iVar11 == 0) {
              uVar14 = *(undefined4 *)(iVar10 + 0x3c);
              iVar11 = sub_main_0013FA78(data_00432C40,*(int *)(iVar6 + 4),1);
              iVar10 = 0;
              if (iVar11 != 0) {
                uStack_38 = 0x40;
                uStack_34 = uVar14;
                uStack_30 = uVar13;
                iVar10 = sub_main_0042F240(iVar11,*(undefined4 *)(iVar6 + 4),0x2000,
                                           *(undefined4 *)(iVar6 + 0x458));
              }
              *(int *)(iVar6 + 0x18) = iVar10;
              if (iVar10 != 0) {
                *(undefined1 *)(iVar6 + 0x455) = uVar1;
                sub_main_00139C5C(iVar10,uVar1);
                goto LAB_004328cc;
              }
            }
          }
          break;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x10);
LAB_004328b0:
      uStack_38 = uVar4;
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),&uStack_38,0);
    }
  }
LAB_004328cc:
  iVar6 = sub_main_001242E0(param_1 + 0x30);
  piVar5 = data_0062F7F4;
  if (iVar6 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (*(char *)(param_1 + 0x68) == '\0') {
      sub_main_00150804(*piVar5);
    }
    if ((*(int *)(param_1 + 0x38) < 0) && (piVar8 = *(int **)(param_1 + 0x18), piVar8 != (int *)0x0)
       ) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        (**(code **)(*piVar8 + 0xc))(piVar8,param_1 + 0x38,0);
      }
      else {
        (**(code **)(*piVar8 + 0x10))(piVar8);
      }
    }
  }
  if (((*(char *)(param_1 + 0x24) != '\0') && (iVar6 = *piVar3, *(int *)(iVar6 + 0x1c) == 0)) &&
     (*(int *)(iVar6 + 0x18) == 0)) {
    uVar7 = (uint)*(byte *)(iVar6 + 0x454);
    bVar12 = uVar7 == 0;
    if (bVar12) {
      uVar7 = *(uint *)(iVar6 + 0x20);
    }
    if (bVar12 && uVar7 == 0) {
      bVar12 = *(int *)(iVar6 + 0x24) == 0;
      if (bVar12) {
        iVar6 = *(int *)(iVar6 + 0x28);
      }
      if (bVar12 && iVar6 == 0) {
        if (*(char *)(param_1 + 0x68) == '\0') {
          iVar6 = *piVar5;
          bVar2 = *(byte *)(param_1 + 0x1c);
          sub_main_00150804(iVar6);
          uVar15 = sub_main_0013FA78(0x40,*(undefined4 *)(iVar6 + 0x20c),1);
          uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
          puVar9 = (undefined4 *)0x0;
          if ((int)uVar15 != 0) {
            puVar9 = (undefined4 *)
                     sub_main_0014E424((int)uVar15,*(undefined4 *)(iVar6 + 0x20c),0x2000,1);
            *(undefined4 * *)puVar9 = data_00617970;
            *(undefined1 *)(puVar9 + 10) = 1;
            puVar9[0xc] = iVar6;
            puVar9[0xd] = 0;
            ((u8 * *)puVar9)[0xb] = param_1 + 0x14;
            puVar9[0xf] = 0xffffffff;
            puVar9[0xe] = 0;
            xo_r1_64 = sub_main_00133150(puVar9 + 0xd);
            uVar7 = (u32)(xo_r1_64 >> 32);
          }
          if (puVar9 != (undefined4 *)0x0) {
            uVar7 = (uint)bVar2;
          }
          *(undefined4 **)(iVar6 + 0x208) = puVar9;
          if (puVar9 != (undefined4 *)0x0) {
            sub_main_00139C5C(puVar9,uVar7);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x38) = 0;
          sub_main_00170414(param_1 + 0x30);
        }
        *(undefined1 *)(param_1 + 0x24) = 0;
      }
    }
  }
  return;
}

