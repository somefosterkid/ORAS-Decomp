//@flags: fpreg
//! 0x00129D28 sub_main_00129D28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00137BE0();
extern "C" void sub_main_00137D54();
extern "C" void sub_main_00137EAC();
extern "C" undefined4 sub_main_0010018C(...);
extern "C" undefined4 * sub_main_0012BB30(...);
static int sub_main_00129D28_body(int param_1, int param_2, s32 k0) {
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
  puVar2 = (undefined4 *)sub_main_0012BB30(piVar4,8,uVar1,1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar4 = *(int **)(param_2 + 4);
    uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar3 = (undefined4 *)sub_main_0012BB30(piVar4,0x110,uVar1,1);
    uVar1 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x2c;
      puVar3[1] = k0;
      uVar1 = sub_main_0010018C(puVar3 + 2,((int)&sub_main_00137EAC),0x2c,k0);
    }
    *puVar2 = uVar1;
    puVar2[1] = k0;
  }
  *(undefined4 **)(param_1 + 4) = puVar2;
  piVar4 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
  puVar2 = (undefined4 *)sub_main_0012BB30(piVar4,8,uVar1,1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = *(int **)(param_2 + 4);
    uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar3 = (undefined4 *)sub_main_0012BB30(piVar4,200,uVar1,1);
    uVar1 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x40;
      puVar3[1] = 3;
      uVar1 = sub_main_0010018C(puVar3 + 2,((int)&sub_main_00137D54),0x40,3);
    }
    *puVar2 = uVar1;
    *(undefined2 *)(puVar2 + 1) = 3;
  }
  *(undefined4 **)(param_1 + 8) = puVar2;
  piVar4 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
  puVar2 = (undefined4 *)sub_main_0012BB30(piVar4,0x18,uVar1,1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar4 = *(int **)(param_2 + 4);
    uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar3 = (undefined4 *)sub_main_0012BB30(piVar4,0x200,uVar1,1);
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      *puVar3 = 0x1c;
      puVar3[1] = 0x12;
      uVar1 = sub_main_0010018C(puVar3 + 2,((int)&sub_main_00137BE0),0x1c,0x12);
    }
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0xffffffff;
    puVar2[4] = 0xffffffff;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0x15) = 0;
    *puVar2 = uVar1;
    puVar2[1] = 0x12;
  }
  *(undefined4 **)(param_1 + 0xc) = puVar2;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return param_1;
}

extern "C" int sub_main_00129D28(int param_1,int param_2) {
    return sub_main_00129D28_body(param_1, param_2, 6);
}

