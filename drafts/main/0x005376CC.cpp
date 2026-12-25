//! 0x005376CC sub_main_005376CC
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
extern "C" void sub_main_005372D8(u8 *, int);
extern uint data_00537928;
extern int data_0053792C;
extern int data_00537930;
extern int data_00537934;
extern "C" void sub_main_005376CC(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  int iStack_40[3];
  undefined4 uStack_3c;
  uint uStack_38;
  uint auStack_34 [4];
  undefined1 auStack_24 [12];
  int iStack_18;
  
  iVar2 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  iVar2 = data_00537930;
  uVar1 = data_00537928;
  if (iVar3 == 0) goto LAB_0053765c;
  iVar3 = *(int *)(param_1 + 0x17c);
  iVar6 = *(int *)(param_1 + 0x180);
  if (iVar6 == iVar3) {
    auStack_34[0] = data_0053792C;
    uVar4 = sub_main_00173464(&iStack_40[0],auStack_34);
    sub_main_005372D8(param_1,uVar4);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x8c);
    if (piVar5 != (int *)0x0) {
      if (*(char *)(param_1 + 0x1a2) == '\0') {
LAB_005375ec:
        iVar3 = *(int *)(param_1 + 0x17c);
        iVar6 = *(int *)(param_1 + 0x180);
        bVar7 = iVar6 == iVar3;
        if (bVar7) {
          iVar6 = 0;
        }
        if (!bVar7) {
          iVar6 = iVar6 - iVar3;
        }
        iVar3 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))
                          (*(int **)(param_1 + 0x8c),iVar3,iVar6);
        if (iVar3 == 0) {
          sub_main_0029F56C(param_1,0x10);
          return;
        }
        iVar3 = *(int *)(param_1 + 0x17c);
        iVar6 = *(int *)(param_1 + 0x180);
        bVar7 = iVar6 != iVar3;
        if (bVar7) {
          iVar3 = iVar6 - iVar3;
        }
        if (!bVar7) {
          iVar3 = 0;
        }
        *(int *)(param_1 + 0x19c) = iVar3 + *(int *)(param_1 + 0x19c);
        iStack_18 = iVar2;
        uVar4 = sub_main_00173464(auStack_24,&iStack_18);
        sub_main_005372D8(param_1,uVar4);
        return;
      }
      *(undefined1 *)(param_1 + 0x1a2) = 0;
      iStack_40[0] = iVar6 - iVar3;
      uStack_3c = *(undefined4 *)(param_1 + 0x164);
      auStack_34[0] = (uint)*(ushort *)(param_1 + 0x16a);
      uStack_38 = (uint)*(ushort *)(param_1 + 0x168);
      auStack_34[1] = 0;
      (**(code **)(*piVar5 + 8))
                (piVar5,*(code **)(*piVar5 + 8),*(undefined4 *)(param_1 + 0x118),
                 *(undefined4 *)(param_1 + 0x11c));
      iVar3 = sub_main_0017F058();
      iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x6c));
      if (iVar3 != 0) {
        piVar5 = *(int **)(param_1 + 0x8c);
        if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x17c)) {
          iStack_40[0] = 0;
        }
        else {
          iStack_40[0] = *(int *)(param_1 + 0x180) - *(int *)(param_1 + 0x17c);
        }
        (**(code **)(*piVar5 + 0xc))
                  (piVar5,piVar5,*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
        iVar3 = sub_main_0017F058();
        iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x6c));
        if (iVar3 != 0) goto LAB_005375ec;
      }
LAB_0053765c:
      auStack_34[0] = uVar1;
      uVar4 = sub_main_00173464(&iStack_40[0],auStack_34);
      sub_main_005372D8(param_1,uVar4);
      return;
    }
    if (*(int *)(param_1 + 0x18c) != 0) {
      if (*(uint *)(param_1 + 400) < (uint)(iVar6 - iVar3)) {
        auStack_34[0] = data_00537934;
        uVar4 = sub_main_00173464(&iStack_40[0],auStack_34);
        sub_main_005372D8(param_1,uVar4);
        return;
      }
      sub_main_00300CDC();
      iVar3 = *(int *)(param_1 + 0x17c);
      iVar6 = *(int *)(param_1 + 0x180);
      bVar7 = iVar6 != iVar3;
      if (bVar7) {
        iVar3 = iVar6 - iVar3;
      }
      if (!bVar7) {
        iVar3 = 0;
      }
      *(int *)(param_1 + 0x19c) = iVar3 + *(int *)(param_1 + 0x19c);
      iStack_40[0] = iVar2;
      uVar4 = sub_main_00173464(auStack_34,&iStack_40[0]);
      sub_main_005372D8(param_1,uVar4);
      return;
    }
  }
  return;
}

