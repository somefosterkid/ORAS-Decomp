//! 0x003BB758 sub_main_003BB758
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint *sub_main_003BD1A8(void *out);
extern "C" void sub_main_003BB758(uint *param_1)
{
  uint *puVar1;
  uint uVar2;
  
  {
    undefined1 auStack_10 [8];
    puVar1 = (uint *)sub_main_003BD1A8(auStack_10);
  }
  uVar2 = (*puVar1 ^ *puVar1 >> 0x1e) * 0x6c078965 + 1;
  *param_1 = uVar2;
  uVar2 = (uVar2 ^ uVar2 >> 0x1e) * 0x6c078965 + 2;
  param_1[1] = uVar2;
  uVar2 = (uVar2 ^ uVar2 >> 0x1e) * 0x6c078965 + 3;
  param_1[2] = uVar2;
  param_1[3] = (uVar2 ^ uVar2 >> 0x1e) * 0x6c078965 + 4;
  return;
}

