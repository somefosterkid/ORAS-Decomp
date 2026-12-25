//! 0x0011D3C8 sub_main_0011D3C8
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011D71C(...);
extern "C" void sub_main_0011D8C0(...);
extern "C" undefined4 sub_main_001235DC(int param_1);
extern "C" void sub_main_00123624(int param_1);
extern "C" uint sub_main_00125F50(void);
extern "C" void sub_main_00129698(...);
extern "C" int sub_main_00129D28(...);
extern "C" void sub_main_0012A10C(...);
extern "C" void sub_main_0012A1FC(...);
extern "C" void sub_main_0012A36C(int *param_1,uint param_2);
extern "C" int sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_00130110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8);
extern "C" void sub_main_0013015C(...);
extern "C" undefined4 sub_main_001304D8(...);
extern "C" int sub_main_00130528(...);
extern "C" void sub_main_0013122C(int param_1);
extern "C" void sub_main_00131274(int param_1);
extern "C" undefined4 * sub_main_0015EBB0(...);
extern int data_0011D6F0;
extern undefined4 data_006173F0;
extern undefined4 data_0012A1D8;
extern undefined4 data_0011D6FC;
extern undefined4 data_0011D700;
extern undefined4 data_0011D704;
extern int data_0012A1B0;
extern "C" void sub_main_0011D3C8(int *param_1,u8 *param_2,u8 *param_3,uint param_4,uint param_5,u8 *param_6, undefined4 param_7)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  
  piVar10 = *(int **)(param_2 + 4);
  if (*(int *)(data_0011D6F0 + 0xd0) != 0) {
    sub_main_0012A1FC(param_1);
  }
  ((u8 * *)param_1)[1] = param_3;
  *(u8 * *)param_1 = param_2;
  sub_00145334(param_1 + 2,param_6,0x170);
  uVar2 = (**(code **)(*piVar10 + 0x1c))(piVar10);
  uVar4 = data_006173F0;
  iVar3 = sub_main_0012BB30(piVar10,uVar4,uVar2,1);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    piVar9 = *(int **)(param_3 + 4);
    *(undefined4 *)(iVar3 + 0x20) = 0x1800;
    *(undefined4 *)(iVar3 + 0x24) = 0x300;
    uVar2 = 0x300;
    uVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
    uVar4 = sub_main_0012BB30(piVar9,uVar2,uVar4,1);
    *(undefined4 *)(iVar3 + 0x2c) = uVar4;
    *(undefined4 *)(iVar3 + 0x28) = 1;
    piVar9 = *(int **)(param_3 + 4);
    *(undefined4 *)(iVar3 + 0x34) = 0x1800;
    *(undefined4 *)(iVar3 + 0x38) = 0x300;
    uVar2 = 0x300;
    uVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
    uVar4 = sub_main_0012BB30(piVar9,uVar2,uVar4,1);
    *(undefined4 *)(iVar3 + 0x40) = uVar4;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    sub_main_0015EBB0(iVar3 + 0x48,0x800,0xff);
    sub_main_0015EBB0(iVar3 + 0x848,0x800,0xff);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(u8 * *)(iVar3 + 0x18) = param_3;
    *(uint *)(iVar3 + 0x1048) = (param_4 & 0x1ff) + param_4;
    *(uint *)(iVar3 + 0x104c) = (param_5 & 0x1ff) + param_5;
    sub_main_0012A10C(iVar3,1);
    *(undefined1 *)(iVar3 + 1) = 0;
  }
  uVar2 = data_0011D6FC;
  uVar4 = data_0012A1D8;
  iVar1 = data_0011D6F0;
  *(int *)(data_0011D6F0 + 0xd0) = iVar3;
  iVar3 = sub_main_00130528(uVar2,uVar4);
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar10 + 0x1c))(piVar10);
    iVar5 = sub_main_0012BB30(piVar10,0xd8,uVar4,1);
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = sub_main_00129D28(iVar5,param_2);
    }
    param_1[0x5e] = iVar3;
    iVar3 = *(int *)(iVar1 + 0xd0);
    sub_main_0012A10C(iVar3,1);
    *(undefined1 *)(iVar3 + 1) = 0;
    sub_main_00129698(param_1[0x5e],param_2,param_6,param_7);
    iVar3 = *(int *)(iVar1 + 0xd0);
    sub_main_0012A10C(iVar3,1);
    *(undefined1 *)(iVar3 + 1) = 0;
    uVar4 = data_0011D700;
    if (*(int *)(param_6 + 8) == 0) {
      uVar4 = 0x700;
    }
    sub_main_0013122C(uVar4);
    piVar10 = *(int **)(param_1[0x5e] + 0xc);
    uVar8 = *(uint *)(param_1[0x5e] + 0x80);
    sub_main_0012A36C(piVar10,uVar8);
    if (uVar8 < (uint)piVar10[1]) {
      sub_main_0013015C(*(undefined4 *)(*piVar10 + uVar8 * 0x1c));
      piVar10[4] = uVar8;
    }
    uVar4 = sub_main_001235DC(0x30000);
    uVar2 = sub_main_001304D8(0x30000);
    uVar6 = sub_main_001235DC(0x20000);
    uVar7 = sub_main_001304D8(0x20000);
    sub_main_00130110(uVar7,uVar6,0,0x20,uVar2,uVar4,0,0x20);
    sub_main_0011D71C(piVar10,uVar8);
    sub_main_0011D8C0(piVar10);
    sub_main_0012A36C(piVar10,uVar8);
    uVar4 = data_0011D704;
    sub_main_00131274(data_0011D704);
    sub_main_00123624(uVar4);
    sub_main_00125F50();
    *(undefined1 *)(iVar1 + 2) = 1;
    return;
  }
  do {
    do {
    } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
    (**(code **)(iVar1 + 0x6c))(data_0012A1B0);
  } while( true );
}

