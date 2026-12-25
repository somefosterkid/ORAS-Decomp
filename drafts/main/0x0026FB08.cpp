//! 0x0026FB08 sub_main_0026FB08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(void *);
extern int data_005D7ACC;
extern "C" undefined4 * sub_main_0026FB08(undefined4 *param_1)
{
  int *piVar1;
  uint uVar2;
  uint xo_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  *param_1 = data_005D7ACC;
  uVar2 = param_1[1];
  if ((int)(param_1[2] - uVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar2 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      uVar2 = param_1[1];
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)(param_1[2] - uVar2) >> 2));
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4]);
    uVar2 = xo_r1;
  }
  uVar5 = param_1[1];
  uVar4 = param_1[2];
  if (uVar5 < uVar4) {
    uVar2 = uVar4 - uVar5;
  }
  if (uVar5 < uVar4) {
    uVar2 = uVar2 << 0x1d;
  }
  if (uVar5 < uVar4) {
    uVar2 = uVar2 >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  iVar3 = uVar2 + 1;
  if (iVar3 < ((int)(uVar4 - uVar5) >> 2) + 1) {
    do {
      iVar3 = iVar3 + 2;
    } while (iVar3 < ((int)(uVar4 - uVar5) >> 2) + 1);
  }
  if (uVar5 != 0) {
    if (!(*(code **)(uVar5 - 8) == (code *)0x0)) {
      (**(code **)(uVar5 - 8))();
    }
    else {
      sub_main_0030182C(0);
    }
  }
  return param_1;
}

