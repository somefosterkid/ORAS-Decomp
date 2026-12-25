//! 0x0011ED60 sub_main_0011ED60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011871C(...);
extern "C" longlong sub_main_0013EB2C(...);
extern "C" void sub_main_0014643C(...);
//! 0x0011ED60 sub_main_0011ED60
extern "C" void sub_main_0011ED60(void)
{
  int k13 = 0xd7b634db;
  uint uVar1;
  uint uStack_28;
  int iStack_18;
  int iStack_1c;
  uint uStack_20;
  int iStack_24;
  int iStack_14;
  
  uVar1 = (uint)((ulonglong)uStack_28 * 1000000);
  sub_main_0014643C(&uStack_28);
  sub_main_0011871C(&uStack_20);
  iStack_18 = uVar1 - uStack_20;
  iStack_14 = (iStack_24 * 1000000 + (int)((ulonglong)uStack_28 * 1000000 >> 0x20)) -
              (iStack_1c + (uint)(uVar1 < uStack_20));
  uStack_28 = 0x12;
  sub_main_0013EB2C(&iStack_18,iStack_1c,0xd7b634db,0x431bde82);
  return;
}

