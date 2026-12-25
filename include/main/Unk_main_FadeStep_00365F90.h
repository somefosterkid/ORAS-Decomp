#ifndef MAIN_UNK_MAIN_FADESTEP_00365F90_H
#define MAIN_UNK_MAIN_FADESTEP_00365F90_H
#include "types.h"
// g6t961: the stepper updated by code.bin 0x00365D58 (rev2): a 0..1 position advanced by a signed speed, a queue
// of pending commands (2 = run forward, 3 = run back once past 0.7), and a target the position is applied to.
// Offsets, widths and the constants are the game's; the names are guesses.
struct Unk_main_FadeTarget_00365F90 {
    u8 m_0[0x28];
    u8 m_28;  // nonzero: takes a position
};
struct Unk_main_FadeStep_00365F90 {
    Unk_main_FadeTarget_00365F90 *m_target0;
    s32 m_4;
    u8 m_8;
    u8 m_cmd9;
    u8 unk_A[2];
    u32 m_c;
    s16 m_arg10;
    s16 m_arg12;
    f32 m_span14;
    f32 m_pos18;
    f32 m_speed1C;
    union {
        u8 m_queue20[4];
        u16 m_front20;  // the first two commands, cleared together
    };
    s32 m_queued24;
    u8 m_pending28;
    u8 m_apply29;
    u8 unk_2A[2];
    f32 m_rate2C;
};
// the position reached an end (0 = top, 1 = bottom): code.bin 0x00365B00 (rev2)
extern "C" void sub_main_00365D38(Unk_main_FadeStep_00365F90 *self, s32 end);
// applies the position to the target: code.bin 0x0035DC3C (rev2)
extern "C" void sub_main_0035DE74(Unk_main_FadeTarget_00365F90 *target, s32 a, s32 b, f32 ratio, f32 pos);
// the empty check of a bad command (code.bin 0x00126174: bx lr; armlink drops the call)
void sub_00126174(s32 a, s32 b, s32 c);
#endif
