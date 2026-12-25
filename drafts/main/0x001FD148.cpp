//! 0x001FD148 sub_main_001FD148
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" int sub_main_00200A8C(...);
extern "C" int sub_main_00200B60(int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern undefined4 data_001FD548;
extern int data_0066E1FC;
extern int data_001FD550;
extern int data_001FD554;
extern int data_00616EAD;
extern undefined4 data_001FD55C;
extern int data_0066E208;
extern uint data_001FD564;
extern "C" int sub_main_001FD148(int *param_1,u8 *param_2,int param_3,undefined4 param_4,int param_5)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_b4;
  uint uStack_b0;
  uint *puStack_ac;
  ushort auStack_a8 [8];
  int iStack_98;
  int *piStack_34;
  u8 *iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uVar1 = data_001FD548;
  piStack_34 = param_1;
  iStack_30 = param_2_c;
  iStack_2c = param_3;
  uStack_28 = param_4;
  sub_main_00160294(data_001FD548);
  iVar4 = param_1[1];
  iVar3 = data_0066E1FC;
  if (iVar4 != 0) {
    uStack_b0 = 0;
    iStack_b4 = 0;
    if (param_5 == 0) {
      (**(code **)(*param_1 + 8))(param_1,iVar4,3,2,&iStack_b4);
    }
    else {
      (**(code **)(*param_1 + 8))(param_1,iVar4,4,2,&iStack_b4);
    }
    iVar7 = data_001FD554;
    iVar4 = data_001FD550;
    iVar3 = data_00616EAD;
    if (iStack_b4 != 0) {
      puStack_ac = (uint *)(param_1 + 0x156);
      if (param_5 == 0) {
        if (*(char *)(data_001FD554 + 3) != '\0') {
          *(undefined4 *)(param_2_c + 0x14) = 0;
          uVar2 = data_001FD55C;
          sub_main_00160294(data_001FD55C);
          if (*(char *)(iVar7 + 3) != '\0') {
            sub_main_00200A8C(param_1[0xea]);
            *(undefined1 *)(iVar7 + 3) = 0;
          }
          sub_main_0016035C(uVar2);
        }
        uVar2 = data_001FD55C;
        iVar3 = iStack_b4;
        sub_main_00160294(data_001FD55C);
        if (*(char *)(iVar7 + 3) != '\0') {
          sub_main_00200A8C(param_1[0xea]);
          *(undefined1 *)(iVar7 + 3) = 0;
        }
        iVar3 = sub_main_00200B60(iVar3,4);
        param_1[0xea] = iVar3;
        if (iVar3 == 0) {
          *(undefined1 *)(iVar7 + 3) = 0;
          sub_main_0016035C(uVar2);
          iVar3 = iVar4;
        }
        else {
          *(undefined1 *)(iVar7 + 3) = 1;
          iVar3 = 0;
          sub_main_0016035C(uVar2);
        }
        if (iVar3 < 0) goto LAB_001fd198;
        iVar3 = (**(code **)(*param_1 + 0x34))
                          (param_1,param_1[0xea],iStack_b4,&uStack_b0,param_1[1],3,0x12);
        uVar6 = param_1[0xea];
      }
      else {
        if ((param_5 == 1) && (*(char *)(data_001FD554 + 4) != '\0')) {
          *(undefined4 *)(param_2_c + 0x14) = 0;
          uVar2 = data_001FD55C;
          sub_main_00160294(data_001FD55C);
          if (*(char *)(iVar7 + 4) != '\0') {
            sub_main_00200A8C(param_1[0x156]);
            *(undefined1 *)(iVar7 + 4) = 0;
          }
          sub_main_0016035C(uVar2);
        }
        uVar2 = data_001FD55C;
        iVar3 = iStack_b4;
        sub_main_00160294(data_001FD55C);
        if (*(char *)(iVar7 + 4) != '\0') {
          sub_main_00200A8C(param_1[0x156]);
          *(undefined1 *)(iVar7 + 4) = 0;
        }
        iVar3 = sub_main_00200B60(iVar3,4);
        param_1[0x156] = iVar3;
        if (iVar3 == 0) {
          *(undefined1 *)(iVar7 + 4) = 0;
          sub_main_0016035C(uVar2);
          iVar3 = iVar4;
        }
        else {
          *(undefined1 *)(iVar7 + 4) = 1;
          iVar3 = 0;
          sub_main_0016035C(uVar2);
        }
        if (iVar3 < 0) {
LAB_001fd198:
          *(undefined4 *)(param_2_c + 0x14) = 0;
          sub_main_0016035C(uVar1);
          return iVar4;
        }
        iVar3 = (**(code **)(*param_1 + 0x34))
                          (param_1,param_1[0x156],iStack_b4,&uStack_b0,param_1[1],4,0x12);
        uVar6 = *puStack_ac;
      }
      iVar4 = data_0066E208;
      if ((iVar3 < 0) || (uStack_b0 == 0)) {
        *(undefined4 *)(param_2_c + 0x14) = 0;
        uVar2 = data_001FD55C;
        if (param_5 == 0) {
          sub_main_00160294(data_001FD55C);
          if (*(char *)(iVar7 + 3) != '\0') {
            sub_main_00200A8C(param_1[0xea]);
            *(undefined1 *)(iVar7 + 3) = 0;
          }
        }
        else {
          sub_main_00160294(data_001FD55C);
          if (*(char *)(iVar7 + 4) != '\0') {
            sub_main_00200A8C(param_1[0x156]);
            *(undefined1 *)(iVar7 + 4) = 0;
          }
        }
        sub_main_0016035C(uVar2);
        iVar3 = data_00616EAD;
      }
      else {
        if (((uStack_b0 < 0x20) ||
            (sub_main_00300CDC(param_2_c,uVar6,0x20), *(uint *)(param_2_c + 4) != uStack_b0)) ||
           (iVar3 = *(int *)(param_2_c + 0x14), uStack_b0 < iVar3 * 0x70 + 0x20U)) {
LAB_001fd2ac:
          sub_main_0016035C(uVar1);
          return iVar4;
        }
        iVar7 = uVar6 + 0x20;
        if (iVar3 != 0) {
          uVar6 = data_001FD564;
        }
        uVar5 = 0;
        if (iVar3 != 0) {
          do {
            sub_main_00300CDC(auStack_a8,iVar7,0x70);
            if ((auStack_a8[0] != uVar6) || (iStack_98 != param_1[1])) goto LAB_001fd2ac;
            *(int *)(iStack_2c + uVar5 * 4) = iVar7;
            uVar5 = uVar5 + 1;
            iVar7 = iVar7 + 0x70;
          } while (uVar5 < *(uint *)(param_2_c + 0x14));
        }
        iVar3 = data_00616EAD;
        if (iStack_b4 != 0) {
          iVar3 = 0;
        }
      }
    }
  }
  sub_main_0016035C(uVar1);
  return iVar3;
}

