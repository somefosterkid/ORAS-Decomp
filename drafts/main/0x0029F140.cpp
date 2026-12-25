//! 0x0029F140 sub_main_0029F140
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163ED0(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00233D50(...);
extern "C" short sub_main_002AEDF0(...);
extern int data_0029F228;
extern undefined4 data_0029F22C;
extern u32 data_0029F230[];
extern int data_0029F234;
template <class P, class A0, class A1> static inline int ihvc_0xc(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0xc))(p, a0, a1); }
extern "C" void sub_main_0029F140(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)
{
  undefined4 param_3_c = param_3;
  short sVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined4 auStack_1c [2];
  
  sVar1 = sub_main_002AEDF0(param_2);
  if (sVar1 != 1) {
    auStack_1c[0] = data_0029F228;
    puVar2 = (undefined4 *)sub_main_00173464(&uStack_28,auStack_1c);
    sub_main_00233D50(param_1,*puVar2,puVar2[1],puVar2[2]);
    return;
  }
  piStack_24 = (int *)0x0;
  uStack_28 = data_0029F22C;
  ihvc_0xc((int *)*data_0029F230, param_2, &piStack_20);
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))(piStack_24);
  }
  piStack_24 = piStack_20;
  (**(code **)(*param_1 + 0x54))(param_1,&uStack_28);
  sub_main_00163ED0(param_3_c,data_0029F234);
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))(piStack_24);
  }
  *param_4 = 1;
  return;
}

