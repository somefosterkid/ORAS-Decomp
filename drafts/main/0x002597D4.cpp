//@flags: fpreg
//! 0x002597D4 sub_main_002597D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_0018CCFC(int);
extern u8 data_0059B290[];
extern "C" void sub_main_002597D4(u8 *param_1)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_2c;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 0x78) + 4) + 0x50))(*(int **)(*(int *)(param_1 + 0x78) + 4));
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar3 = sub_main_0018BF44();
  iVar2 = ((int)data_0059B290);
  {
    undefined4 uStack_30;
    if (iVar3 == 0) {
      uVar4 = *(undefined8 *)(((int)data_0059B290) + 0xc0);
      sub_main_00178848(&uStack_30);
      *(undefined4 *)(param_1 + 0x40) = uStack_30;
      *(undefined4 *)(param_1 + 0x44) = uStack_2c;
      *(int *)(param_1 + 0x50) = (int)uVar4;
      *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
      *(int * *)(param_1 + 0x58) = ((int *)"");
      return;
    }
    iVar3 = sub_main_0018BF44();
    if (*(int *)(iVar3 + 0xd0) != 0) {
      uVar4 = *(undefined8 *)(iVar2 + 0x128);
      sub_main_00178848(&uStack_30);
      *(undefined4 *)(param_1 + 0x40) = uStack_30;
      *(undefined4 *)(param_1 + 0x44) = uStack_2c;
      *(int *)(param_1 + 0x50) = (int)uVar4;
      *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
      *(int * *)(param_1 + 0x58) = ((int *)"");
      return;
    }
    uVar1 = *(ushort *)(param_1 + 0x1aa);
    if (uVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x1ac);
      sub_main_0018CCFC(iVar3 + 8);
      *(ushort *)(*(int *)(iVar3 + 0xc) + 6) = uVar1 << 8 | uVar1 >> 8;
      *(undefined1 *)(iVar3 + 0x6d) = 0;
      *(undefined2 *)(param_1 + 0x1aa) = 0;
    }
    *(undefined4 *)(param_1 + 0x1ac) = **(undefined4 **)(param_1 + 0x1ac);
    uVar4 = *(undefined8 *)(iVar2 + 0xe0);
    sub_main_00178848(&uStack_30);
    *(undefined4 *)(param_1 + 0x40) = uStack_30;
  }
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(int *)(param_1 + 0x50) = (int)uVar4;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}

