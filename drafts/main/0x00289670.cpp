//@flags: O2
//! 0x00289670 sub_main_00289670
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern int data_0028974C;
template <class P, class A0> static inline int ihvc_ub_main_00289670_0x34_c(P p, A0 a0) { return (**(code **)(*p + 0x34))(p, a0); }
extern "C" void sub_main_00289670(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *puStack_14;
  
  iStack_30 = param_1[0x34];
  iStack_2c = param_1[0x35];
  iStack_28 = param_1[0x36];
  if ((char)param_1[0x2a] == '\x02') {
    ihvc_ub_main_00289670_0x34_c(param_1, &iStack_30);
    return;
  }
  uStack_24 = ((undefined4)0x80030064);
  piVar2 = (int *)sub_main_00173464(&iStack_30,&uStack_24);
  iVar1 = ((int)data_005AB868);
  if ((iStack_30 == *piVar2) && ((char)param_1[0x5d] == '\0')) {
    *(undefined1 *)(param_1 + 0x5d) = 1;
    iStack_1c = *(undefined4 *)(iVar1 + 0x58);
    iStack_18 = *(undefined4 *)(iVar1 + 0x5c);
    puStack_14 = &data_0028974C;
    iStack_20 = ((int)data_005D66D0);
    sub_main_00178FC0(param_1,&iStack_20);
    return;
  }
  iStack_20 = param_1[0x34];
  iStack_1c = param_1[0x35];
  iStack_18 = param_1[0x36];
  ihvc_ub_main_00289670_0x34_c(param_1, &iStack_20);
  return;
}

