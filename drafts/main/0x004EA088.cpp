//! 0x004EA088 sub_main_004EA088
#include "types.h"
struct Unk_FlagTarget;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(undefined4 *param_1,undefined4 *param_2);
static __forceinline void Get(u32 *const &dst, u32 *const &src) { sub_main_0012FF84(dst, src); }
extern "C" void sub_main_004EA088(u8 *self, Unk_FlagTarget *out) {
    Get((u32 *)out, (u32 *)(self + 0x3c));
}
