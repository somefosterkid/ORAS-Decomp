//! 0x0034CD14 sub_main_0034CD14
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" __softfp void sub_main_0034CD74(f32 *self, u32 a, u32 b, u32 c,
                                           f32 e1, f32 e2, f32 e3, f32 e4,
                                           f32 e5, f32 e6, f32 e7, f32 e8);

extern "C" __softfp void sub_main_0034CD14(f32 *self, u32 a, u32 b, u32 c,
                                           f32 e1, f32 e2, f32 e3, f32 e4, f32 e5)
{
  f32 v = self[8];
  sub_main_0034CD74(self, a, b, c, e1, e1, e2, e3, e4, v, v, e5);
}
