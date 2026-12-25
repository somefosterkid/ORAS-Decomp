//@flags: O2
//! 0x0025C8E4 sub_main_0025C8E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00205E28(...);
extern int data_0025C978;
extern int data_0025C97C;
extern "C" void sub_main_0025C8E4(undefined4 *param_1,int param_2,uint *param_3)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  if ((piVar3 = (int *)param_1[0x4e]) != (int *)0x0) {
    param_2 = -1;
    param_3 = (uint *)(piVar3 + 1);
  }
  *param_1 = data_0025C978;
  if (piVar3 != (int *)0x0) {
    do {
      uVar1 = *param_3 + param_2;
      bVar4 = (bool)((void)(param_3), 1);
    } while (!bVar4);
    *param_3 = uVar1;
    bVar4 = uVar1 == 0;
    if (bVar4) {
      uVar1 = (uint)*(byte *)(piVar3 + 2);
    }
    if (bVar4 && uVar1 == 0) {
      *(undefined1 *)(piVar3 + 2) = 1;
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  iVar2 = sub_main_00205E28(param_1 + 0x50);
  iVar2 = sub_main_00205E28(iVar2 + -0x68);
  iVar2 = sub_main_00205E28(iVar2 + -0x68);
  *(undefined4 *)(iVar2 + -0x70) = data_0025C97C;
  *(undefined4 *)(iVar2 + -0x6c) = 0;
  return;
}

