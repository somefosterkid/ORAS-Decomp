//! 0x00134E8C sub_main_00134E8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint *sub_main_0014B844(void);
extern "C" int sub_main_0014B8A4(uint *);
template <class P, class A0, class A1> static inline int ihvc_0x18(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x18))(p, a0, a1); }
extern "C" void sub_main_00134E8C(int *param_1,undefined4 param_2,undefined4 param_3)
{
  uint *puVar1;
  
  puVar1 = sub_main_0014B844();
  puVar1 = (uint *)ihvc_0x18(param_1, puVar1, param_3);
  sub_main_0014B8A4(puVar1);
  return;
}

