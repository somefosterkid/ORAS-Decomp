//@flags: O2
//! 0x00240C28 sub_main_00240C28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F058(...);
//! 0x00240C28 sub_main_00240C28
extern "C" void sub_main_00240C28(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  
  do {
    (**(code **)(*param_1 + 0x30))(param_1);
    if (*(char *)((int)param_1 + 0x22) != '\x04') {
      return;
    }
    sub_main_0017F058();
    piVar2 = (int *)(param_1 + (param_1[0x15] >> 1));
    int * piVar2_t15 = piVar2;
    if ((param_1[0x15] & 1U) == 0) {
      pcVar1 = (code *)param_1[0x14];
    }
    else {
      int * piVar2_t34 = piVar2;
      pcVar1 = *(code **)(*piVar2_t34 + param_1[0x14]);
    }
    (*pcVar1)(piVar2_t15);
    param_1[0x12] = param_1[0x12] + 1;
  } while (*(char *)((int)param_1 + 0x22) == '\x04');
  return;
}

