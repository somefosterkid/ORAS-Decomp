//@flags: O2
//! DllBattle:0x00003AC4 sub_DllBattle_00003AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000188(int, int, int);
extern "C" int sub_DllBattle_000001A8(...);
extern "C" int sub_DllBattle_00000368(int, int, int);
extern "C" void sub_DllBattle_00003AC4(u8 *param_1)
{
  { int k0 = 0; int k1 = 0x118; sub_DllBattle_00000368(*(undefined4 *)(param_1 + 0xf0c),k0,k1);
   }{ u8 *sb0 = param_1 + 0xF04; sub_DllBattle_00000188(*(undefined4 *)(param_1 + 0xef0),3,*(undefined4 *)(sb0 + 0x0));
  sub_DllBattle_000001A8
            (*(undefined4 *)(param_1 + 0xf0c),*(undefined4 *)(*(int *)(param_1 + 400) + 0x8fc),
             *(undefined4 *)(sb0 + 0x0)); }
  return;
}

