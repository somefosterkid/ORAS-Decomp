//! 0x0026B8B4 sub_main_0026B8B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 sub_main_0018B760(...);
extern "C" void sub_main_002A608C(void);
extern int data_005D781C;
extern int data_0066AB78;
static undefined4 * sub_main_0026B8B4_body(undefined4 *param_1, u8 k0) {
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = data_005D781C;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4]);
  }
  if (param_1[5] != 0) {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,1,uVar1);
    if (iVar2 == 0) {
      iVar2 = k0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    sub_main_0018B760(*(int *)(iVar2 + 0xa0) + 0xa4,6,1);
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,1,uVar1);
    if (iVar2 == 0) {
      iVar2 = k0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    (**(code **)(**(int **)(iVar2 + 0xa0) + 0x14))
              (*(int **)(iVar2 + 0xa0),*(undefined2 *)(param_1 + 7));
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5]);
    }
    param_1[5] = k0;
    *(undefined2 *)(param_1 + 7) = k0;
  }
  sub_main_002A608C();
  return param_1;
}

extern "C" undefined4 * sub_main_0026B8B4(undefined4 *param_1) {
    return sub_main_0026B8B4_body(param_1, 0);
}

