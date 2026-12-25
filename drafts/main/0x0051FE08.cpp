//@flags: fpreg
//! 0x0051FE08 sub_main_0051FE08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF064(...);
extern "C" void sub_main_001CFD04(...);
extern "C" int sub_main_001CFFF0(...);
extern "C" int sub_main_001D00E4(void);
extern "C" int sub_main_001D1DC8(...);
extern "C" int sub_main_001D1E0C(...);
extern "C" int * sub_main_001D1EB0(...);
extern "C" int sub_main_0051FAD0(...);
extern int data_0052008C;
extern int data_00520090;
extern int data_00520094;
extern undefined4 data_00520098;
extern int data_0052009C;
extern int data_005AFE40;
extern "C" int sub_main_0051FE08(int *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)
{
  undefined4 *param_5_c = param_5;
  undefined4 uVar1;
  int *a0;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_38[2];
  int *piStack_34;
  int iStack_2c;
  uint uStack_28;
  
  iVar5 = data_00520090;
  if (param_1 == (int *)0x0 || param_5_c == (undefined4 *)0x0) {
    return data_0052008C;
  }
  uVar7 = param_4;
  if ((param_4 & 0x100) != 0) {
    uVar7 = param_4 & 0xfffffeff;
  }
  if ((uVar7 & 0x200) != 0) {
    return data_00520090;
  }
  piStack_34 = param_1;
  iStack_2c = param_3;
  uStack_28 = param_4;
  a0 = (int *)sub_main_001D1EB0(0x38);
  iVar6 = data_00520094;
  if (a0 == (int *)0x0) {
    return data_00520094;
  }
  *a0 = 0;
  a0[1] = 0;
  a0[2] = 0;
  a0[3] = 0;
  a0[4] = 0;
  a0[5] = 0;
  a0[6] = 0;
  a0[7] = 0;
  a0[8] = 0;
  a0[9] = 0;
  a0[10] = 0;
  a0[0xb] = 0;
  a0[0xd] = 1;
  a0[0xc] = 0;
  iVar2 = sub_main_001D00E4();
  if (iVar2 == 0) {
    iVar3 = iVar6;
  } else {
    iVar3 = 0;
  }
  *a0 = iVar2;
  uVar1 = data_00520098;
  iVar6 = iVar3;
  if (iVar2 != 0) {
    a0[6] = *param_1;
    a0[2] = param_2;
    a0[8] = 0;
    a0[7] = 0;
    a0[3] = iStack_2c;
    a0[4] = uVar7;
    iStack_38[0] = 0x37;
    sub_main_001D1E0C(param_1 + 0xc,1,0x26,uVar1);
    if (param_1[4] != 0) {
      iStack_38[0] = 0x3a;
      sub_main_001D1E0C(param_1[4] + 0x34,1,0x26,&data_00520098);
    }
    a0[1] = (int)param_1;
    a0[0xc] = 0;
    iStack_38[0] = 0;
    if (a0[10] == 0) {
      iVar3 = sub_main_0051FAD0(a0,param_1[2],iStack_38);
      if (iVar3 != 0) {
        if (*a0 != 0) {
          sub_main_001CFFF0();
        }
        if ((byte *)a0[1] != (byte *)0x0) {
          sub_main_001CF064((byte *)a0[1]);
        }
        sub_main_001D1DC8((uint)a0);
        a0 = (int *)0x0;
      }
      if (iVar3 != 0) {
        iVar6 = iVar3;
        if (a0 == (int *)0x0) {
          return iVar3;
        }
        goto LAB_0051fdc8;
      }
    }
    *(int * *)param_5_c = a0;
  } else {
LAB_0051fdc8:
    iVar3 = iVar6;
    if ((a0[8] & 0x1000U) == 0) {
      iStack_38[0] = data_0052009C;
      iVar5 = sub_main_001D1E0C(a0 + 0xd,0xffffffff,0x26,&data_00520098);
      if (iVar5 == 0) {
        if (*a0 != 0) {
          sub_main_001CFFF0();
        }
        iVar6 = a0[10];
        iVar5 = 0;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 4);
        }
        if (iVar6 != 0 && iVar5 != 0) {
          a0[8] = a0[8] | 0x1000;
          (**(code **)(a0[10] + 4))(a0);
        }
        if ((a0[9] != 0) && ((a0[8] & 8U) != 0)) {
          sub_main_001CFD04();
          a0[9] = 0;
        }
        sub_main_001CF064((byte *)a0[1]);
        sub_main_001D1DC8((uint)a0);
      }
    }
  }
  return iVar3;
}

