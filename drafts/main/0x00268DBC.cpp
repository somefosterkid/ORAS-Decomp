//! 0x00268DBC sub_main_00268DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E7D8(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_0018BF44(...);
extern "C" uint sub_main_004AAAA8(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" int sub_main_0056E52C(...);
extern "C" void sub_main_00268DBC(void)
{
  int iVar1;
  uint uVar2;
  uint uVar2_c;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int auStack_30 [6];
  undefined4 *puStack_20;
  
  sub_main_0018BCBC(auStack_30);
  iVar1 = sub_main_0018BF44();
  sub_main_0017E9BC(iVar1 + 0x58);
  sub_main_0056E52C(auStack_30,iVar1 + 0x88);
  sub_main_0017EA10(iVar1 + 0x58);
  iVar1 = ((int)data_006124E0);
  for (puVar6 = (undefined4 *)*puStack_20; puVar6 != puStack_20; puVar6 = (undefined4 *)*puVar6) {
    uVar2 = sub_main_004AAAA8(puVar6 + 2,*(int *)(iVar1 + 0x164) + 0x2c,0);
    uVar2_c = uVar2;
    if (((uVar2_c & 2) != 0) &&
       (iVar3 = sub_main_004AAAA8(puVar6 + 2,*(int *)(iVar1 + 0x164) + 0x34,0), iVar3 != 0)) {
      iVar3 = sub_main_0018BF44();
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar3 + 0xa0);
      }
      iVar3 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      if (*(char *)(puVar6 + 0x1b) == '\0') {
        sub_main_0017E7D8(puVar6 + 2);
      }
      iVar5 = puVar6[3];
      uVar7 = *(undefined4 *)(iVar5 + 8);
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
      uVar9 = *(undefined4 *)(iVar5 + 0x10);
      uVar10 = *(undefined4 *)(iVar5 + 0x14);
      uVar11 = *(undefined4 *)(iVar5 + 0x18);
      uVar12 = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar3 + 0x18) = uVar7;
      *(undefined4 *)(iVar3 + 0x1c) = uVar8;
      *(undefined4 *)(iVar3 + 0x20) = uVar9;
      *(undefined4 *)(iVar3 + 0x24) = uVar10;
      *(undefined4 *)(iVar3 + 0x28) = uVar11;
      *(undefined4 *)(iVar3 + 0x2c) = uVar12;
    }
  }
  sub_main_0056E45C(auStack_30);
  return;
}

