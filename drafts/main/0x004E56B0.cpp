//@flags: fpreg
//! 0x004E56B0 sub_main_004E56B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "Unk_PairArray_004E56B0.h"
extern "C" s32 sub_main_004E576C(u8 *self, Unk_PairArray_004E56B0 *array, const Unk_Pair_004E56B0 *item);

extern "C" void sub_main_004E56B0(u8 *self, Unk_PairArray_004E56B0 *array, const Unk_Pair_004E56B0 *item) {
    s32 index = sub_main_004E576C(self, array, item);
    { Unk_Pair_004E56B0 * *g_10 = &array->m_10; array->InsertAt((*g_10) + index, *item); }
}
