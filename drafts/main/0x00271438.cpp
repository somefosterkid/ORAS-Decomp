//! 0x00271438 sub_main_00271438
#include "types.h"
#include "main/Unk_main_flow_001E1C7C_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ushort sub_main_0018530C(void);
extern "C" ushort sub_main_0024127C(...);
extern "C" int sub_main_004AF390(int *);
extern "C" void sub_main_00271438(int *param_1)
{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  bool bVar4;
  
  if ((short)param_1[5] == 0x10) {
    iVar1 = sub_main_004AF390(param_1);
    bVar4 = iVar1 != 0x40;
    if (bVar4) {
      iVar1 = param_1[0xd];
    }
    if (bVar4 && iVar1 != 0) {
      for (piVar3 = *(int **)param_1[0xc]; piVar3 != (int *)param_1[0xc]; piVar3 = (int *)*piVar3) {
        if (((Unk_main_flow_001E1C7C_A0 *)piVar3[2])->m_14 != 0x40) {
          sub_main_0024127C((Unk_main_flow_001E1C7C_A0 *)piVar3[2]);
        }
      }
    }
    else {
      uVar2 = 0x40;
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,0x40);
      if (iVar1 != 0) goto LAB_002712a0;
    }
  }
  if ((short)param_1[5] != 2) {
    return;
  }
  iVar1 = sub_main_004AF390(param_1);
  bVar4 = iVar1 != 4;
  if (bVar4) {
    iVar1 = param_1[0xd];
  }
  if (bVar4 && iVar1 != 0) {
    for (piVar3 = *(int **)param_1[0xc]; piVar3 != (int *)param_1[0xc]; piVar3 = (int *)*piVar3) {
      if (*(short *)(piVar3[2] + 0x14) != 4) {
        sub_main_0018530C();
      }
    }
    return;
  }
  uVar2 = 4;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,4);
  if (iVar1 == 0) {
    return;
  }
LAB_002712a0:
  (**(code **)(*param_1 + 0x14))(param_1,uVar2);
  *(undefined2 *)(param_1 + 5) = uVar2;
  return;
}

