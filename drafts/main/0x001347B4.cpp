//! 0x001347B4 sub_main_001347B4
#include "types.h"
#include "main/Unk_000D3AC4_001823D8.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001823D8(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_001347B4(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  sub_main_003016E0(param_1 + 3,0xed8);
  *(undefined1 *)(param_1 + 0x3b9) = 1;
  *(undefined1 *)((int)param_1 + 0xee5) = 0;
  *(undefined1 *)((int)param_1 + 0xee6) = 0;
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)((int)param_1 + 0xee7),0x89);
  param_1[0x3dc] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3dd) = 0;
  sub_main_001823D8((Unk_000D3AC4_001823D8 *)((int)param_1 + 0xf76));
  return;
}

