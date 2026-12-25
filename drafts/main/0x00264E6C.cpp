//! 0x00264E6C sub_main_00264E6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" void sub_main_00241654(int, int *);
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
extern "C" void sub_main_00264E6C(u8 *param_1,int *param_2)
{
  int *piVar1;
  undefined4 xo_r1;
  
  sub_main_0017E9BC(param_1 + 0x4c);
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    if (piVar1 != (int *)0x0) {
      if (*(int *)(param_1 + 0x80) == 0) {
        ihvc_4(piVar1);
      }
      else {
        sub_main_00241654(*(int *)(param_1 + 0x80),piVar1);
      }
    }
    *(int **)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x34) * 4) = param_2;
    sub_main_0015EC24(*(int *)(param_1 + 0x34) + 1,*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x34) = xo_r1;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  sub_main_0017EA10(param_1 + 0x4c);
  return;
}

