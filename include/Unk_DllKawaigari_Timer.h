#ifndef UNK_DLLKAWAIGARI_TIMER_H
#define UNK_DLLKAWAIGARI_TIMER_H

#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_KawaigariTimed {
public:
    virtual void vf_0();
    virtual void vf_4();
    virtual void vf_8();
    virtual void vf_c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18(u32 a1);
    u8 unk_4[0x10];
    f32 m_14;
    u8 unk_18[4];
    f32 m_1c;
    u8 unk_20[0x2A];
    u16 m_4a;
};

// a state of a Kawaigari sequence: holds its timed object at +4
class Unk_KawaigariState {
    u8 unk_0[4];
    Unk_KawaigariTimed* m_4;
public:
    u32 f_DllKawaigari_00038F58();
    u32 f_DllKawaigari_0003B1AC();
};

#endif
