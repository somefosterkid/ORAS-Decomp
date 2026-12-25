//@flags: fpreg
//! 0x002084D4 sub_main_002084D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_0021ABFC(...);
extern "C" int *sub_main_0056F14C(undefined4 * *);
extern undefined4 data_00208784;
extern undefined4 data_00208788;
extern u8 data_0020878C[];
extern "C" void sub_main_002084D4(int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3; undefined4 *uVar3_p; undefined4 *uVar3_p2;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  
  iVar9 = 0;
  puStack_48 = (undefined4 *)0x0;
  piStack_44 = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  piStack_38 = (int *)0x0;
  iStack_34 = 0;
  puVar2 = (undefined4 *)sub_main_00184910(0xc);
  uVar3_p = sub_main_00184910(0xc);
  ((undefined4 * *)puVar2)[2] = uVar3_p;
  *(undefined4 * *)puVar2 = puStack_48;
  puVar2[1] = 1;
  piStack_38 = (int *)puVar2[2];
  piStack_40 = piStack_38 + 3;
  *piStack_38 = (int)piStack_38;
  piStack_38[1] = (int)piStack_38;
  puStack_48 = puVar2;
  piStack_3c = piStack_40;
  (**(code **)(*param_1 + 0x54))(param_1);
  iVar6 = *(int *)(param_1[0x19] + 8);
  if (iVar6 != param_1[0x19]) {
    do {
      piVar7 = piStack_38;
      iVar10 = *(int *)(iVar6 + 0x34);
      if (piStack_44 == (int *)0x0) {
        if (piStack_40 == piStack_3c) {
          if (puStack_48 == (undefined4 *)0x0) {
            uVar8 = 0x20;
          }
          else {
            uVar4 = puStack_48[1];
            uVar8 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
            if (uVar8 < uVar4 + 0x20) {
              uVar8 = uVar4 + 0x20;
            }
          }
          puVar2 = (undefined4 *)sub_main_00184910(0xc);
          uVar3_p2 = sub_main_00184910(uVar8 * 0xc);
          ((undefined4 * *)puVar2)[2] = uVar3_p2;
          *(undefined4 * *)puVar2 = puStack_48;
          puVar2[1] = uVar8;
          piStack_40 = (int *)puVar2[2];
          piStack_3c = piStack_40 + uVar8 * 3;
          puStack_48 = puVar2;
        }
        piVar5 = piStack_40;
        piStack_40 = piStack_40 + 3;
      }
      else {
        piVar5 = piStack_44;
        piStack_44 = (int *)*piStack_44;
      }
      if (piVar5 + 2 != (int *)0x0) {
        piVar5[2] = iVar10;
      }
      *piVar5 = (int)piVar7;
      piVar5[1] = piVar7[1];
      *(int **)piVar7[1] = piVar5;
      piVar7[1] = (int)piVar5;
      iStack_34 = iStack_34 + 1;
      iVar10 = *(int *)(iVar6 + 0xc);
      if (!(*(int *)(iVar6 + 0xc) == 0)) {
        do {
          iVar6 = iVar10;
          iVar10 = *(int *)(iVar6 + 8);
        } while (*(int *)(iVar6 + 8) != 0);
      } else {
        iVar10 = *(int *)(iVar6 + 4);
        if (iVar6 == *(int *)(iVar10 + 0xc)) {
          do {
            iVar6 = iVar10;
            iVar10 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar10 + 0xc));
        }
        if (*(int *)(iVar6 + 0xc) != iVar10) {
          iVar6 = iVar10;
        }
      }
    } while (iVar6 != param_1[0x19]);
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  uVar1 = data_00208788;
  uVar3 = data_00208784;
  piVar7 = (int *)*piStack_38;
  if (piVar7 != piStack_38) {
    do {
      sub_main_0021ABFC(piVar7[2],uVar3,uVar1,0x6f);
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piStack_38);
  }
  sub_main_0056F14C(&puStack_48);
  if (*(char *)(data_0020878C + 0x11) == '\0') {
    iVar6 = sub_main_0017F058();
    if (iVar6 != 0) {
      iVar9 = *(int *)(iVar6 + 0xc);
    }
    iVar9 = iVar9 + 0x58;
  }
  else {
    iVar6 = sub_main_0017F058();
    if (iVar6 != 0) {
      iVar9 = *(int *)(iVar6 + 0xc);
    }
    iVar9 = iVar9 + 0x88;
  }
  sub_main_0017E9BC();
  for (piVar7 = *(int **)param_1[0x20]; piVar7 != (int *)param_1[0x20]; piVar7 = (int *)*piVar7) {
    sub_main_0021ABFC(piVar7[2],uVar3,uVar1,0x6f);
  }
  sub_main_0017EA10(iVar9);
  return;
}

