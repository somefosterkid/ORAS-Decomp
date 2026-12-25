//! 0x00153EF0 sub_main_00153EF0
#include "types.h"
extern int data_0061E3DC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016CD70(void);
extern "C" void sub_main_00153EF0(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = data_0061E3DC;
  *param_1 = 0x1c00;
  *(uint *)(iVar1 + 0x770) = *(uint *)(iVar1 + 0x770) & 0xffffdfff | 0x11000;
  sub_main_0016CD70();
  return;
}

