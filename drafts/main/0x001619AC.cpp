//@flags: fpreg
//! 0x001619AC sub_main_001619AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00161244(...);
extern "C" undefined4 * sub_main_00163BB8(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" void sub_main_00163ED0(...);
extern "C" int sub_main_00163EE8(...);
extern "C" int sub_main_00163F24(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" uint sub_main_001765F8(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined8 sub_main_0018627C(...);
extern undefined4 data_00617C90;
extern u32 * data_00172FE8;
extern int data_005DAC48;
extern u32 * data_0062F7A4;
extern "C" undefined4 sub_main_001619AC(u8 *param_1,undefined4 param_2,u8 *param_3,u8 *param_4,undefined8 param_5)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [64];
  undefined4 auStack_38 [6];
  
  piVar5 = *(int **)(param_4 + 4);
  if ((piVar5 != (int *)0x0) && (uVar3 = sub_main_001765F8(piVar5 + 10), uVar3 < 0x101)) {
    sub_main_00186220(auStack_78,((int)0xEB003F2F));
    iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,auStack_78);
    sub_main_0018627C(auStack_78);
    uVar6 = 0;
    if (iVar4 == 0) {
      sub_main_00186220(auStack_78,((int)0xE12FFF1E));
      iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,auStack_78);
      bVar7 = iVar4 == 0;
      uVar10 = sub_main_0018627C(auStack_78);
      if (!bVar7) {
        uVar10 = *(undefined8 *)(piVar5 + 0x12);
      }
      uVar1 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar3 = (uint)uVar10;
      bVar8 = uVar1 != uVar3;
      bVar9 = bVar7 || uVar3 <= uVar1;
      if (!bVar7 && bVar8) {
        uVar3 = uVar1 - uVar3;
        bVar9 = 0x1ff < uVar3;
      }
      if (!bVar9 || ((bVar7 || !bVar8) || uVar3 == 0x200)) goto LAB_00161b24;
    }
    else {
      uVar3 = sub_main_001765F8(piVar5 + 0xe);
      if (uVar3 < 0x101) {
LAB_00161b24:
        iVar4 = *(int *)(param_4 + 4);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_3 + 8);
        *(int *)(iVar4 + 0x24) = (int)param_5;
        *(int *)(iVar4 + 0x20) = (int)((ulonglong)param_5 >> 0x20);
        iVar4 = sub_main_00163F24();
        sub_main_001736A0(auStack_38,iVar4 + 0x58);
        sub_main_00163BB8(auStack_78);
        sub_main_001735A0(auStack_78,*(undefined2 *)(param_1 + 0xb8),1);
        iVar4 = sub_main_00163EE8(auStack_78,param_2);
        uVar2 = data_00617C90;
        if (iVar4 != 0) {
          sub_main_00163ED0(auStack_78,1);
          (**(code **)(*(int *)*data_00172FE8 + 8))
                    ((int *)*data_00172FE8,auStack_78,*(undefined4 *)(param_4 + 4));
          *data_0062F7A4 = data_005DAC48;
          if ((*(char *)(param_1 + 0x34) != '\0') &&
             (iVar4 = sub_main_0016ACB8(param_1 + 0x98,0x10), iVar4 != 0)) {
            sub_main_0017363C(auStack_38);
          }
          uVar6 = sub_main_00161244(param_1 + 0x98,param_2,auStack_78);
        }
        sub_main_00163CD0(auStack_78);
        auStack_38[0] = uVar2;
        sub_main_0017363C(auStack_38);
        return uVar6;
      }
    }
  }
  return 0;
}

