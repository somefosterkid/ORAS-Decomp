//! 0x00420040 sub_main_00420040
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_0013F8DC(int);
extern "C" undefined4 sub_main_0042007C(void);
extern "C" undefined4 sub_main_00420040(void)
{
  bool bVar1;
  undefined4 uVar2;
  int ua_r4;
  
  *(undefined1 *)(*(int *)(ua_r4 + 0x1c) + 0x28) = 1;
  if (!(*(int *)(ua_r4 + 0x1c) != 0)) {
      return 0;
  }
    bVar1 = sub_main_0013F8DC(*(int *)(ua_r4 + 0x1c));
    if (!bVar1) {
      uVar2 = sub_main_0042007C();
      return uVar2;
    }
    (**(code **)(**(int **)(ua_r4 + 0x1c) + 0x18))(*(int **)(ua_r4 + 0x1c));
  return 0;
}

