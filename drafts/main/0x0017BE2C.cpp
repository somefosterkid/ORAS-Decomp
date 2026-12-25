//@flags: O2
//! 0x0017BE2C sub_main_0017BE2C
#include "types.h"
#include "Unk_RelPtrCalls.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00182454(undefined4 param_1,uint param_2);
extern "C" void sub_main_00182898(uint param_1,undefined4 *param_2);
extern "C" void sub_main_00182AD0(uint param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_001886A8(...);
extern u8 data_005DD990[];
extern int data_005A55FC;
extern "C" undefined4 * sub_main_0017BE2C(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4, int param_5)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  *param_1 = ((int)data_005DD990);
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  iVar3 = data_005A55FC;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  uVar8 = param_3[3];
  uVar9 = param_3[4];
  uVar10 = param_3[5];
  param_1[0xb] = *param_3;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar7;
  param_1[0xe] = uVar8;
  param_1[0xf] = uVar9;
  param_1[0x10] = uVar10;
  param_1[0x12] = 0;
  ((int * *)param_1)[0x11] = param_4;
  if (param_4[0xb] == 0) {
    do {
      do {
      } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
      (**(code **)(iVar3 + 0x6c))(((int)&data_005A55FC));
    } while( true );
  }
  param_1[3] = param_4[6];
  param_1[4] = param_4[7];
  iVar2 = param_4[0xd];
  uVar6 = ((undefined4)0x8058);
  if ((((iVar2 != 0) && (uVar6 = ((undefined4)0x8057), iVar2 != 2)) && (uVar6 = ((undefined4)0x8D62), iVar2 != 3))
     && (uVar6 = ((undefined4)0x8056), iVar2 != 4)) {
    do {
      do {
      } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
      (**(code **)(iVar3 + 0x6c))(((int)&data_005A55FC));
    } while( true );
  }
  param_1[5] = uVar6;
  iVar2 = *param_4;
  if (iVar2 == 0x20000009) {
    iVar3 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar2 = *(int *)(iVar3 + 0x18);
    if (*(int *)(iVar3 + 0x18) == 0) {
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = iVar5 + iVar3 + 0xc;
      }
    }
    param_1[7] = iVar2;
    goto LAB_0017c004;
  }
  if (iVar2 == 0x20000011) {
    iVar3 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar2 = *(int *)(iVar3 + 0x18);
    if (iVar2 == 0) {
      piVar4 = (int *)(iVar3 + 0xc);
      iVar3 = *piVar4;
      goto joined_r0x0017bfc8;
    }
  }
  else {
    if (iVar2 != 0x20000021) {
      do {
        do {
        } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
        (**(code **)(iVar3 + 0x6c))(((int)&data_005A55FC));
      } while( true );
    }
    iVar3 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar2 = *(int *)(iVar3 + 0x18);
    if (iVar2 == 0) {
      piVar4 = (int *)(iVar3 + 0xc);
      iVar3 = *piVar4;
joined_r0x0017bfc8:
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = iVar3 + (int)piVar4;
      }
    }
  }
  param_1[7] = iVar2;
LAB_0017c004:
  if (param_5 == 0) {
    sub_main_00182898(1,param_1 + 0x12);
    uVar1 = ((uint)0x8D41);
    sub_main_00182454(((uint)0x8D41),param_1[0x12]);
    sub_main_00182AD0(param_3[4] | uVar1,*(undefined2 *)((int)param_3 + 10),*param_3,param_3[1]);
    sub_main_00182454(uVar1,param_1[0x12]);
    sub_main_001886A8(uVar1,((int)0x6792),param_1 + 0x13);
    sub_main_00182454(uVar1,0);
  }
  else {
    param_1[0x13] = param_5;
  }
  param_1[6] = (uint)*(ushort *)((int)param_3 + 10);
  param_1[8] = param_1[0x13];
  return param_1;
}

