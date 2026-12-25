//! DllField:0x0000987C sub_DllField_0000987C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_00000270(undefined4 *);
extern "C" int sub_DllField_000002D0(undefined4 *);
extern "C" void sub_DllField_00092F88(Unk_DllField_vtable_00106CE0 *);
extern "C" void sub_DllField_0000987C(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = 0x106c40;
  if ((Unk_DllField_vtable_00106CE0 *)param_1[1] != (Unk_DllField_vtable_00106CE0 *)0x0) {
    sub_DllField_00092F88((Unk_DllField_vtable_00106CE0 *)param_1[1]);
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 0x18))((int *)param_1[1]);
      param_1[1] = 0;
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))((int *)param_1[10]);
    param_1[10] = 0;
  }
  (**(code **)(**(int **)param_1[8] + 8))(*(int **)param_1[8]);
  sub_DllField_00000270(param_1 + 2);
  iVar1 = sub_DllField_000002D0(param_1 + 2);
  _ZdlPv(iVar1 + -8);
  return;
}

