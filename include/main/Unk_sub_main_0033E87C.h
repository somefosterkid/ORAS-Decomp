#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0033E87C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0033E87C_H
#include "types.h"
// the object at +0x7c: only its first virtual slot is called
struct Unk_sub_main_0033E87C_Listener {
    virtual void vf0();
};
// Screen object with two animated slots (names are guesses: only the offsets are the game's).
struct Unk_sub_main_0033E87C_Screen {
    u8 unk_0[0x2d];
    u8 m_2d;
    u8 unk_2e[0x5c - 0x2e];
    void *m_5c;  // layout/animation manager
    u8 unk_60[0x7c - 0x60];
    Unk_sub_main_0033E87C_Listener *m_7c;
    u8 unk_80[4];
    u32 m_84[2];  // per slot
    u32 m_8c[2];  // per slot: current animation
    u32 m_94;  // next animation
    u8 unk_98[4];
    s32 m_9c;
    u8 m_a0[2];  // per slot
    u8 m_a2;

    u32 Anim(u32 slot) const { return m_8c[slot]; }

    // a slot's waiting animation; the flag says whether there is one
    void SetPending(u32 slot, u32 anim) {
        m_84[slot] = anim;
        m_a0[slot] = anim != 0;
    }
};
struct Unk_sub_main_0033F0A0_Holder {
    u32 m_0;
    Unk_sub_main_0033E87C_Screen *m_4;
};
struct Unk_sub_main_0033F0A0_Owner {
    u8 unk_0[0x24];
    Unk_sub_main_0033F0A0_Holder *m_24;
};
#endif
