//@flags: fpreg
//! DllTitle:0x000198B0 sub_DllTitle_000198B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "DllTitle/Unk_DllTitle_this_000108B8.h"
extern "C" int sub_DllTitle_000108B8(Unk_DllTitle_this_000108B8 *);
extern "C" int sub_DllTitle_00010964(Unk_DllTitle_this_000108B8 *);
static inline void ResetClock(Unk_DllTitle_this_000108B8 *self)
{
    self->m_total = 0;
    self->m_perStep = 0;
    self->m_1480 = 0x40;
    self->m_1484 = 0x10000;
    self->m_148F = 0;
    self->m_1491 = 0;
}
extern "C" int sub_DllTitle_000198B0(Unk_DllTitle_this_000108B8 *self, const u8 *src, u32 *pos, u32 end)
{
    if (*pos >= end) {
        ResetClock(self);
        return 0x43;
    }
    u32 head = src[(*pos)++];
    self->m_1491 = (head & 2) >> 1;
    self->m_148D = head & 1;
    u32 step = head >> 2;
    if (self->m_1480 == 0x40) {
        self->m_1480 = step;
    } else if (self->m_1480 != step) {
        if (self->m_perStep == 0) {
            ResetClock(self);
            return 0x46;
        }
        self->m_total += self->m_perStep * (u64)(step - self->m_1480);
        self->m_1480 = step;
        if (sub_DllTitle_000108B8(self) == 0)
            return 0x44;
    }
    if (self->m_1491 != 0) {
        const u16 *at = (const u16 *)(src + *pos);
        u16 raw = *at;
        *pos += 2;
        u16 number = (u16)(((raw >> 8) & 0xFF) | ((raw & 0xFF) << 8));
        if (*pos > end) {
            ResetClock(self);
            return 0x43;
        }
        u32 expected = self->m_1484;
        if (expected == 0x10000)
            expected = number;
        else
            expected = (u16)(expected + 1);
        if (expected == number) {
            self->m_1484 = number;
        } else {
            self->m_1484 = 0x10000;
            if (sub_DllTitle_00010964(self) != 0)
                return 0x50;
            return 0x44;
        }
    }
    return 0;
}
