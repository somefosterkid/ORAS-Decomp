//@flags: O2
//! 0x0053C8BC sub_main_0053C8BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013ECD0(int *);
extern "C" void sub_main_0017119C(int *);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(int, undefined4 *);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_00300C70(...);
extern "C" int sub_main_004B1648(...);
extern "C" void sub_main_0053BFE8(...);
extern u32 data_00597540[];
extern undefined4 data_00597694[];
extern u8 data_0059771C[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0053C8BC(int param_1)
{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_38[5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar3 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar3 != 0) {
    bVar1 = false;
    if (*(char *)(param_1 + 0x90) != '\x04') {
      if (*(char *)(param_1 + 0x90) == '\x02') {
LAB_0053c75c:
        uVar6 = *(uint *)(param_1 + 0x3f4);
        iVar3 = (int)((ulonglong)
                      ((longlong)((int)0x2AAAAAAB) *
                      (longlong)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110))) >> 0x20);
        uVar4 = (iVar3 >> 2) - (iVar3 >> 0x1f);
        if (uVar4 <= uVar6) {
          uStack_38[0] = uVar4;
          sub_main_00300C70(9,((int)data_0059771C),((int)data_0059771C),uVar6);
        }
        iVar3 = *(int *)(param_1 + 0x110) + uVar6 * 0x18;
        uVar5 = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(param_1 + 0x294) = uVar5;
        sub_main_0017119C(&iStack_20);
        uStack_34 = *data_00597540;
        uStack_38[0] = param_1 + 0x280;
        uVar5 = (**(code **)(iStack_20 + 0x18))(&iStack_20,&uStack_38[0],&uStack_34,1);
        *(undefined4 *)(param_1 + 0x3d8) = uVar5;
        piVar7 = *(int **)(param_1 + 0x3ec);
        if (!bVar1) {
          uStack_38[0] = *(int *)(param_1 + 0x3e4) - *(int *)(param_1 + 0x3e0) >> 2;
          if (uStack_38[0] <= *(uint *)(param_1 + 0x3f0)) {
            sub_main_00300C70(9,((int)data_0059771C),((int)data_0059771C),*(uint *)(param_1 + 0x3f0));
          }
        }
        uStack_38[0] = *(uint *)(param_1 + 0x290);
        uStack_34 = *(undefined4 *)(param_1 + 0x294);
        (**(code **)(*piVar7 + 0xc))(piVar7,param_1 + 0x280);
        if (!bVar1) {
          *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
        }
        uStack_30 = ((undefined4)data_005D66D0);
        puVar2 = data_00597694;
        *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
        uStack_2c = *puVar2;
        uStack_28 = puVar2[1];
        puStack_24 = ((int *)"");
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      }
      iStack_20 = *(int *)(param_1 + 0xb8);
      uStack_1c = *(undefined4 *)(param_1 + 0xbc);
      uStack_18 = *(undefined4 *)(param_1 + 0xc0);
      iVar3 = sub_main_0013ECD0(&iStack_20);
      if (iVar3 == 0x69) {
        uStack_38[0] = ((uint)0x80690001);
        iVar3 = sub_main_004B1648(&iStack_20,&uStack_38[0]);
        if (iVar3 != 1) {
          bVar1 = true;
          goto LAB_0053c75c;
        }
      }
      sub_main_0053BFE8(param_1,&iStack_20);
      return;
    }
  }
  uStack_38[0] = ((uint)0x80010004);
  uVar5 = sub_main_00173464(&iStack_20,&uStack_38[0]);
  sub_main_0053BFE8(param_1,uVar5);
  return;
}

