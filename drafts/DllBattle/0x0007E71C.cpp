//@flags: fpreg
//! DllBattle:0x0007E71C sub_DllBattle_0007E71C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000C48(...);
extern "C" int sub_DllBattle_00000E08(int, int);
//! DllBattle:0x0007E71C sub_DllBattle_0007E71C
extern "C" void sub_DllBattle_0007E71C(int * param_2, undefined4 param_1) {
  int*param_2_c = param_2;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar9;
  undefined4 uVar8;
  undefined4 uVar7;
  undefined4 uVar6;
  undefined8 uVar10;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_2_c[3] + 0xc))((int *)param_2_c[3]);
  uVar6 = *puVar1;
  uVar9 = puVar1[1];
  uVar7 = puVar1[2];
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_2_c[4] + 0xc))((int *)param_2_c[4]);
  uVar8 = *puVar1;
  uVar10 = *(undefined8 *)(puVar1 + 1);
  (**(code **)(*(int *)param_2_c[5] + 0xc))((int *)param_2_c[5]);
  iVar2 = param_2_c[2];
  undefined4 uVar6_t56 = uVar6;
  iVar5 = *param_2_c;
  iVar3 = iVar5 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 0x208) = uVar6_t56;
  *(undefined4 *)(iVar3 + 0x20c) = uVar9;
  *(undefined4 *)(iVar3 + 0x210) = uVar7;
    undefined4 *puPos = (undefined4 *)(iVar3 + 0x238);
    puPos[0] = uVar8;
  *(int *)(iVar3 + 0x23c) = (int)uVar10;
  *(int *)(iVar3 + 0x240) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar5 + iVar2 + 0x250) = 1;
  sub_DllBattle_00000C48(*(undefined4 *)(*param_2_c + param_2_c[2] * 4 + 500));
  piVar4 = (int *)param_2_c[3];
  if ((*(char *)&piVar4[0xc]) == '\x01') {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    if ((int *)param_2_c[4] != (int *)0x0) {
      (**(code **)(*(int *)param_2_c[4] + 4))((int *)param_2_c[4]);
    }
    if ((int *)param_2_c[5] != (int *)0x0) {
      (**(code **)(*(int *)param_2_c[5] + 4))((int *)param_2_c[5]);
    }
    iVar2 = param_2_c[1];
    undefined4 a_87 = param_1;
    sub_DllBattle_00000E08(iVar2 + 4,a_87);
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + -1;
  }
  return;
}

