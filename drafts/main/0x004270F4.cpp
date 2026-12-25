//@flags: fpreg
//! 0x004270F4 sub_main_004270F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6430[];
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_00217760(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" int sub_main_002AC23C(...);
extern "C" void sub_main_00426D58(...);
extern "C" void sub_main_0056E83C(int param_1);
extern "C" void sub_main_004270F4(u8 *param_1,u8 *param_2)
{
  int iVar1; u8 *iVar1_p;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5; int *iVar5_p;
  code *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_248 [4];
  undefined4 uStack_244;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(char *)(param_2 + 0x10) == '\x04') {
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(int **)(param_1 + 0x14));
    }
    return;
  }
  uStack_34 = *(undefined4 *)(param_2 + 0x38);
  uStack_30 = *(undefined4 *)(param_2 + 0x3c);
  uStack_2c = *(undefined4 *)(param_2 + 0x40);
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_34);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar8 = sub_main_001467B4(&uStack_34);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(int **)(param_1 + 0x14),&uStack_34,uVar8);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 4);
    uVar8 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(param_1 + 8) = uVar8;
    sub_main_002178E4(auStack_248);
    sub_main_00217760(auStack_248,uVar8);
    sub_main_00186220(auStack_28,uStack_244);
    sub_main_002AC23C();
    sub_main_0018627C(auStack_28);
    sub_main_00217954(auStack_248);
    sub_main_00426D58(param_1,iVar1 + 0x54);
    iVar2 = *(int *)(iVar1 + 8);
    *(int *)(param_1 + 0x20) = iVar2;
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar1 = 0;
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar5 + 8);
    }
    if ((iVar5 == 0 || iVar1 == 0) || (*(int *)(iVar1 + 0xc) != iVar2)) {
      sub_main_0056E83C(*(undefined4 *)(param_1 + 0x30));
      piVar7 = *(int **)(param_1 + 0x30);
      iVar2 = *(int *)(param_1 + 0x44);
      piVar3 = (int *)piVar7[1];
      iVar1 = piVar7[4];
      if (!(piVar3 == (int *)0x0)) {
        piVar7[1] = *piVar3;
      }
      else {
        piVar3 = (int *)piVar7[2];
        if (piVar3 == (int *)piVar7[3]) {
          if (*piVar7 == 0) {
            uVar9 = 0x20;
          }
          else {
            uVar4 = *(uint *)(*piVar7 + 4);
            uVar9 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
            if (uVar9 < uVar4 + 0x20) {
              uVar9 = uVar4 + 0x20;
            }
          }
          piVar3 = (int *)sub_main_00184910(0xc);
          iVar5_p = sub_main_00184910(uVar9 << 4);
          ((int * *)piVar3)[2] = iVar5_p;
          *piVar3 = *piVar7;
          piVar3[1] = uVar9;
          *piVar7 = (int)piVar3;
          piVar3 = (int *)piVar3[2];
          piVar7[2] = (int)piVar3;
          piVar7[3] = (int)(piVar3 + uVar9 * 4);
        }
        piVar7[2] = (int)(piVar3 + 4);
      }
      if (piVar3 + 2 != (int *)0x0) {
        iVar5 = *(int *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 4) = 0;
        piVar3[3] = iVar5;
        piVar3[2] = ((int)data_005D6430);
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(int * * *)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      piVar7[5] = piVar7[5] + 1;
      piVar3 = *(int **)(param_1 + 0x14);
      if (piVar3 == (int *)0x0) goto LAB_00426fa4;
      pcVar6 = *(code **)(*piVar3 + 4);
      iVar1 = *(int *)(param_1 + 0x30);
    }
    else {
      piVar3 = *(int **)(param_1 + 0x14);
      if (piVar3 == (int *)0x0) goto LAB_00426fa4;
      pcVar6 = *(code **)*piVar3;
      iVar1_p = param_1 + 8;
    }
    (*pcVar6)(piVar3,iVar1_p);
  }
LAB_00426fa4:
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

