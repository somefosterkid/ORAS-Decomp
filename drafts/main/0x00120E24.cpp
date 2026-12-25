//@flags: O2
//! 0x00120E24 sub_main_00120E24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" bool sub_main_0013F8DC(void *waitable);
extern "C" undefined4 sub_main_00120E24(u8 *param_1,uint param_2)
{
  bool bVar1;
  undefined4 uVar2;
  
  if (*(byte *)(param_1 + 0x11) != param_2) {
    sub_main_0011F074(0, 0, 0);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = 1;
  }
  else {
    bVar1 = sub_main_0013F8DC(*(void **)(param_1 + 0x14));
    if (bVar1) {
      uVar2 = 0;
    }
    else {
      if (*(int **)(param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x14) + 4))(*(int **)(param_1 + 0x14));
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x11) = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}

