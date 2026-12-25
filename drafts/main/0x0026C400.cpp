//! 0x0026C400 sub_main_0026C400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_0026C2B4(...);
extern "C" void sub_main_0030182C(...);
extern u8 data_0066ABD8[];
extern u8 data_006124E0[];
extern "C" void sub_main_0026C400(void)
{
  char cVar1;
  u8 *uVar2;
  u8 *iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
  
  uVar2 = data_0066ABD8;
  sub_main_0017E9BC(data_0066ABD8);
  iVar3 = data_006124E0;
  iVar4 = *(int *)(data_006124E0 + 0x80) + -1;
  *(int *)(data_006124E0 + 0x80) = iVar4;
  if (iVar4 != 0) goto LAB_0026c4bc;
  sub_main_0017E9BC();
  cVar1 = *(char *)(*(int *)(iVar3 + 0x164) + 0x23c);
  sub_main_0017EA10(uVar2);
  if (cVar1 == '\0') goto LAB_0026c4bc;
  iVar4 = sub_main_0018BF44();
  piVar5 = (int *)0x0;
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 0xa0);
  }
  if (iVar4 != 0 && piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x3c))(piVar5);
  }
  sub_main_0026C2B4(((int)0x801000),0x80);
  piVar5 = *(int **)(iVar3 + 0x1d4);
  if (piVar5 != (int *)0x0) {
    if ((*(char *)&piVar5[3]) != '\0') {
      uVar7 = piVar5[1];
      *(undefined1 *)(piVar5 + 3) = 0;
      if (uVar7 != 0) {
        if ((uVar6 = uVar7 & 1) == 1) {
          *(undefined4 *)(*piVar5 + 0x10) = 0;
        }
        for (; uVar6 < uVar7; uVar6 = uVar6 + 2) {
          *(undefined4 *)(*piVar5 + uVar6 * 0x34 + 0x10) = 0;
          *(undefined4 *)(uVar6 * 0x34 + *piVar5 + 0x44) = 0;
        }
      }
      iVar4 = *piVar5;
      bVar9 = iVar4 == 0;
      if (!bVar9) {
        iVar4 = iVar4 + -8;
        bVar9 = iVar4 == 0;
      }
      if (!bVar9) {
        if (*(code **)(iVar4 + -8) == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (**(code **)(iVar4 + -8))();
        }
      }
      *piVar5 = 0;
      if ((int *)piVar5[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar5[4] + 4))((int *)piVar5[4]);
        piVar5[4] = 0;
      }
      if (*(int *)(iVar3 + 0x1d4) == 0) goto LAB_0026c39c;
    }
    pcVar8 = *(code **)(*(int *)(iVar3 + 0x1d4) + -8);
    if (pcVar8 == (code *)0x0) {
      sub_main_0030182C();
    }
    else {
      (*pcVar8)();
    }
    *(undefined4 *)(iVar3 + 0x1d4) = 0;
  }
LAB_0026c39c:
  piVar5 = *(int **)(iVar3 + 0x1d0);
  if (piVar5 != (int *)0x0) {
    if ((*(char *)&piVar5[3]) != '\0') {
      uVar7 = piVar5[1];
      *(undefined1 *)(piVar5 + 3) = 0;
      if (uVar7 != 0) {
        uVar6 = uVar7 & 1;
        if (uVar6 == 1) {
          *(undefined4 *)(*piVar5 + 0x10) = 0;
        }
        for (; uVar6 < uVar7; uVar6 = uVar6 + 2) {
          *(undefined4 *)(*piVar5 + uVar6 * 0x34 + 0x10) = 0;
          *(undefined4 *)(*piVar5 + uVar6 * 0x34 + 0x44) = 0;
        }
      }
      iVar4 = *piVar5;
      bVar9 = iVar4 == 0;
      if (!bVar9) {
        iVar4 = iVar4 + -8;
        bVar9 = iVar4 == 0;
      }
      if (!bVar9) {
        if (*(code **)(iVar4 + -8) == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (**(code **)(iVar4 + -8))();
        }
      }
      *piVar5 = 0;
      if ((int *)piVar5[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar5[4] + 4))((int *)piVar5[4]);
        piVar5[4] = 0;
      }
      if (*(int *)(iVar3 + 0x1d0) == 0) goto LAB_0026c488;
    }
    pcVar8 = *(code **)(*(int *)(iVar3 + 0x1d0) + -8);
    if (!(pcVar8 == (code *)0x0)) {
      (*pcVar8)();
    }
    else {
      sub_main_0030182C();
    }
    *(undefined4 *)(iVar3 + 0x1d0) = 0;
  }
LAB_0026c488:
  if (*(int *)(iVar3 + 0x78) != 0) {
    pcVar8 = *(code **)(*(int *)(iVar3 + 0x78) + -8);
    if (!(pcVar8 == (code *)0x0)) {
      (*pcVar8)();
    }
    else {
      sub_main_0030182C();
    }
  }
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x74) = 0;
LAB_0026c4bc:
  sub_main_0017EA10(uVar2);
  return;
}

