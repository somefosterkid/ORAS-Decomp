//! 0x00248888 sub_main_00248888
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EC0(void);
extern "C" void sub_main_00171EE4(void);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined8 sub_main_0018490C(u32 size);
extern "C" void sub_main_00238F30(int *, int);
extern "C" undefined8 sub_main_0023945C(...);
extern "C" void sub_main_002478E0(int *, int);
extern "C" undefined8 sub_main_00248F84(int *, int, int);
extern "C" undefined4 sub_main_0024906C(...);
extern "C" void sub_main_002A1120(undefined4 *);
extern "C" undefined4 *sub_main_002A1348(undefined4 ****** *, int *);
extern "C" int sub_main_002A14AC(int *, int);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_0056CC5C(...);
extern "C" void sub_main_0057286C(...);
extern undefined4 data_00249A00;
extern undefined4 data_00249A04;
extern int data_00249A08;
extern u32 * data_00249A0C;
extern "C" void sub_main_00248888(int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *******ppppppuVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *******pppppppuVar14;
  undefined4 *******xo_r1;
  undefined4 *******xo_r1_00;
  undefined4 *******pppppppuVar15;
  undefined4 ********pppppppuVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 uStack_64;
  int iStack_5c;
  undefined4 ********ppppppuStack_58;
  undefined4 uStack_54;
  undefined4 *******ppppppuStack_50;
  undefined4 *******ppppppuStack_4c;
  undefined4 uStack_48;
  undefined4 *******ppppppuStack_3c;
  undefined4 *******ppppppuStack_38;
  undefined4 uStack_34;
  undefined4 *******ppppppuStack_30;
  undefined4 *******ppppppuStack_2c;
  int *piStack_28;
  
  iVar5 = (**(code **)(*param_1 + 0xc))(param_1);
  if (iVar5 == 0) {
    ppppppuStack_50 = (undefined4 *******)0x0;
    ppppppuStack_4c = (undefined4 *******)0x0;
    uStack_48 = 0;
    sub_main_0057286C(&ppppppuStack_50,param_1[0x12]);
    ppppppuStack_3c = (undefined4 *******)0x0;
    ppppppuStack_38 = (undefined4 *******)0x0;
    uStack_34 = 0;
    sub_main_0057286C(&ppppppuStack_3c,param_1[0x13]);
    ppppppuStack_30 = (undefined4 *******)0x0;
    ppppppuStack_2c = (undefined4 *******)0x0;
    piStack_28 = (int *)0x0;
    sub_main_0057286C(&ppppppuStack_30,param_1[0x14]);
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = sub_main_00248F84(param_1,1,0);
    pppppppuVar14 = (undefined4 *******)((ulonglong)uVar20 >> 0x20);
    iVar12 = (int)uVar20;
    iVar5 = 0;
    if (iVar12 != 0) {
      iVar5 = param_1[4];
    }
    if (iVar12 != 0 && iVar5 != 0) {
      uVar20 = sub_main_0018490C(0x2c);
      pppppppuVar14 = (undefined4 *******)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        uVar20 = sub_main_0023945C((int)uVar20,iVar12,param_1[4]);
        pppppppuVar14 = (undefined4 *******)((ulonglong)uVar20 >> 0x20);
        piVar8 = (int *)uVar20;
        if (piVar8 != (int *)0x0) {
          while (piVar8[4] != 0) {
            ppppppuStack_58 = &ppppppuStack_30;
            sub_main_0024906C(param_1,piVar8[3],&ppppppuStack_50,&ppppppuStack_3c);
            sub_main_00238F30(piVar8,0);
            ppppppuVar4 = ppppppuStack_50;
            uVar6 = (int)ppppppuStack_4c - (int)ppppppuStack_50 >> 4;
            uVar6 = uVar6 + (uVar6 >> 1);
            uVar7 = (int)ppppppuStack_38 - (int)ppppppuStack_3c >> 4;
            if (uVar17 < uVar6) {
              uVar17 = uVar6;
            }
            uVar7 = uVar7 + (uVar7 >> 1);
            uVar6 = (int)ppppppuStack_2c - (int)ppppppuStack_30 >> 4;
            if (uVar18 < uVar7) {
              uVar18 = uVar7;
            }
            uVar6 = uVar6 + (uVar6 >> 1);
            if (uVar19 < uVar6) {
              uVar19 = uVar6;
            }
            pppppppuVar16 = &ppppppuStack_30;
            if (ppppppuStack_50 != ppppppuStack_4c) {
              pppppppuVar16 = (undefined4 ********)((undefined4 *******)ppppppuStack_4c);
            }
            ppppppuStack_58 = (undefined4 ********)(ppppppuStack_4c);
            pppppppuVar15 = (undefined4 *******)ppppppuStack_50;
            if (ppppppuStack_50 != ppppppuStack_4c) {
              do {
                (*(code *)**pppppppuVar15)(pppppppuVar15);
                pppppppuVar15 = pppppppuVar15 + 4;
              } while ((undefined4 ** ** ** **)pppppppuVar15 != pppppppuVar16);
              ppppppuStack_4c =
                   (undefined4 *******)((undefined4 ******)
                   ((int)ppppppuStack_4c - ((int)ppppppuStack_58 - (int)ppppppuVar4 & 0xfffffff0U)));
            }
            ppppppuVar4 = ppppppuStack_3c;
            if (ppppppuStack_3c != ppppppuStack_38) {
              pppppppuVar16 = (undefined4 ********)((undefined4 *******)ppppppuStack_38);
              pppppppuVar15 = (undefined4 *******)ppppppuStack_3c;
            }
            ppppppuStack_58 = (undefined4 ********)(ppppppuStack_38);
            if (ppppppuStack_3c != ppppppuStack_38) {
              do {
                (*(code *)**pppppppuVar15)(pppppppuVar15);
                pppppppuVar15 = pppppppuVar15 + 4;
              } while ((undefined4 ** ** ** **)pppppppuVar15 != pppppppuVar16);
              ppppppuStack_38 =
                   (undefined4 *******)((undefined4 ******)
                   ((int)ppppppuStack_38 - ((int)ppppppuStack_58 - (int)ppppppuVar4 & 0xfffffff0U)));
            }
            ppppppuVar4 = ppppppuStack_30;
            ppppppuStack_58 = (undefined4 ********)(ppppppuStack_2c);
            if (ppppppuStack_30 != ppppppuStack_2c) {
              pppppppuVar16 = (undefined4 ********)((undefined4 *******)ppppppuStack_2c);
              pppppppuVar15 = (undefined4 *******)ppppppuStack_30;
            }
            pppppppuVar14 = (undefined4 *******)ppppppuStack_30;
            if (ppppppuStack_30 != ppppppuStack_2c) {
              do {
                (*(code *)**pppppppuVar15)(pppppppuVar15);
                pppppppuVar15 = pppppppuVar15 + 4;
              } while ((undefined4 ** ** ** **)pppppppuVar15 != pppppppuVar16);
              pppppppuVar14 = (undefined4 *******)ppppppuStack_2c;
              ppppppuStack_2c =
                   (undefined4 *******)
                   ((int)ppppppuStack_2c - ((int)ppppppuStack_58 - (int)ppppppuVar4 & 0xfffffff0U));
            }
          }
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))(piVar8);
            pppppppuVar14 = xo_r1;
          }
        }
      }
    }
    ppppppuVar4 = ppppppuStack_2c;
    param_1[0x12] = uVar17;
    param_1[0x13] = uVar18;
    param_1[0x14] = uVar19;
    for (pppppppuVar16 = (undefined4 ********)((undefined4 *******)ppppppuStack_30);
        (undefined4 ** ** ** *)pppppppuVar16 != (undefined4 *******)ppppppuVar4; pppppppuVar16 = pppppppuVar16 + 4) {
      (*(code *)**pppppppuVar16)(pppppppuVar16);
      pppppppuVar14 = xo_r1_00;
    }
    sub_main_00160F18(ppppppuStack_30);
    ppppppuVar4 = ppppppuStack_38;
    for (pppppppuVar14 = (undefined4 *******)ppppppuStack_3c;
        pppppppuVar14 != (undefined4 *******)ppppppuVar4; pppppppuVar14 = pppppppuVar14 + 4) {
      (*(code *)**pppppppuVar14)(pppppppuVar14);
    }
    sub_main_00160F18(ppppppuStack_3c);
    ppppppuVar4 = ppppppuStack_4c;
    for (pppppppuVar14 = (undefined4 *******)ppppppuStack_50;
        pppppppuVar14 != (undefined4 *******)ppppppuVar4; pppppppuVar14 = pppppppuVar14 + 4) {
      (*(code *)**pppppppuVar14)(pppppppuVar14);
    }
    sub_main_00160F18(ppppppuStack_50);
    return;
  }
  piStack_28 = param_1;
  piVar8 = (int *)(**(code **)(*param_1 + 0x14))(param_1,param_1[0xf]);
  piVar9 = (int *)(**(code **)(*piStack_28 + 0x10))(piStack_28,piStack_28[0xf]);
  uVar3 = data_00249A04;
  uVar2 = data_00249A00;
  if (piVar8 != (int *)0x0) {
    if (piVar9 == (int *)0x0) goto LAB_002497fc;
    while (piVar8[4] != 0) {
      iStack_5c = piVar8[4];
      puVar10 = (undefined4 *)sub_main_002A1348((undefined4 ** ** ** *)(&ppppppuStack_58),&iStack_5c);
      *puVar10 = uVar2;
      if (piVar9[1] == 0) {
        uStack_34 = 0;
        sub_main_002A1704(piVar9 + 2,&uStack_34);
      }
      else {
        uVar11 = sub_main_00171F48();
        iVar12 = sub_main_001712AC(data_00249A08,3,uVar11);
        iVar5 = 0;
        if (iVar12 != 0) {
          iVar5 = *(int *)(iVar12 + 0xc);
        }
        if (iVar12 != 0 && iVar5 != 0) {
          iVar5 = *(int *)(iVar5 + 0xc);
        }
        else {
          iVar5 = 0;
        }
        if (*(char *)(iVar5 + 0x84) == '\x02') {
          bVar1 = true;
LAB_002495f4:
          if (bVar1) {
code_r0x00249600:
            sub_main_00171EC0();
          }
        }
        else {
          if (*(char *)(iVar5 + 0x84) != '\x01') {
            bVar1 = false;
            goto LAB_002495f4;
          }
          if ((*(uint *)(iVar5 + 0x80) != 0) && ((*(uint *)(iVar5 + 0x80) & ~*data_00249A0C) == 0))
          goto code_r0x00249600;
        }
        iVar12 = *(int *)(piVar9[1] + 0x14);
        iVar13 = *(int *)(*(int *)(piVar9[1] + 0x14) + 4);
        while (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0x10) < piVar9[7] + 1U) {
            iVar13 = *(int *)(iVar13 + 0xc);
          }
          else {
            iVar12 = iVar13;
            iVar13 = *(int *)(iVar13 + 8);
          }
        }
        if (iVar12 == *(int *)(piVar9[1] + 0x14)) {
          ppppppuStack_30 = (undefined4 *******)((undefined4 ******)0x0);
          sub_main_002A1704(piVar9 + 2,&ppppppuStack_30);
        }
        else {
          sub_main_002A14AC(piVar9 + 2,*(undefined4 *)(iVar12 + 0x14));
        }
        if (*(char *)(iVar5 + 0x84) == '\x02') {
          bVar1 = true;
LAB_002496e8:
          if (bVar1) {
code_r0x002496f4:
            sub_main_00171EE4();
          }
        }
        else {
          if (*(char *)(iVar5 + 0x84) != '\x01') {
            bVar1 = false;
            goto LAB_002496e8;
          }
          if ((*(uint *)(iVar5 + 0x80) != 0) && ((*(uint *)(iVar5 + 0x80) & ~*data_00249A0C) == 0))
          goto code_r0x002496f4;
        }
        sub_main_00238F30(piVar9,1);
      }
      while (piVar9[4] != 0) {
        uStack_70 = uVar3;
        uStack_64 = 1;
        uStack_6c = 0;
        iStack_68 = piVar9[4];
        sub_main_002A1120(&uStack_70);
        uStack_70 = uVar2;
        iVar5 = sub_main_0056CC5C(&ppppppuStack_58);
        uVar11 = uStack_54;
        if (iVar5 == 0) {
          uVar11 = 0;
        }
        sub_main_0056CC5C(&uStack_70);
        sub_main_002478E0(piStack_28,uVar11);
        sub_main_00238F30(piVar9,0);
        _ZN22Unk_main_Base_002A146CD1Ev(&uStack_70);
      }
      sub_main_00238F30(piVar8,0);
      _ZN22Unk_main_Base_002A146CD1Ev(&ppppppuStack_58);
    }
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))(piVar9);
  }
  if (piVar8 == (int *)0x0) {
    return;
  }
LAB_002497fc:
  (**(code **)(*piVar8 + 4))(piVar8);
  return;
}

