//! 0x00264F08 sub_main_00264F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" void sub_main_0017E9BC(int *);
extern "C" void sub_main_0017EA10(int *);
extern "C" int sub_main_00184910(u32 size);
extern "C" int sub_main_002A2318(int, int);
extern "C" int * sub_main_00264F08(undefined1 *param_1)
{
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  undefined4 xo_r1_01;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    return (int *)0x0;
  }
  piVar3 = *(int **)(param_1 + 0x80);
  if (!(piVar3 == (int *)0x0)) {
    iVar1 = 0;
    sub_main_0017E9BC(piVar3 + 1);
    iVar2 = *piVar3;
    if (*(int *)(iVar2 + 0x18) == 0) {
      piVar3[0xd] = piVar3[0xd] + 1;
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 0x14) * 4);
      sub_main_0015EC24(*(int *)(iVar2 + 0x14) + 1,*(undefined4 *)(iVar2 + 0x1c));
      *(undefined4 *)(iVar2 + 0x14) = xo_r1;
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    sub_main_0017EA10(piVar3 + 1);
  }
  else {
    iVar1 = sub_main_00184910(0x20);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    iVar1 = sub_main_002A2318(iVar1,*(undefined4 *)(param_1 + 0x48));
  }
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  *param_1 = 1;
  piVar3 = *(int **)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) * 4);
  sub_main_0015EC24(*(int *)(param_1 + 0x38) + 1,*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x38) = xo_r1_00;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  *piVar3 = iVar1;
  *(int **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14) * 4) = piVar3;
  sub_main_0015EC24(*(int *)(param_1 + 0x14) + 1,*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x14) = xo_r1_01;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return piVar3;
}

