//! 0x0026D4FC sub_main_0026D4FC
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_0026D4FC(u8 *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3,undefined4 param_4, uint *param_5,undefined4 param_6)
{
  u8 *param_1_c = param_1;
  uint param_3_c = param_3;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  u8 *iVar7;
  
  iVar3 = ((int)0xEBFB5996);
  piVar1 = *(int **)(((int)0xEBFB5996) + 0x150);
  if (piVar1 == (int *)0x0) {
    uVar2 = 1;
  }
  else {
    if (*(char *)(*(int *)(param_1_c + 8) + 0x40) == '\0') {
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3_c,param_4,param_5,param_6);
      if (iVar3 == 0) {
        return 2;
      }
    }
    else {
      iVar7 = param_1_c + 0x20;
      sub_main_0017E9BC(iVar7);
      if (*(int *)(param_1_c + 0x1c) == 0) {
        sub_main_0017EA10(iVar7);
        return 2;
      }
      piVar1 = *(int **)(param_1_c + 0x10);
      if (piVar1[8] == piVar1[7]) {
        uVar5 = 0;
      }
      else {
        uVar5 = piVar1[8] - piVar1[7];
      }
      if (param_3_c < uVar5) {
        uVar5 = param_3_c;
      }
      *param_5 = uVar5;
      sub_main_00300CDC(param_2,(uint *)piVar1[7],uVar5,(byte)param_2);
      (**(code **)(**(int **)(iVar3 + 0x150) + 0x20))(*(int **)(iVar3 + 0x150),piVar1,param_4);
      iVar3 = *(int *)(param_1_c + 0x10);
      iVar4 = *(int *)(iVar3 + 8);
      iVar6 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = iVar6;
      }
      *(undefined4 *)(iVar3 + 8) = 0;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 8) = iVar4;
      }
      *(undefined4 *)(iVar3 + 4) = 0;
      if (*(int *)(param_1_c + 0x10) == iVar3) {
        *(int *)(param_1_c + 0x10) = iVar6;
      }
      if (*(int *)(param_1_c + 0x14) == iVar3) {
        *(int *)(param_1_c + 0x14) = iVar4;
      }
      *(int *)(param_1_c + 0x1c) = *(int *)(param_1_c + 0x1c) + -1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      sub_main_0017EA10(iVar7);
    }
    uVar2 = 0;
  }
  return uVar2;
}

