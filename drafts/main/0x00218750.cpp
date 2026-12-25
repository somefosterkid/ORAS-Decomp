//@flags: O2
//! 0x00218750 sub_main_00218750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5A18[];
extern "C" void sub_main_00160F18(void* p);
extern int data_0021888C;
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern "C" undefined8 sub_main_0024DD10(...);
extern "C" undefined4 sub_main_0024DA38(...);
extern "C" undefined8 sub_main_0024DD0C(...);
extern "C" undefined4 * sub_main_00218750(undefined4 *param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint xo_r1;
  int iVar4;
  uint xo_r1_00;
  uint uVar5;
  
  *param_1 = ((int)data_005D5A18);
  while (param_1[4] != param_1[5]) {
    piVar1 = *(int **)(param_1[5] + -4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    param_1[5] = param_1[5] + -4;
  }
  while( true ) {
    uVar3 = param_1[1];
    if (uVar3 == param_1[2]) break;
    piVar1 = *(int **)(param_1[2] - 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    param_1[2] = param_1[2] + -4;
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7]);
    uVar3 = xo_r1;
  }
  uVar2 = param_1[4];
  uVar5 = param_1[5];
  if (uVar2 < uVar5) {
    uVar3 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar3 = uVar3 << 0x1d;
  }
  if (uVar2 < uVar5) {
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  iVar4 = uVar3 + 1;
  if (iVar4 < ((int)(uVar5 - uVar2) >> 3) + 1) {
    do {
      iVar4 = iVar4 + 2;
    } while (iVar4 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  sub_main_00160F18(0);
  uVar2 = param_1[1];
  uVar5 = param_1[2];
  uVar3 = xo_r1_00;
  if (uVar2 < uVar5) {
    uVar3 = uVar5 - uVar2;
  }
  if (uVar2 < uVar5) {
    uVar3 = uVar3 << 0x1d;
  }
  if (uVar2 < uVar5) {
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  iVar4 = uVar3 + 1;
  if (iVar4 < ((int)(uVar5 - uVar2) >> 2) + 1) {
    do {
      iVar4 = iVar4 + 2;
    } while (iVar4 < ((int)(uVar5 - uVar2) >> 2) + 1);
  }
  sub_main_00160F18(0);
  return param_1;
}

