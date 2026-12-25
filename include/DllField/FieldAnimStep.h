#pragma once
#include "types.h"

struct FieldAnimTarget;
struct FieldAnimPlayer;

/* a pane of the target's layout, handed to the player by value (game: mov r2,r0 after the lookup, DllField:0x000699C4) */
struct FieldAnimPaneRef {
    void *m_pane;
    FieldAnimPaneRef(void *pane) : m_pane(pane) {}
};

/* data +0xdc of the object; m_c selects the direction (DllField:0x000D4984) */
struct FieldAnimData {
    u8 pad_0[0xc];
    s32 m_c;
};

/* step-machine object of the DllField 0x000D2EA4 family (six twin update functions) */
struct FieldAnimStep {
    u8 m_0[0x98];
    FieldAnimTarget *m_98;
    u8 pad_9C[0x40];
    FieldAnimData *m_dc;  // +0xdc
    u8 pad_E0[0x4a];
    u16 m_12A;
    bool m_12C;
    u8 pad_12D[0x3];
    f32 m_130;  // +0x130, landlint_m2c owner fold
    f32 m_134;    // +0x134 x speed
    f32 m_138;    // +0x138
    bool m_13c;     // +0x13c inside the range
    u8 m_13d;     // +0x13d animation to return to
    u8 m_13e;  // +0x13e, landlint_m2c owner fold
    u8 m_13f;  // +0x13f, landlint_m2c owner fold
    u8 pad_140[0x1];
    u8 m_141;  // +0x141, landlint_m2c owner fold
    u8 pad_142[0xa];
    void *m_14C;  // +0x14C, asked for the kind of the next animation (0x0006EAB8)
    u8 pad_150[0x44];
    FieldAnimPlayer *m_194;  // +0x194, plays the animations (0x000699C4)
    u8 pad_198[0xdc];
    s32 m_274;    // +0x274, the next animation, -1 when there is none
};

extern "C" int sub_DllField_00001260(FieldAnimTarget *, int);
extern "C" int sub_DllField_000016F0(FieldAnimTarget *, int);
extern "C" void sub_DllField_00003990(FieldAnimTarget *, int);
extern "C" void *sub_DllField_000003D0(FieldAnimTarget *, int);
extern "C" void sub_DllField_00069378(FieldAnimPlayer *, int, FieldAnimPaneRef);
extern "C" void sub_DllField_000699C4(FieldAnimStep *, int);
extern "C" void sub_DllField_00074630(FieldAnimStep *, int, int, int);

/* stops the target's animation of this kind if it is playing (inlined into the callers) */
inline void FieldAnimStopIfPlaying(FieldAnimStep *self, int kind)
{
    if (sub_DllField_000016F0(self->m_98, kind)) {
        sub_DllField_00003990(self->m_98, kind);
    }
}
