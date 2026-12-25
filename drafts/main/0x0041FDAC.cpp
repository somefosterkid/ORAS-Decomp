//! 0x0041FDAC sub_main_0041FDAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DE6F4[];
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_00139DA4(void);
template <class P> static inline int ihvc_0x20(P p) { return (**(code **)(*p + 0x20))(p); }
template <class P> static inline int ihvc_0x4c(P p) { return (**(code **)(*p + 0x4c))(p); }
template <class P, class A0> static inline int ihvc_0x5c(P p, A0 a0) { return (**(code **)(*p + 0x5c))(p, a0); }
extern "C" void sub_main_0041FDAC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 *param_1_c = param_1;
  int *piVar1;
  int iVar2;

  *param_1_c = ((int)data_005DE6F4);
  if (param_1_c[5] != 0) {
    sub_main_00139DA4();
    param_1_c[5] = 0;
  }
  if (param_1_c == (undefined4 *)0x0) {
    return;
  }
  piVar1 = (int *)sub_main_0012BCA4(param_1_c[-8]);
  iVar2 = ihvc_0x20(piVar1);
  if (iVar2 != param_1_c[-8]) {
    piVar1 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar1 + 0x5c))
              (piVar1,(int)param_1_c - (uint)*(ushort *)(param_1_c + -7),*(code **)(*piVar1 + 0x5c),
               param_4);
                    /* WARNING: Could not recover jumptable at 0x002ff92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x4c(piVar1);
    return;
  }
  ihvc_0x4c(piVar1);
                    /* WARNING: Could not recover jumptable at 0x002ff958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ihvc_0x5c(piVar1, (int)param_1_c - (uint)*(ushort *)(param_1_c + -7));
  return;
}

