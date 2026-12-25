//@flags: fpreg
//! 0x0037531C sub_main_0037531C
#include "types.h"
extern "C" int * sub_main_00361EB4(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E70A4(int param_1,uint param_2);
//! 0x0037531C sub_main_0037531C
extern "C" void sub_main_0037531C(u8 *param_1,u8 *param_2,uint param_3,int *param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  if ((param_3 & 8) != 0) {
    iVar1 = (**(code **)(*param_4 + 0x24))(param_4);
    piVar4 = *(int **)(iVar1 + 0x1c);
    iVar1 = (**(code **)(*param_4 + 0x24))(param_4);
    for (piVar2 = *(int **)(iVar1 + 0x18); piVar2 != piVar4; piVar2 = piVar2 + 1) {
      if ((*sub_main_00361EB4((u8 *)(*piVar2)) == 0x40000112)) { if ((*(int *)(*piVar2 + 0x28) != 0)) {
        sub_main_002E70A4(*(int *)(*piVar2 + 0x28),0);
      } }
    }
  }
  if ((param_3 & 1) != 0) {
    piVar2 = (int *)(**(code **)(*param_4 + 0x24))(param_4);
    puVar5 = *(undefined4 **)(piVar2[0xd] + 0xc);
    for (puVar3 = *(undefined4 **)(piVar2[0xd] + 8); puVar3 != puVar5; puVar3 = puVar3 + 1) {
      (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,piVar2,uVar6);
    }
    (**(code **)(*piVar2 + 0x20))(piVar2);
    (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(param_1 + 8),uVar6);
    iVar1 = (**(code **)(*param_4 + 0x24))(param_4);
    piVar4 = *(int **)(iVar1 + 0x1c);
    iVar1 = (**(code **)(*param_4 + 0x24))(param_4);
    for (piVar2 = *(int **)(iVar1 + 0x18); piVar2 != piVar4; piVar2 = piVar2 + 1) {
      iVar7 = *piVar2;
      iVar1 = *(int *)(iVar7 + 0x34);
      puVar5 = *(undefined4 **)(iVar1 + 0xc);
        for (; puVar3 != puVar5; puVar3 = puVar3 + 1) {
        undefined4 uVar6_t98 = uVar6;
        int iVar7_t2 = iVar7;
        (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,iVar7_t2,uVar6_t98);
      }
      (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2);
      (**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2,*(undefined4 *)(param_1 + 8),uVar6);
    }
  }
  return;
}

