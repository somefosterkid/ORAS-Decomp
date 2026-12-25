//! DllLiveCup:0x00009FB8 sub_DllLiveCup_00009FB8
// fuzzy twin of DllLiveCup:0x00004350 sub_DllLiveCup_00004350 (tools/g6/fuzzytwin.py, similarity 0.978)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(int, int, int);
extern "C" int sub_DllLiveCup_00000328(int, int, int, int);
extern "C" void sub_DllLiveCup_00009FB8(u8 *param_1)
{
  byte cVar1;
  u16 iVar2;
  
  if ((cVar1 = **(char **)(param_1 + -0x34)) != '\0') {
    if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 5;
      goto LAB_000043c0;
    }
    if (cVar1 == '\x03') {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 6;
      goto LAB_000043c0;
    }
    if (cVar1 != '\x04') {
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0x39) = 0x12;
LAB_000043c0:
  iVar2 = *(int *)(param_1 + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
  return;
}