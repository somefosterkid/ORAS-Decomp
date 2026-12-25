//! 0x00250028 sub_main_00250028
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0012BCA4(...);
template <class P> static inline int ihvc_0x20(P p) { return (**(code **)(*p + 0x20))(p); }
template <class P> static inline int ihvc_0x4c(P p) { return (**(code **)(*p + 0x4c))(p); }
template <class P, class A0> static inline int ihvc_0x5c(P p, A0 a0) { return (**(code **)(*p + 0x5c))(p, a0); }
extern "C" void sub_main_00250028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + -8);
  if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00160a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  piVar2 = (int *)sub_main_0012BCA4(*(undefined4 *)(param_1 + -0x28));
  iVar3 = ihvc_0x20(piVar2);
  if (iVar3 != *(int *)(param_1 + -0x28)) {
    piVar2 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar2 + 0x5c))
              (piVar2,(int)puVar1 - (uint)*(ushort *)(param_1 + -0x24),*(code **)(*piVar2 + 0x5c),
               param_4,param_5);
                    /* WARNING: Could not recover jumptable at 0x00302174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x4c(piVar2);
    return;
  }
  ihvc_0x4c(piVar2);
                    /* WARNING: Could not recover jumptable at 0x003021a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ihvc_0x5c(piVar2, (int)puVar1 - (uint)*(ushort *)(param_1 + -0x24));
  return;
}

