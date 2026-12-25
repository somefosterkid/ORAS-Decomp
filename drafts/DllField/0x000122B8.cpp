//! DllField:0x000122B8 sub_DllField_000122B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000270(...);
extern "C" int sub_DllField_000003F8(...);
extern "C" int sub_DllField_00000550(...);
extern "C" int sub_DllField_00000568(...);
extern "C" int sub_DllField_00000820(...);
extern "C" int sub_DllField_00000858(...);
extern "C" int sub_DllField_00012148(...);
static undefined4 sub_DllField_000122B8_body(u8 *param_1, u8 k0) {
  int iVar1;
  undefined4 uVar2;
  
  switch(*(undefined1 *)(param_1 + 0x24)) {
  case 0:
    sub_DllField_00012148(param_1);
    break;
  case 1:
    if (*(char *)(param_1 + 0x25) != '\0') {
      sub_DllField_000003F8(*(undefined4 *)(param_1 + 4),0);
      sub_DllField_00000568(1,4,1,0);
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
    iVar1 = sub_DllField_00000820(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
    if (iVar1 != 0) {
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
        { undefined4 *at_2 = (undefined4 *)(param_1 + 4); *at_2 = 0; }
      }
      sub_DllField_00000270(param_1 + 8);
      *(undefined1 *)(param_1 + 0x24) = 4;
      goto code_r0x00012388;
    }
    break;
  case 4:
code_r0x00012388:
    uVar2 = 0;
    goto code_r0x00012394;
  }
  uVar2 = 1;
code_r0x00012394:
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4));
  }
  sub_DllField_00000858(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
  return uVar2;
}

extern "C" undefined4 sub_DllField_000122B8(u8 *param_1) {
    return sub_DllField_000122B8_body(param_1, 3);
}

