//! 0x00109630 sub_main_001096D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010F00C(s32, s32);
extern "C" int sub_main_0010F17C(void);
extern undefined1 * data_001095F0;
//! 0x00109630 sub_main_001096D4
extern "C" void sub_main_001096D4(void)
{
  undefined1 *puVar1;
  s8 iVar2;
  
  iVar2 = sub_main_0010F17C();
  puVar1 = data_001095F0;
  *(int *)(data_001095F0 + 0x18) = iVar2 * 10;
  *(int *)(puVar1 + 0x1c) = iVar2 * 10 >> 0x1f;
  iVar2 = sub_main_0010F00C(0, 0);
  if ((iVar2 & 0xff) != 0) {
    puVar1[1] = 1;
  }
  if ((puVar1[1] != '\0') || (*(int *)(puVar1 + 0x1c) != 0 || *(int *)(puVar1 + 0x18) != 0)) {
    *puVar1 = 1;
  }
  return;
}

