//! 0x00430DA8 sub_main_00430DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DFF80[];
extern "C" int _ZN24Unk_main_vtable_005DE48CD2Ev(...);
extern "C" int * sub_main_0012BCA4(...);
template <class P> static inline int ihvc_0x20(P p) { return (**(code **)(*p + 0x20))(p); }
template <class P> static inline int ihvc_0x4c(P p) { return (**(code **)(*p + 0x4c))(p); }
template <class P, class A0> static inline int ihvc_0x5c(P p, A0 a0) { return (**(code **)(*p + 0x5c))(p, a0); }
extern "C" void sub_main_00430DA8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  uVar1 = ((undefined4)data_005DFF80);
  param_1[0x10] = 0xffffffff;
  *param_1 = uVar1;
  iVar4 = _ZN24Unk_main_vtable_005DE48CD2Ev();
  if (iVar4 == 0) {
    return;
  }
  piVar2 = (int *)sub_main_0012BCA4(*(undefined4 *)(iVar4 + -0x20));
  iVar3 = ihvc_0x20(piVar2);
  if (iVar3 != *(int *)(iVar4 + -0x20)) {
    piVar2 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar2 + 0x5c))
              (piVar2,iVar4 - (uint)*(ushort *)(iVar4 + -0x1c),*(code **)(*piVar2 + 0x5c),param_4);
                    /* WARNING: Could not recover jumptable at 0x002ff92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x4c(piVar2);
    return;
  }
  ihvc_0x4c(piVar2);
                    /* WARNING: Could not recover jumptable at 0x002ff958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ihvc_0x5c(piVar2, iVar4 - (uint)*(ushort *)(iVar4 + -0x1c));
  return;
}

