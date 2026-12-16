//! DllField:0x0007914C sub_DllField_0007914C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_00000558(...);
extern "C" int sub_DllField_000040E0(...);
extern "C" int sub_DllField_000040E8(...);
extern "C" void sub_DllField_00085C50(...);
extern "C" void sub_DllField_00085D94(...);
extern "C" void sub_DllField_00085E48(...);
extern "C" void sub_DllField_00085F24(...);
extern "C" void sub_DllField_0007914C(int *param_1)
{
  int iVar1;
  
  if (param_1[0x11] != 0) {
    sub_DllField_00085F24(param_1);
    if (param_1[0x1e] != 0) {
      sub_DllField_00000530(param_1[0x1e] + -8);
      if (param_1[0x1d] != 0) {
        sub_DllField_00000530(param_1[0x1d] + -8);
      }
      param_1[0x1e] = 0;
      param_1[0x1d] = 0;
    }
    sub_DllField_00085E48(param_1);
    sub_DllField_00085D94(param_1);
    if (param_1[0x16] != 0) {
      param_1[0x16] = 0;
    }
    sub_DllField_00085C50(param_1 + 0x20);
    if ((int *)param_1[0x1f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x1f] + 4))((int *)param_1[0x1f]);
      param_1[0x1f] = 0;
    }
    if ((int *)param_1[0x30] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x30] + 4))((int *)param_1[0x30]);
    }
    param_1[0x30] = 0;
    do {
      iVar1 = *(int *)(*param_1 + 0x100);
      sub_DllField_000040E0(*(undefined4 *)(iVar1 + 0x30));
      iVar1 = sub_DllField_000040E8(*(undefined4 *)(*(int *)(iVar1 + 0x30) + 100));
    } while (iVar1 != 0);
    sub_DllField_00000558(param_1[0x2f]);
    param_1[0x2f] = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
  }
  return;
}

