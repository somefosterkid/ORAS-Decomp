//! 0x004F0834 sub_main_004F0834
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

template <class P, class A0> static inline int ihvc_0(P p, A0 a0) { return (**(code **)*p)(p, a0); }
template <class P, class A0, class A1> static inline int ihvc_0xc(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0xc))(p, a0, a1); }
extern "C" undefined4 sub_main_004F0834(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c = param_4;
  int *piVar1;
  undefined4 uStack_10;
  
  piVar1 = *(int **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x17) = 0;
  if ((piVar1 != (int *)0x0) && (*(char *)(param_1 + 0x16) == '\0')) {
    if ((param_2 != 0) && (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x10))) {
      uStack_10 = param_4_c;
      ihvc_0(piVar1, param_4_c);
      return 1;
    }
    uStack_10 = 0xe7e3ffff;
    ihvc_0xc(piVar1, &uStack_10, 0);
  }
  return 1;
}

