//! DllField:0x00013D7C sub_DllField_00013D7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000270(int);
extern "C" int sub_DllField_00000308(...);
extern "C" int sub_DllField_000003F8(int, int);
extern "C" int sub_DllField_00000550(void);
extern "C" int sub_DllField_00000568(int, int, int, s32);
extern "C" void sub_DllField_0009228C(int param_1);
static undefined4 sub_DllField_00013D7C_body(int param_1, u8 k0) {
  int iVar1;
  s8 uVar2;
  
  switch(*(undefined1 *)(param_1 + 0x24)) {
  case 0:
    sub_DllField_0009228C(param_1);
    break;
  case 1:
    uVar2 = sub_DllField_00000308
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x5c),1,
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c));
    sub_DllField_000003F8(*(undefined4 *)(param_1 + 4),uVar2);
    if (*(char *)(param_1 + 0x25) != '\0') {
sub_DllField_00000568(1, 4, 1, 0);
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    break;
  case 2:
    iVar1 = sub_DllField_00000550();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = k0;
    }
    break;
  case 3:
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
      { undefined4 *at_2 = (undefined4 *)(param_1 + 4); *at_2 = 0; }
    }
    sub_DllField_00000270(param_1 + 8);
    *(undefined1 *)(param_1 + 0x24) = 4;
  case 4:
    uVar2 = 0;
    goto code_r0x00013dd0;
  }
  uVar2 = 1;
code_r0x00013dd0:
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4));
  }
  return uVar2;
}

extern "C" undefined4 sub_DllField_00013D7C(int param_1) {
    return sub_DllField_00013D7C_body(param_1, 3);
}

