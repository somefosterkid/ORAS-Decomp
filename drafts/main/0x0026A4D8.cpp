//! 0x0026A4D8 sub_main_0026A4D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D7740[];
extern u8 data_005D8990[];
extern "C" int * sub_main_0012BCA4(...);
extern "C" int sub_main_0018627C(...);
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
template <class P> static inline int ihvc_0x20(P p) { return (**(code **)(*p + 0x20))(p); }
template <class P> static inline int ihvc_0x4c(P p) { return (**(code **)(*p + 0x4c))(p); }
template <class P, class A0> static inline int ihvc_0x5c(P p, A0 a0) { return (**(code **)(*p + 0x5c))(p, a0); }
extern "C" void sub_main_0026A4D8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  *param_1 = ((int)data_005D7740);
  iVar1 = sub_main_0018627C(param_1 + 0x22);
  *(undefined4 *)(iVar1 + -0x88) = ((int)data_005D8990);
  if (*(int **)(iVar1 + -0x18) != (int *)0x0) {
    ihvc_4(*(int **)(iVar1 + -0x18));
  }
  *(undefined4 *)(iVar1 + -0x88) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x84) = 0;
  iVar2 = iVar1 + -0x90;
  if (*(code **)(iVar1 + -0x90) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0026a344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + -0x90))();
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)sub_main_0012BCA4(*(undefined4 *)(iVar1 + -0xb0));
  iVar4 = ihvc_0x20(piVar3);
  if (iVar4 != *(int *)(iVar1 + -0xb0)) {
    piVar3 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar3 + 0x5c))
              (piVar3,iVar2 - (uint)*(ushort *)(iVar1 + -0xac),*(code **)(*piVar3 + 0x5c),param_4);
                    /* WARNING: Could not recover jumptable at 0x00302174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x4c(piVar3);
    return;
  }
  ihvc_0x4c(piVar3);
                    /* WARNING: Could not recover jumptable at 0x003021a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ihvc_0x5c(piVar3, iVar2 - (uint)*(ushort *)(iVar1 + -0xac));
  return;
}

