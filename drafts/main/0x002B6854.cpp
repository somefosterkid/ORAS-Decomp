//! 0x002B6854 sub_main_002B6854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002B66DC(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int *param_4);
extern "C" void sub_main_002B67D0(int param_1,int param_2);
extern "C" int sub_main_002B7574(int *param_1,int param_2);
extern "C" int sub_main_002B7CD0(int *param_1,int param_2);
extern "C" void sub_main_002B8268(int *param_1,int param_2,int param_3);
extern "C" undefined1 * sub_main_002B829C(int *param_1,int param_2);
extern "C" int sub_main_004B2024(int param_1,int param_2);
extern "C" int sub_main_0053FCC4(int *, int *, int);
extern "C" void sub_main_0053FCF4(undefined4 *param_1);
extern "C" int sub_main_0053FEE4(int param_1);
extern "C" undefined4 sub_main_002B6854(undefined4 *param_1,int *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  
  iVar4 = *param_2;
  piVar2 = *(int **)(iVar4 + 0x18);
  piStack_28 = param_2;
  puStack_2c = param_1;
joined_r0x002b6688:
  while( true ) {
    if (piVar2 == (int *)(iVar4 + 0x14)) {
      return 1;
    }
    if ((char)piVar2[3] == '\x03') break;
    piVar2 = (int *)piVar2[1];
  }
  uVar1 = param_1[4] + 0xf >> 4;
  puVar5 = (undefined1 *)sub_main_002B829C(*param_1,uVar1);
  if (puVar5 == (undefined1 *)0x0) {
    return 0;
  }
  if (param_1[4] != 0) {
    puVar6 = puVar5 + -1;
    if ((param_1[4] & 1) != 0) {
      *puVar5 = 0;
      puVar6 = puVar5;
    }
    for (uVar9 = (uint)param_1[4] >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      *puVar6 = 0;
    }
  }
  puVar5[*(int *)(piVar2[2] + 0x14)] = 1;
  iStack_38 = piVar2[6];
  puStack_40 = (undefined1 *)&puStack_40;
  puStack_3c = &puStack_40;
  for (piVar13 = (int *)piVar2[5]; piVar13 != piVar2 + 4; piVar13 = (int *)piVar13[1]) {
    piVar7 = (int *)sub_main_002B829C(iStack_38,1);
    if (piVar7 == (int *)0x0) {
      if (iStack_38 == 0) {
        return 0;
      }
      puVar10 = puStack_3c;
      if ((undefined1 **)puStack_3c == &puStack_40) {
        return 0;
      }
      do {
        puVar11 = (undefined4 *)puVar10[1];
        sub_main_002B8268(iStack_38,puVar10,1);
        puVar10 = puVar11;
      } while ((undefined1 **)puVar11 != &puStack_40);
      return 0;
    }
    *piVar7 = (int)puStack_40;
    piVar7[1] = (int)&puStack_40;
    *(int **)(*piVar7 + 4) = piVar7;
    piVar7[2] = piVar13[2];
    puStack_40 = (undefined1 *)piVar7;
  }
  piVar13 = *(int **)(iVar4 + 0x18);
joined_r0x002b67a0:
  do {
    if (piVar13 == (int *)(iVar4 + 0x14)) break;
    if (((piVar13 != piVar2) && ((char)piVar13[3] == '\x03')) &&
       (iVar8 = sub_main_004B2024(piVar13 + 4,&puStack_40), iVar8 != 0)) {
      iVar8 = sub_main_002B7CD0(&puStack_40,piVar13 + 4);
      if ((iVar8 == 0) || (iVar8 = sub_main_002B7574(piVar13 + 4,&puStack_40), iVar8 == 0)) {
        if (iStack_38 == 0) {
          return 0;
        }
        puVar10 = puStack_3c;
        if ((undefined1 **)puStack_3c == &puStack_40) {
          return 0;
        }
        do {
          puVar11 = (undefined4 *)puVar10[1];
          sub_main_002B8268(iStack_38,puVar10,1);
          puVar10 = puVar11;
        } while ((undefined1 **)puVar11 != &puStack_40);
        return 0;
      }
      puVar5[*(int *)(piVar13[2] + 0x14)] = 1;
      if ((int *)piVar13[5] == piVar13 + 4) {
        piVar7 = (int *)piVar13[1];
        *(int **)(*piVar13 + 4) = piVar7;
        *(int *)piVar13[1] = *piVar13;
        sub_main_0053FEE4(piVar13 + 2);
        sub_main_002B8268(*(undefined4 *)(iVar4 + 0x1c),piVar13,2);
        piVar13 = piVar7;
        goto joined_r0x002b67a0;
      }
    }
    piVar13 = (int *)piVar13[1];
  } while( true );
  iVar8 = sub_main_002B7574(piVar2 + 4,&puStack_40);
  if (iVar8 == 0) {
    if ((iStack_38 != 0) && (puVar10 = puStack_3c, (undefined1 **)puStack_3c != &puStack_40)) {
      do {
        puVar11 = (undefined4 *)puVar10[1];
        sub_main_002B8268(iStack_38,puVar10,1);
        puVar10 = puVar11;
      } while ((undefined1 **)puVar11 != &puStack_40);
    }
    return 0;
  }
  sub_main_002B67D0(param_1,puVar5);
  sub_main_002B66DC(&iStack_34,param_1,puVar5);
  if (iStack_34 == 0) {
    if (iStack_38 == 0) {
      return 0;
    }
    puVar10 = puStack_3c;
    if ((undefined1 **)puStack_3c == &puStack_40) {
      return 0;
    }
    do {
      puVar11 = (undefined4 *)puVar10[1];
      sub_main_002B8268(iStack_38,puVar10,1);
      puVar10 = puVar11;
    } while ((undefined1 **)puVar11 != &puStack_40);
    return 0;
  }
  sub_main_002B8268(*param_1,puVar5,uVar1);
  piVar7 = (int *)(*piStack_28 + 8);
  piVar13 = (int *)sub_main_002B829C(*(undefined4 *)(*piStack_28 + 0x10),2);
  if (piVar13 == (int *)0x0) {
    if (iStack_38 == 0) {
      return 0;
    }
    puVar10 = puStack_3c;
    if ((undefined1 **)puStack_3c == &puStack_40) {
      return 0;
    }
    do {
      puVar11 = (undefined4 *)puVar10[1];
      sub_main_002B8268(iStack_38,puVar10,1);
      puVar10 = puVar11;
    } while ((undefined1 **)puVar11 != &puStack_40);
    return 0;
  }
  if (piVar13 != (int *)0xfffffff8) {
    sub_main_0053FCF4();
  }
  *piVar13 = *piVar7;
  piVar13[1] = (int)piVar7;
  *piVar7 = (int)piVar13;
  *(int **)(*piVar13 + 4) = piVar13;
  iStack_30 = iStack_34;
  sub_main_0053FCC4(piVar13 + 2,&iStack_30,*param_1);
  piVar7 = piVar13 + 4;
  if (piVar13[6] != 0) {
    piVar3 = (int *)piVar13[5];
    while (piVar3 != piVar7) {
      piVar12 = (int *)piVar3[1];
      sub_main_002B8268(piVar13[6],piVar3,1);
      piVar3 = piVar12;
    }
    piVar13[6] = 0;
    *piVar7 = (int)piVar7;
    piVar13[5] = (int)piVar7;
  }
  piVar13[5] = (int)puStack_3c;
  *puStack_3c = piVar7;
  *piVar7 = (int)puStack_40;
  *(int **)(puStack_40 + 4) = piVar7;
  piVar13[6] = iStack_38;
  piVar13 = piVar2;
  puStack_40 = (undefined1 *)&puStack_40;
  puStack_3c = &puStack_40;
  if ((int *)piVar2[5] == piVar2 + 4) {
    piVar13 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar13;
    *(int *)piVar2[1] = *piVar2;
    puStack_40 = (undefined1 *)&puStack_40;
    puStack_3c = &puStack_40;
    sub_main_0053FEE4(piVar2 + 2);
    sub_main_002B8268(*(undefined4 *)(iVar4 + 0x1c),piVar2);
  }
  piVar2 = piVar13;
  if (iStack_38 != 0) {
    puVar10 = puStack_3c;
    if ((undefined1 **)puStack_3c != &puStack_40) {
      do {
        puVar5 = *(undefined1 **)((int)puVar10 + 4);
        sub_main_002B8268(iStack_38,puVar10);
        puVar10 = (undefined4 *)puVar5;
      } while ((undefined1 **)puVar5 != &puStack_40);
    }
    iStack_38 = 0;
    puStack_3c = &puStack_40;
    puStack_40 = (undefined1 *)&puStack_40;
  }
  goto joined_r0x002b6688;
}

