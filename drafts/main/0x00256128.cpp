//@flags: fpreg
//! 0x00256128 sub_main_00256128
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(u8 *, undefined4 *, s32, s32);
extern "C" void sub_main_002A1120(u8 *, s32);
extern "C" int sub_main_004B1534(int);
extern "C" int sub_main_0056CDC4(u8 *, s32);
extern u8 data_005988E4[];
extern u8 data_005D66D0[];
extern "C" void sub_main_00256128(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  undefined4 uStack_38;
  undefined4 uStack_28;
  
  *(undefined1 *)(param_1 + 0x240) = 0;
  if (*(int *)(param_1 + 0x70) == 0) {
    sub_main_002A1120(param_1 + 0x6c, 0);
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x6c, 0);
  uVar2 = ((undefined4)data_005D66D0);
  iVar1 = ((int)data_005988E4);
  {
    undefined4 uStack_38;
    undefined4 uStack_28;
    if (iVar3 != 0) {
      iVar4 = sub_main_0056CDC4(param_1 + 0x6c, 0);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(param_1 + 0x70);
      }
      if ((~*(ushort *)(iVar3 + 0x30) & 1) == 0) {
        iVar3 = sub_main_0056CDC4(param_1 + 0x6c, 0);
        uVar5 = 0;
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(param_1 + 0x70);
        }
        iVar3 = sub_main_004B1534(uVar5);
        if (iVar3 != 0) {
  LAB_00255ff0:
          uStack_24 = *(undefined4 *)(iVar1 + 0xd0);
          uStack_20 = *(undefined4 *)(iVar1 + 0xd4);
          uStack_28 = uVar2;
          puStack_1c = ((int *)"");
          sub_main_00178FC0(param_1,&uStack_28, 0, 0);
          return;
        }
        iVar4 = sub_main_0056CDC4(param_1 + 0x6c, 0);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(param_1 + 0x70);
        }
        if ((*(ushort *)(iVar3 + 0x98) & 0xff) == 0) {
          iVar4 = sub_main_0056CDC4(param_1 + 0x6c, 0);
          if (iVar4 != 0) {
            iVar3 = *(int *)(param_1 + 0x70);
          } else {
            iVar3 = 0;
          }
          iVar3 = (**(code **)(**(int **)(iVar3 + 0x120) + 0x30))(*(int **)(iVar3 + 0x120));
          if (iVar3 == 0) {
            iVar3 = sub_main_0056CDC4(param_1 + 0x6c, 0);
            piVar6 = (int *)0x0;
            if (iVar3 != 0) {
              piVar6 = *(int **)(param_1 + 0x70);
            }
            iVar3 = (**(code **)(**(int **)(iVar3 + 0x120) + 0x30))(*(int **)(iVar3 + 0x120));
            if (iVar3 == 0) {
              iVar3 = sub_main_0056CDC4(param_1 + 0x6c, 0);
              piVar6 = (int *)0x0;
              if (iVar3 != 0) {
                piVar6 = *(int **)(param_1 + 0x70);
              }
              (**(code **)(*piVar6 + 0x34))(piVar6,*(code **)(*piVar6 + 0x34),0x4000,0);
              goto LAB_00255ff0;
            }
          }
        }
        uStack_34 = *(undefined4 *)(((int)data_005988E4) + 0x138);
        uStack_30 = *(undefined4 *)(((int)data_005988E4) + 0x13c);
        uStack_38 = uVar2;
        puStack_2c = ((int *)"");
        sub_main_00178FC0(param_1,&uStack_38, 0, 0);
        return;
      }
    }
    uStack_24 = *(undefined4 *)(iVar1 + 0xd0);
    uStack_20 = *(undefined4 *)(iVar1 + 0xd4);
    puStack_1c = ((int *)"");
    uStack_28 = uVar2;
    sub_main_00178FC0(param_1,&uStack_28, 0, 0);
  }
  return;
}

