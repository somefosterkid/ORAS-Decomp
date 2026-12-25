//@flags: O2
//! 0x0017AB38 sub_main_0017AB38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DC398[];
extern "C" void sub_main_0017AB38(undefined4 *param_1)
{
  f32 uVar1;
  f32 uVar2;
  
  uVar2 = 0.0f;
  uVar1 = ((undefined4)0x3F800000);
  *param_1 = ((int)data_005DC398);
  ((f32 *)param_1)[0xc] = uVar1;
  ((f32 *)param_1)[0xd] = uVar1;
  ((f32 *)param_1)[0xe] = uVar2;
  ((f32 *)param_1)[0xf] = uVar2;
  ((f32 *)param_1)[0x10] = uVar2;
  ((f32 *)param_1)[0x11] = uVar2;
  ((f32 *)param_1)[0x12] = uVar2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(f32 *)(param_1 + 0x16) = uVar1;
  ((f32 *)param_1)[0x17] = uVar1;
  ((f32 *)param_1)[0x18] = uVar2;
  ((f32 *)param_1)[0x19] = uVar2;
  ((f32 *)param_1)[0x1a] = uVar2;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  ((f32 *)param_1)[0x1d] = uVar2;
  ((f32 *)param_1)[0x1e] = uVar2;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  ((f32 *)param_1)[0x21] = uVar2;
  ((f32 *)param_1)[0x22] = uVar2;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  ((f32 *)param_1)[0x2d] = uVar2;
  ((f32 *)param_1)[0x2e] = uVar2;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  return;
}

