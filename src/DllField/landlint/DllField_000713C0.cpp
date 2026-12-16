//! DllField:0x000713C0 sub_DllField_000713C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN15FieldPlainOwnedD1Ev(...);
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_000002D8(...);
extern "C" undefined4 sub_DllField_000004F0(...);
extern "C" int sub_DllField_00001990(...);
extern "C" int sub_DllField_00003B38(...);
extern "C" bool sub_DllField_000713C0(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_DllField_000004F0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  iVar2 = sub_DllField_00001990(uVar1,param_1 + 200);
  if ((iVar2 != 0) || (iVar2 = sub_DllField_00003B38(uVar1,param_1 + 200), uVar1 = 0, iVar2 != 0)) {
    if (*(int *)(param_1 + 200) != 0) {
      sub_DllField_000002D8();
    }
    if (*(int *)(param_1 + 0xd0) != 0) {
      _ZN15FieldPlainOwnedD1Ev();
      _ZdlPv();
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 4))(*(int **)(param_1 + 0xc4));
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

