//! DllField:0x00008848 sub_DllField_00008848
#include "types.h"
#include "DllField/sub_DllField_00000330.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000548(...);
extern "C" int sub_DllField_00000550(...);
extern u8 data_000FC760[];
extern "C" undefined4 sub_DllField_00008848(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    sub_DllField_00000548(1,2);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) != 1) {
    sub_DllField_00000330(0, 0, 0);
    return 1;
  }
  iVar1 = sub_DllField_00000550();
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(data_000FC760 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(data_000FC760 + 0x24);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}

