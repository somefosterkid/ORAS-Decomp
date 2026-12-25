//! 0x00433A70 sub_main_00433A70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00421C24(...);
extern u32 data_0061E0B8[];
template <class P, class A0, class A1> static inline int ihvc_0x3c(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x3c))(p, a0, a1); }
extern "C" undefined4 sub_main_00433A70(int *param_1,undefined4 param_2)
{
  u8 uVar1;

  uVar1 = ihvc_0x3c(param_1, param_2, 0xb8);
  if (!((uVar1 & 0x80000000) != 0)) {
      return 1;
  }
    sub_main_00421C24(*data_0061E0B8);
  return 1;
}

