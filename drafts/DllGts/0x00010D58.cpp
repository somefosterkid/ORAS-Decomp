//! DllGts:0x00010D58 sub_DllGts_00010D58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000184(undefined4 *);
extern "C" int sub_DllGts_0000018C(int);
extern "C" int sub_DllGts_0000031C(u8 *);
extern "C" void sub_DllGts_00010D58(u8 *param_1)
{
  undefined4 *puVar1;
  
  { u8 *sb0 = param_1 + 0x2C; if (*(int **)(sb0 + 0x528) != (int *)0x0) {
    (**(code **)(**(int **)(sb0 + 0x528) + 8))(*(int **)(sb0 + 0x528));
    *(undefined4 *)(sb0 + 0x528) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    puVar1 = *(undefined4 **)(sb0 + 0xEC);
    if (puVar1 != (undefined4 *)0x0) {
      sub_DllGts_0000018C(*puVar1);
      sub_DllGts_00000184(puVar1);
      *(undefined4 *)(sb0 + 0xEC) = 0;
    }
    puVar1 = *(undefined4 **)(sb0 + 0xE8);
    if (puVar1 != (undefined4 *)0x0) {
      sub_DllGts_0000018C(*puVar1);
      sub_DllGts_00000184(puVar1);
      *(undefined4 *)(sb0 + 0xE8) = 0;
    }
    puVar1 = *(undefined4 **)(sb0 + 0xE4);
    if (puVar1 != (undefined4 *)0x0) {
      sub_DllGts_0000018C(*puVar1);
      sub_DllGts_00000184(puVar1);
      *(undefined4 *)(sb0 + 0xE4) = 0;
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(*(int **)(param_1 + 0x28));
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  } }
  sub_DllGts_0000031C(param_1 + 0x2c);
  return;
}

