//! 0x00427930 sub_main_00427930
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
extern "C" int * sub_main_00173464(...);
extern u8 data_00427A18[];
static void sub_main_00427930_body(u8 *param_1, u8 *param_2, s32 k0) {
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_30[2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  u8 *uStack_24;
  undefined1 auStack_20 [16];
  
  *(undefined1 *)(param_1 + 5) = k0;
  *(undefined4 *)(param_1 + 0x28) = k0;
  if (*(char *)(param_2 + 0x10) != '\x04') {
    uStack_28 = *(undefined4 *)(param_2 + 0x40);
    iStack_30[0] = *(int *)(param_2 + 0x38);
    uStack_2c = *(undefined4 *)(param_2 + 0x3c);
    uStack_24 = data_00427A18;
    piVar2 = (int *)sub_main_00173464(auStack_20,&uStack_24);
    if ((iStack_30[0] == *piVar2) || (bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_30[0]), bVar1)) {
      if (*(int **)(param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(int **)(param_1 + 0x14));
      }
    }
    else if (*(int *)(param_1 + 0x14) != 0) {
      uVar3 = sub_main_001467B4(&iStack_30[0]);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(int **)(param_1 + 0x14),&iStack_30[0],uVar3);
    }
    *(undefined4 *)(param_1 + 8) = k0;
    *(undefined1 *)(param_1 + 5) = k0;
    return;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(int **)(param_1 + 0x14));
  }
  return;
}

extern "C" void sub_main_00427930(u8 *param_1,u8 *param_2) {
    sub_main_00427930_body(param_1, param_2, 0);
}

