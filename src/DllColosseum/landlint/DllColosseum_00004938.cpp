//! DllColosseum:0x00004938 sub_DllColosseum_00004938
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_00000530(...);
extern "C" int sub_DllColosseum_00000538(...);
extern "C" void sub_DllColosseum_00004938(u8 *param_1)
{
  sub_DllColosseum_00000530(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  sub_DllColosseum_00000530(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllColosseum_00000530(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),2);
  sub_DllColosseum_00000530(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),3);
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllColosseum_00000538(*(int *)(param_1 + 0x84),1);
    return;
  }
  return;
}

