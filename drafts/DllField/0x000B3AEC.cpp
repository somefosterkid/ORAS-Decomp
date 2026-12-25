//! DllField:0x000B3AEC sub_DllField_000B3AEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005F8(...);
extern "C" int sub_DllField_00000608(...);
extern "C" undefined4 sub_DllField_000050C0(...);
extern "C" int sub_DllField_000050C8(...);
extern "C" int sub_DllField_000050D0(...);
extern "C" int sub_DllField_000050D8(...);
extern "C" int sub_DllField_000050E0(...);
extern "C" void sub_DllField_000B3AEC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_DllField_000050C0();
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x10) != '\x01') break;
    sub_DllField_000050D8(iVar2,4);
    sub_DllField_000050E0(uVar1,0x32,0);
  }
  sub_DllField_000050C8();
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  sub_DllField_000050C0();
  sub_DllField_000050D0();
  sub_DllField_000005F8();
  iVar2 = sub_DllField_00000608();
  *(undefined4 *)(iVar2 + 0x8200) = 0;
  return;
}

