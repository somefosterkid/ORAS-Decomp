//@flags: fpreg
//! 0x00259B0C sub_main_00259B0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0018BF44(void);
extern u8 data_0059B290[];
extern u8 data_006124E0[];
extern int data_00259C04;
extern int data_00259BFC;
extern u8 data_00259C00[];
extern "C" void sub_main_00259B0C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = sub_main_0018BF44();
  iVar1 = data_00259BFC;
  if (iVar2 == 0) {
    uVar4 = *(undefined8 *)(((int)data_0059B290) + 0xc0);
    sub_main_00178848(&uStack_30);
    *(undefined4 *)(param_1 + 0x40) = uStack_30;
    *(undefined4 *)(param_1 + 0x44) = uStack_2c;
    *(int *)(param_1 + 0x50) = (int)uVar4;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
    *(int * *)(param_1 + 0x58) = ((int *)"");
    return;
  }
  iVar2 = sub_main_0018BF44();
  sub_main_0017E9BC();
  (**(code **)(**(int **)(data_006124E0 + 0xa8) + 0x14))
            (*(int **)(data_006124E0 + 0xa8),iVar2 + 0x54,param_1 + 400);
  sub_main_0017EA10(iVar2 + 0x58);
  bVar3 = *(int *)(param_1 + 0x1a4) != 0;
  iVar2 = 0;
  if (bVar3) {
    iVar2 = *(int *)(param_1 + 0xb0);
  }
  if (!bVar3 || iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  uVar4 = *(undefined8 *)(iVar1 + 0xd8);
  sub_main_00178848(&uStack_30);
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(int *)(param_1 + 0x50) = (int)uVar4;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}

