//! 0x0023C848 sub_main_0023C848
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined1 *);
extern "C" void sub_main_0052BD38(int *, u8 *, undefined1 *);
extern "C" void sub_main_0023C848(u8 *param_1)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  int *apiStack_40 [10];
  undefined1 auStack_18 [8];
  
  sub_main_00178848(auStack_18);
  sub_main_0052BD38((int *)(apiStack_40),param_1 + 0x30,auStack_18);
  piVar4 = (int *)**(int **)(param_1 + 0x44);
  if (piVar4 != *(int **)(param_1 + 0x44)) {
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    piVar1 = (int *)piVar4[2];
    puVar3 = (uint *)(piVar1 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar5 = (bool)((void)(puVar3), 1);
    } while (!bVar5);
    *puVar3 = uVar2;
    bVar5 = uVar2 == 0;
    if (bVar5) {
      uVar2 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar5 && uVar2 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *piVar4 = *(int *)(param_1 + 0x38);
    *(int **)(param_1 + 0x38) = piVar4;
  }
  puVar3 = (uint *)(apiStack_40[0] + 1);
  do {
    uVar2 = *puVar3 - 1;
    bVar5 = (bool)((void)(puVar3), 1);
  } while (!bVar5);
  *puVar3 = uVar2;
  bVar5 = uVar2 == 0;
  if (bVar5) {
    uVar2 = (uint)*(byte *)(apiStack_40[0] + 2);
  }
  if (bVar5 && uVar2 == 0) {
    *(undefined1 *)(apiStack_40[0] + 2) = 1;
    (**(code **)(*apiStack_40[0] + 4))(apiStack_40[0]);
  }
  return;
}

