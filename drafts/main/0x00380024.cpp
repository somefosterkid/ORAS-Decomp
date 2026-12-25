//@flags: O2
//! 0x00380024 sub_main_00380024
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "main/Unk_main_AnimClock_00380024.h"
extern "C" f32 sub_main_00177534(f32 x, f32 y);
extern "C" f32 sub_main_004F42B0(f32 x);

extern "C" void sub_main_00380024(Unk_main_AnimClock_00380024 *self)
{
    Unk_main_AnimClockData *data = self->m_1c;
    if (data != 0) {
        f32 frame = self->m_28;
        f32 start = self->m_34;
        f32 end = self->m_38;
        if (data->m_c->m_4 & 1) {
            while (frame >= end) {
                frame -= end;
            }
            while (frame < start) {
                frame += start;
            }
        } else {
            if (frame > end) {
                frame = end;
            }
            if (frame < start) {
                frame = start;
            }
        }
        self->m_28 = frame;
        const Unk_main_AnimClockRes *res = data->m_c;
        if (!(res->m_4 & 1)) {
            f32 length = res->m_8;
            if (length < frame) {
                frame = length;
            } else if (frame < 0.0f) {
                frame = 0.0f;
            }
        } else {
            if (frame < 0.0f) {
                f32 length = res->m_8;
                frame += (sub_main_004F42B0(-frame / length) + 1.0f) * length;
            }
            frame = sub_main_00177534(frame, res->m_8);
        }
        self->m_2c = frame;
    }
}
