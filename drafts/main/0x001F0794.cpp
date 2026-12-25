//@flags: fpreg
//! 0x001F0794 sub_main_001F0794
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" int sub_main_0029F768(...);
extern int data_005D4428;
extern "C" void sub_main_001F0794(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  int *piVar1;
  
  piVar1 = (int *)param_1_c[0xf];
  *(int * *)param_1_c = &data_005D4428;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if ((int *)param_1_c[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1_c[0x10] + 4))((int *)param_1_c[0x10]);
  }
  sub_main_0029F768(param_1_c);
  _ZN24Unk_main_vtable_005D6018dlEPv();
  return;
}

