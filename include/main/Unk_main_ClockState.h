#ifndef UNK_MAIN_CLOCKSTATE_H
#define UNK_MAIN_CLOCKSTATE_H
#include "types.h"
// A time value in milliseconds, returned through a hidden pointer. Names are guesses.
struct Unk_main_ClockSpan {
    s64 m_ms;
    Unk_main_ClockSpan() {}
    explicit Unk_main_ClockSpan(s64 ms) : m_ms(ms) {}
};
// An object that supplies the time in place of the system tick; slot 2 is the getter.
struct Unk_main_ClockSource {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_main_ClockSpan GetSpan();
};
// The part of the object at data_006124E0 that the clock reads.
struct Unk_main_ClockState {
    u8 m_0[0x2b];
    u8 m_2b;
    u8 m_2c[0x8c - 0x2c];
    Unk_main_ClockSource *m_8c;
};
extern Unk_main_ClockState data_006124E0;
#endif
