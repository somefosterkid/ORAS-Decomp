//! 0x004559B4 sub_main_004559B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004E7F3C(...);
extern float data_00455A50;
extern "C" void sub_main_004559B4(s32 unused, int param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  float fVar6;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 auStack_2c [3];
  
  if ((*(int *)(param_1 + 0x8c) != 0) && (*(char *)(*(int *)(param_1 + 0x8c) + 0x18) == '\x06')) {
    uVar1 = 0x10;
    if (*(char *)(param_1 + 3) == '\x01') {
      uVar1 = 0x3c;
    }
    else if (*(char *)(param_1 + 3) == '\x02') {
      uVar1 = 0x1c;
    }
    if (param_2 < uVar1) {
      piVar2 = *(int **)(param_1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        if ((float)piVar2[0x4a] == data_00455A50) {
          fVar6 = data_00455A50;
          (**(code **)(*piVar2 + 0x18))(piVar2);
          *(float *)(*(int *)(param_1 + 0x1c) + 0x128) = fVar6;
        }
        else {
          (**(code **)(*piVar2 + 0x18))(piVar2,param_2 + 2);
        }
        *(undefined4 *)(param_1 + 0x90) = 1;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
        auStack_2c[0] = 0;
        do {
          piStack_30 = (int *)0x0;
          uStack_34 = 0xffffffff;
          iVar3 = sub_main_004E7F3C(param_1,0,auStack_2c,&piStack_30,&uStack_34);
          if (piStack_30 != (int *)0x0) {
            if (iVar5 != 0) {
              (**(code **)(*piStack_30 + 0x108))(piStack_30,0,iVar5,0,uStack_34,0xffffffff,0);
              pcVar4 = *(code **)(*piStack_30 + 0xd4);
            } else {
              if (*(int *)(param_1 + 0x48) == 0) goto LAB_00455944;
              (**(code **)(*piStack_30 + 0x108))(piStack_30,0,0,0,uStack_34,0xffffffff,0);
              (**(code **)(*piStack_30 + 0xd4))(piStack_30,uStack_34);
              pcVar4 = *(code **)(*piStack_30 + 0xcc);
            }
            (*pcVar4)(piStack_30,uStack_34);
          }
LAB_00455944:
        } while (iVar3 != 0);
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4);
        auStack_2c[0] = 0;
        do {
          piStack_30 = (int *)0x0;
          uStack_34 = 0xffffffff;
          iVar3 = sub_main_004E7F3C(param_1,2,auStack_2c,&piStack_30,&uStack_34);
          if (piStack_30 != (int *)0x0) {
            if (iVar5 == 0) {
              if (*(int *)(param_1 + 0x4c) != 0) {
                (**(code **)(*piStack_30 + 0x108))(piStack_30,0,0,0,uStack_34,0xffffffff,0);
                (**(code **)(*piStack_30 + 0xd4))(piStack_30,uStack_34);
                (**(code **)(*piStack_30 + 0xcc))(piStack_30,uStack_34);
              }
            }
            else {
              (**(code **)(*piStack_30 + 0x108))(piStack_30,0,iVar5,0,uStack_34,0xffffffff,0);
              (**(code **)(*piStack_30 + 0xd4))(piStack_30,uStack_34);
            }
          }
        } while (iVar3 != 0);
      }
    }
  }
  return;
}

