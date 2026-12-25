//! 0x001109EC sub_main_001109EC
#include "types.h"
#include "Unk_main_vtable_005DC9E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0012873C(void);
extern undefined4 * data_005DCB70;
extern "C" void sub_main_001109EC(s32 unused2, s32 unused1, s32 unused, Unk_main_vtable_005DC9E8 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_0012873C();
  *(undefined4 * *)puVar1 = data_005DCB70;
  puVar1[1] = param_2;
  *(undefined1 *)(puVar1 + 3) = 1;
  puVar1[2] = param_3;
  return;
}

