//! DllPorocCase:0x00002E78 sub_DllPorocCase_00002E78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllPorocCase_000001FC(...);
extern "C" int sub_DllPorocCase_0000055C(...);
extern "C" int sub_DllPorocCase_00000564(...);
extern "C" void sub_DllPorocCase_00002E78(u8 *param_1)
{
  if (*(int *)(param_1 + 0x94) != 0) {
    sub_DllPorocCase_000001FC();
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    sub_DllPorocCase_0000055C();
    _ZdlPv();
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    sub_DllPorocCase_00000564();
    _ZdlPv();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int **)(param_1 + 0x94) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x94) + 0x18))(*(int **)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    sub_DllPorocCase_0000055C();
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}

