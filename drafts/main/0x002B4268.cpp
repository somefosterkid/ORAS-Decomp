//! 0x002B4268 sub_main_002B4268
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "Unk_CharReader_002B4268.h"
extern "C" s32 sub_main_002B457C(Unk_CharReader_002B4268 *, s32);
extern Unk_CharHandler_002B4268 data_0062BE84[];

extern "C" s32 sub_main_002B4268(Unk_CharReader_002B4268 *self, s32 arg) {
    self->m_10++;
    if (self->m_10 == self->m_14) {
        return 4;
    }
    u32 c = self->m_c[self->m_10];
    if (c - 0x20 <= 0x5E) {
        Unk_CharHandler_002B4268 handler = data_0062BE84[c - 0x20];
        return (self->*handler)(arg);
    }
    return sub_main_002B457C(self, arg);
}
