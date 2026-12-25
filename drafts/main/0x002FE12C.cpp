//! 0x002FE12C sub_main_002FE12C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_0012BCA4j(...);
extern "C" int sub_main_0012BB30(...);
extern "C" void sub_main_002FE12C(Unk_main_vtable_005DDC08 *param_1)
{
  Unk_main_vtable_005DDC08 *param_1_c = param_1;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)_Z12sub_0012BCA4j(0);
  uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  sub_main_0012BB30(piVar1,param_1_c,uVar2,1);
  return;
}

