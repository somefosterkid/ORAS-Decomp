//@flags: fpreg
//! 0x00428B30 sub_main_00428B30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00146664(...);
extern "C" undefined8 sub_main_0014673C(...);
extern int data_00428C10;
extern int data_00428C14;
extern undefined4 data_00428C18;
extern u32 * data_00617970;
extern u32 * data_005A6250;
extern int data_00428C24[];
extern "C" void sub_main_00428B30(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x52b8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x52b0) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar1 = data_00428C10;
  if (*(int *)(param_1 + 0x6c) != 0) {
    *(undefined4 *)(data_00428C10 + 100) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  switch(*(undefined1 *)(param_1 + 0x130)) {
  case 5:
  case 6:
    uVar5 = sub_main_0014673C();
    iVar3 = 1;
    uVar4 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 1) {
      iVar3 = data_00428C14 + -0x108;
      uVar4 = data_00428C18;
    }
    sub_main_00146664(iVar3,uVar4);
    *data_00617970 = 0;
    *data_005A6250 = 0;
  }
  piVar2 = data_00428C24;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined1 *)(*piVar2 + 0x45) = 0;
  return;
}

