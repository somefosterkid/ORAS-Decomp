//@flags: fpreg
//! 0x0012A3CC sub_main_0012A3CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010018C(...);
extern "C" void sub_main_0012A5B0(void);
extern "C" undefined4 * sub_main_0012BB30(...);
extern "C" undefined4 sub_main_00138AC8(...);
extern "C" void sub_main_00138C14(...);
extern "C" undefined4 *sub_main_003016E0(undefined4 *, int);
extern "C" void sub_main_00138C78();
extern "C" void sub_main_00138E18();
extern u8 data_005A46B0[];
extern u8 data_0066EDC8[];
extern int data_00138E18;
extern "C" void sub_main_0012A3CC(undefined1 *param_1,ushort *param_2,u8 *param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4; undefined4 *iVar4_p; undefined4 *iVar4_p2;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  
  iVar4 = data_00138E18;
  piVar6 = *(int **)(param_3 + 4);
  *(u8 * *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  if (*(char *)(iVar4 + 5) == '\0') {
    sub_main_0012A5B0();
    param_1[1] = 1;
  }
  uVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  if ((puVar3 = (undefined4 *)sub_main_0012BB30(piVar6,8,uVar2,1,param_4)) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar7 = (uint)*param_2;
    piVar8 = *(int **)(param_3 + 4);
    iVar4 = uVar7 * 0x48 + 8;
    uVar2 = (**(code **)(*piVar8 + 0x1c))(piVar8);
    puVar5 = (undefined4 *)sub_main_0012BB30(piVar8,iVar4,uVar2,1);
    uVar2 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x48;
      puVar5[1] = uVar7;
      uVar2 = sub_main_0010018C(puVar5 + 2,((int)&sub_main_00138E18),0x48,uVar7);
    }
    *puVar3 = uVar2;
    puVar3[1] = uVar7;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar3;
  uVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  iVar4_p = sub_main_0012BB30(piVar6,0x10,uVar2,1);
  uVar2 = 0;
  if (iVar4_p != 0) {
    uVar2 = sub_main_00138AC8(iVar4_p,param_3,param_2[1]);
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  piVar6 = *(int **)(param_3 + 4);
  uVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  iVar4_p2 = sub_main_0012BB30(piVar6,0x3b0,uVar2,1);
  piVar6 = (int *)0x0;
  if (iVar4_p2 != 0) {
    sub_main_003016E0(iVar4_p2,0x3b0);
    iVar4 = sub_main_0010018C((u8 *)iVar4_p2 + 8,((int)&sub_main_00138C78),0x1d4,2);
    piVar6 = (int *)(iVar4 + -8);
  }
  iVar4 = ((int)data_0066EDC8);
  *(int **)(param_1 + 0xc) = piVar6;
  uVar2 = ((undefined4)data_005A46B0);
  *piVar6 = iVar4;
  uVar1 = ((undefined4)&data_00138E18);
  *(int *)(*(int *)(param_1 + 0xc) + 4) = iVar4 + 0x2e4;
  sub_main_00138C14(*(int *)(param_1 + 0xc) + 0x1dc,0,uVar1,uVar2);
  iVar4 = data_00138E18;
  *param_1 = 1;
  *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
  return;
}

