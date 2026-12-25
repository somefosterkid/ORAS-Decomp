//! 0x00427868 sub_main_00427868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
template <class P, class A0> static inline int ihvc_ub_main_00427868_0_c(P p, A0 a0) { return (**(code **)*p)(p, a0); }
template <class P> static inline int ihvc_ub_main_00427868_0x10_c(P p) { return (**(code **)(*p + 0x10))(p); }
template <class P, class A0, class A1> static inline int ihvc_ub_main_00427868_0x14_c(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x14))(p, a0, a1); }
extern "C" void sub_main_00427868(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_20 [4];
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(char *)(param_2 + 0x10) != '\x04') {
    uStack_20[2] = *(undefined4 *)(param_2 + 0x40);
    uStack_20[0] = *(undefined4 *)(param_2 + 0x38);
    uStack_20[1] = *(undefined4 *)(param_2 + 0x3c);
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(uStack_20);
    if (bVar1) {
      puVar2 = *(undefined4 **)(param_1 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        ihvc_ub_main_00427868_0_c(puVar2, param_1 + 0xc);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        uVar3 = sub_main_001467B4(uStack_20);
        ihvc_ub_main_00427868_0x14_c(*(int **)(param_1 + 0x1c), uStack_20, uVar3)
        ;
      }
    }
    *(undefined1 *)(param_1 + 5) = 0;
    return;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    ihvc_ub_main_00427868_0x10_c(*(int **)(param_1 + 0x1c));
  }
  return;
}

