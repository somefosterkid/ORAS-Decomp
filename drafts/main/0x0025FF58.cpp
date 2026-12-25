//! 0x0025FF58 sub_main_0025FF58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_001789EC(void);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_00205618(undefined4 *);
extern "C" int sub_main_00229978(int);
extern "C" int sub_main_00233EFC(int);
extern "C" int sub_main_00257DE0(void);
extern "C" int sub_main_0026000A(...);
extern "C" undefined4 sub_main_00261D64(int);
extern "C" undefined4 sub_main_00262394(int);
extern "C" bool sub_main_00269324(int);
extern int data_00226EE8;
extern int data_00260000;
extern int data_00260004;
extern int data_00260008;
extern int data_00260010;
extern "C" undefined4 * sub_main_0025FF58(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  *param_1 = data_00260000;
  iVar2 = sub_main_0018BF44();
  sub_main_00262394(*(undefined4 *)(iVar2 + 0xd0));
  iVar2 = sub_main_0018BF44();
  sub_main_00261D64(*(undefined4 *)(iVar2 + 0xd0));
  iVar2 = sub_main_0018BF44();
  sub_main_00269324(iVar2 + 0xa4);
  param_1[0x2a] = data_00260004;
  iVar2 = sub_main_00205618(param_1 + 0x2b);
  *(undefined4 *)(iVar2 + -0x9c) = data_00260008;
  *(undefined4 *)(iVar2 + -0x10) = (undefined4)(sub_main_0026000A);
  *(undefined4 *)(iVar2 + -8) = 0;
  iVar2 = sub_main_00257DE0();
  *(undefined4 *)(iVar2 + -0x8c) = data_00260010;
  if (*(int **)(iVar2 + -0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x4c) + 4))(*(int **)(iVar2 + -0x4c));
    *(undefined4 *)(iVar2 + -0x4c) = 0;
  }
  iVar2 = sub_main_00229978(iVar2 + -0x48);
  iVar2 = sub_main_00233EFC(iVar2 + -0x44);
  *(undefined4 *)(iVar2 + -0x10) = data_00226EE8;
  piVar1 = *(int **)(iVar2 + -8);
  if (piVar1 != (int *)0x0) {
    puVar4 = (uint *)(piVar1 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar5 = (bool)((void)(puVar4), 1);
    } while (!bVar5);
    *puVar4 = uVar3;
    bVar5 = uVar3 == 0;
    if (bVar5) {
      uVar3 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar5 && uVar3 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(iVar2 + -8) = 0;
  }
  piVar1 = (int *)sub_main_001789EC();
  puVar4 = (uint *)(piVar1 + 1);
  do {
    uVar3 = *puVar4 - 1;
    bVar5 = (bool)((void)(puVar4), 1);
  } while (!bVar5);
  *puVar4 = uVar3;
  bVar5 = uVar3 == 0;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(piVar1 + 2);
  }
  if (bVar5 && uVar3 == 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return (undefined4 *)(iVar2 + -0x10);
}

