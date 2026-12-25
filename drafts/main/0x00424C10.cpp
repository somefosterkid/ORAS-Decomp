//@flags: O2
//! 0x00424C10 sub_main_00424C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147190(...);
extern "C" int sub_main_00160C10(...);
extern "C" int sub_main_00160C30(...);
extern "C" undefined4 sub_main_00161F68(...);
static void sub_main_00424C10_body(int param_1, u8 k0) {
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  iVar1 = sub_main_00160C30();
  if (iVar1 == -0x1fffffe2) {
    sub_main_00160C10();
    uVar4 = 0;
  }
  else if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = sub_main_00161F68();
  }
  auStack_28[0] = k0;
  sub_main_00147190(auStack_1c,auStack_28);
  uVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + uVar3 * 4 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))(piVar2,auStack_1c,uVar4);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

extern "C" void sub_main_00424C10(int param_1) {
    sub_main_00424C10_body(param_1, 0);
}

