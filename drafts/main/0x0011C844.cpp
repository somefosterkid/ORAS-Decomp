//! 0x0011C844 sub_main_0011C844
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A55FC[];
extern u8 data_006173F0[];
extern "C" undefined4 sub_main_0011CA2C(int, int *, int, int);
extern "C" int sub_main_0012BB30(int *, int, int, int);
extern "C" int sub_main_0012F9EC(u8 *, int);
extern "C" void sub_main_0011C844(u8 *param_1,int *param_2,undefined4 param_3,int param_4)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int ir_r12;
  
  iVar1 = sub_main_0012F9EC(param_1_c,param_3);
  iVar4 = ((int)data_006173F0);
  if (iVar1 != 0) {
    return;
  }
  uVar6 = *(uint *)(param_1_c + 0x30);
  if (param_4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 2;
  }
  if (uVar6 != 0) {
    if ((uVar2 = uVar6 & 1) != 0) {
      ir_r12 = *(int *)(param_1_c + 0x2c);
    }
    for (uVar5 = 0; uVar5 < uVar2; uVar5 = uVar5 + 1) {
        if (*(int *)(ir_r12 + uVar5 * 0x10 + 4) == 0) {
          puVar7 = (undefined4 *)(ir_r12 + uVar5 * 0x10);
          goto LAB_0011c830;
        }
    }
    if (uVar2 < uVar6) {
      iVar1 = *(int *)(param_1_c + 0x2c);
      while( true ) {
        if (*(int *)(iVar1 + uVar2 * 0x10 + 4) == 0) {
          puVar7 = (undefined4 *)(iVar1 + uVar2 * 0x10);
          goto LAB_0011c830;
        }
        if (*(int *)(iVar1 + uVar2 * 0x10 + 0x14) == 0) break;
        uVar2 = uVar2 + 2;
        if (uVar6 <= uVar2) goto LAB_0011c890;
      }
      puVar7 = (undefined4 *)(iVar1 + uVar2 * 0x10 + 0x10);
LAB_0011c830:
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = param_3;
        uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
        iVar4 = sub_main_0012BB30(param_2,0x78,uVar3,1);
        uVar3 = 0;
        if (iVar4 != 0) {
          uVar3 = sub_main_0011CA2C(iVar4,param_2,param_3,uVar8);
        }
        puVar7[1] = uVar3;
        ((int * *)puVar7)[2] = param_2;
        return;
      }
    }
  }
LAB_0011c890:
  do {
    do {
    } while (*(code **)(iVar4 + 0x6c) == (code *)0x0);
    (**(code **)(iVar4 + 0x6c))(((int)data_005A55FC));
  } while( true );
}

