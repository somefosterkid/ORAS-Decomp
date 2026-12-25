//! 0x0056EF04 sub_main_0056EF04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC84[];
extern "C" void sub_main_0018D814(u8 *);
extern "C" int sub_main_00205560(int *, u8 *);
extern "C" void sub_main_0056EF04(u8 *param_1,u8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
      sub_main_0018D814(param_1);
    }
    piVar4 = *(int **)(param_1 + 8);
    *(int **)(param_1 + 8) = piVar4 + 0x28;
  }
  else {
    *(int *)(param_1 + 4) = *piVar4;
  }
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = ((int)data_005DAC84);
    iVar1 = sub_main_00205560(piVar4 + 3,param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 0x74);
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(param_2 + 0x70);
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
    *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_2 + 0x78);
    uVar2 = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(param_2 + 0x80);
    *(undefined4 *)(iVar1 + 0x80) = uVar2;
    *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(iVar1 + 0x8c) = *(undefined4 *)(param_2 + 0x90);
  }
  *piVar4 = iVar3;
  piVar4[1] = *(int *)(iVar3 + 4);
  **(int * * *)(iVar3 + 4) = piVar4;
  *(int **)(iVar3 + 4) = piVar4;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}

