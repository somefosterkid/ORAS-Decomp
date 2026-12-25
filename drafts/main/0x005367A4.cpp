//! 0x005367A4 sub_main_005367A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0029F56C(u8 *, int);
extern "C" undefined8 sub_main_00300CDC(void);
extern "C" void sub_main_005363C8(u8 *, int);
extern "C" void sub_main_005367A4(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [3];
  undefined1 auStack_20 [12];
  uint uStack_14;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  uVar1 = ((uint)0x10001);
  uVar3 = ((undefined4)0x80010004);
  if (iVar2 == 0) goto LAB_00536724;
  iVar2 = *(int *)(param_1 + 0x160);
  iVar5 = *(int *)(param_1 + 0x164);
  if (iVar5 == iVar2) {
    auStack_2c[0] = ((int)0x8069000B);
    uVar3 = sub_main_00173464(&uStack_38,auStack_2c);
    sub_main_005363C8(param_1,uVar3);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x8c);
    if (piVar4 != (int *)0x0) {
      if (*(char *)(param_1 + 0x186) != '\0') {
        *(undefined1 *)(param_1 + 0x186) = 0;
        uStack_34 = (uint)*(ushort *)(param_1 + 0x14e);
        uStack_38 = (uint)*(ushort *)(param_1 + 0x14c);
        uStack_30 = 0;
        (**(code **)(*piVar4 + 8))
                  (piVar4,*(undefined4 *)(param_1 + 0x114),iVar5 - iVar2,
                   *(undefined4 *)(param_1 + 0x148));
        iVar2 = sub_main_0017F058();
        iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
        if (iVar2 != 0) {
          (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))
                    (*(int **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x114));
          iVar2 = sub_main_0017F058();
          iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
          if (iVar2 != 0) goto LAB_005366b4;
        }
LAB_00536724:
        auStack_2c[0] = uVar3;
        uVar3 = sub_main_00173464(&uStack_38,auStack_2c);
        sub_main_005363C8(param_1,uVar3);
        return;
      }
LAB_005366b4:
      iVar2 = *(int *)(param_1 + 0x160);
      iVar5 = *(int *)(param_1 + 0x164);
      bVar6 = iVar5 == iVar2;
      if (bVar6) {
        iVar5 = 0;
      }
      if (!bVar6) {
        iVar5 = iVar5 - iVar2;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))
                        (*(int **)(param_1 + 0x8c),iVar2,iVar5);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x160);
        iVar5 = *(int *)(param_1 + 0x164);
        bVar6 = iVar5 != iVar2;
        if (bVar6) {
          iVar2 = iVar5 - iVar2;
        }
        if (!bVar6) {
          iVar2 = 0;
        }
        *(int *)(param_1 + 0x180) = iVar2 + *(int *)(param_1 + 0x180);
        uStack_14 = uVar1;
        uVar3 = sub_main_00173464(auStack_20,&uStack_14);
        sub_main_005363C8(param_1,uVar3);
        return;
      }
      sub_main_0029F56C(param_1,0x10);
      return;
    }
    if (*(int *)(param_1 + 0x170) != 0) {
      if ((uint)(iVar5 - iVar2) <= *(uint *)(param_1 + 0x174)) {
        sub_main_00300CDC();
        iVar2 = *(int *)(param_1 + 0x160);
        iVar5 = *(int *)(param_1 + 0x164);
        bVar6 = iVar5 != iVar2;
        if (bVar6) {
          iVar2 = iVar5 - iVar2;
        }
        if (!bVar6) {
          iVar2 = 0;
        }
        *(int *)(param_1 + 0x180) = iVar2 + *(int *)(param_1 + 0x180);
        uStack_38 = uVar1;
        uVar3 = sub_main_00173464(auStack_2c,&uStack_38);
        sub_main_005363C8(param_1,uVar3);
        return;
      }
      auStack_2c[0] = ((int)0x80050017);
      uVar3 = sub_main_00173464(&uStack_38,auStack_2c);
      sub_main_005363C8(param_1,uVar3);
      return;
    }
  }
  return;
}

