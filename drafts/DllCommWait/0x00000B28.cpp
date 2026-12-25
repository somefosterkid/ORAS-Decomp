//! DllCommWait:0x00000B28 sub_DllCommWait_00000B28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllCommWait_000001B8(...);
extern "C" int sub_DllCommWait_00000248(...);
extern "C" int sub_DllCommWait_00000250(...);
extern "C" int sub_DllCommWait_00000258(...);
extern "C" int sub_DllCommWait_00000260(...);
extern "C" void sub_DllCommWait_00000B28(u8 *param_1)
{
  int iVar1;
  
  sub_DllCommWait_00000248();
  if ((*(int *)(param_1 + 0x74) != 0) && (iVar1 = sub_DllCommWait_00000250(), iVar1 == 0)) {
    sub_DllCommWait_00000258(*(undefined4 *)(param_1 + 0x74),1);
    sub_DllCommWait_00000260(*(undefined4 *)(param_1 + 0x74));
    if (*(char *)(param_1 + 0x78) == '\x01') {
      if (*(int *)(param_1 + 0x74) != 0) {
        iVar1 = sub_DllCommWait_000001B8();
        if (iVar1 != 0) {
          return;
        }
        if (*(int **)(param_1 + 0x74) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x74) + 4))(*(int **)(param_1 + 0x74));
          *(undefined4 *)(param_1 + 0x74) = 0;
        }
      }
      *(undefined1 *)(param_1 + 0x78) = 0;
    }
  }
  return;
}

