//! 0x0028D1F8 sub_main_0028D1F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
template <class P> static inline int ihvc_0x14(P p) { return (**(code **)(*p + 0x14))(p); }
template <class P, class A0> static inline int ihvc_0x18(P p, A0 a0) { return (**(code **)(*p + 0x18))(p, a0); }
extern "C" void sub_main_0028D1F8(undefined4 param_1,undefined4 param_2)
{
  u8 *iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = data_006124E0;
  piVar3 = *(int **)(data_006124E0 + 0x9c);
  if (piVar3 == (int *)0x0) {
    iVar2 = 1;
    *(undefined4 *)(data_006124E0 + 0x9c) = param_2;
  }
  else {
    iVar2 = ihvc_0x14(piVar3);
    while (iVar2 != 0) {
      piVar3 = (int *)ihvc_0x14(piVar3);
      iVar2 = ihvc_0x14(piVar3);
    }
    ihvc_0x18(piVar3, param_2);
    iVar2 = *(int *)(iVar1 + 0xa0) + 1;
  }
  *(int *)(iVar1 + 0xa0) = iVar2;
  return;
}

