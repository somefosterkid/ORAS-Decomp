//! 0x002BCCDC sub_main_002BCCDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" uint sub_main_002BCA70(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" void sub_main_002BCCDC(undefined4 param_1,uint param_2,int *param_3)
{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_20 [12];
  
  sub_main_002BCA70(param_3 + 3,param_1, 0);
  uVar1 = sub_main_002BCA70(param_3 + 0x1d,param_2, 0);
  if (param_2 != 0) {
    uVar1 = (uint)*(ushort *)(param_3 + 2);
  }
  if (param_2 != 0 && uVar1 != param_2) {
    *(ushort *)((int)param_3 + 10) = (short)uVar1;
    *(ushort *)(param_3 + 2) = (short)param_2;
  }
  piVar2 = (int *)(**(code **)(*param_3 + 8))(param_3);
  if (piVar2 != (int *)0x0) {
    sub_main_004AA9EC(auStack_20,param_3 + 3);
    (**(code **)(*piVar2 + 0x2c))(piVar2,auStack_20);
    sub_main_0018627C(auStack_20);
  }
  return;
}

