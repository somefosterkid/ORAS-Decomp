//@flags: O2
//! 0x00205B08 sub_main_00205B08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

template <class P, class A0> static inline int ihvc_0xc(P p, A0 a0) { return (**(code **)(*p + 0xc))(p, a0); }
extern "C" undefined4 sub_main_00205B08(u8 *param_1,undefined4 *param_2)
{
  int iVar1;
  
  {
    undefined4 uStack_18;
    uStack_18 = *param_2;
    iVar1 = ihvc_0xc(*(int **)(param_1 + 0xc), &uStack_18);
  }
  {
    undefined4 auStack_14 [2];
    if (iVar1 != 0) {
      auStack_14[0] = *param_2;
      iVar1 = ihvc_0xc(*(int **)(param_1 + 0x10), auStack_14);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

