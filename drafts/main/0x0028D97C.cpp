//! 0x0028D97C sub_main_0028D97C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0023CFC0(...);
extern "C" int * sub_main_00278F2C(...);
extern int data_0059B170;
extern int data_005DAC48;
extern int data_0028DA38;
template <class P, class A0, class A1, class A2> static inline int ihvc_ub_main_0028D97C_0x24_c(P p, A0 a0, A1 a1, A2 a2) { return (**(code **)(*p + 0x24))(p, a0, a1, a2); }
extern int data_0028DA30;
extern int data_0028DA34;
extern int data_0066AB78;
extern "C" void sub_main_0028D97C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 auStack_28 [4];
  
  sub_main_0023CFC0(*(undefined4 *)(param_1 + 4));
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0059B170,4,uVar1);
  iVar2 = *(int *)(iVar2 + 0x28);
  sub_main_001736A0(auStack_28,iVar2 + 4);
  piVar3 = (int *)sub_main_00278F2C(iVar2,data_005DAC48);
  if (piVar3 != (int *)0x0) {
    ihvc_ub_main_0028D97C_0x24_c(piVar3, param_2, param_3, param_4);
  }
  piVar4 = *(int **)(iVar2 + 0x4c);
  if (piVar4 != (int *)0x0 && piVar4 != piVar3) {
    (**(code **)(*piVar4 + 0x24))(piVar4,param_2,param_3,param_4);
  }
  auStack_28[0] = data_0028DA38;
  sub_main_0017363C(auStack_28);
  return;
}

