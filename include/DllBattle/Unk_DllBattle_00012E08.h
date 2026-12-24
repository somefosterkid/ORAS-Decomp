// the object of DllBattle:00012E08: it sets the view of a scene object and draws it
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00012E08_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00012E08_H

#include "types.h"

struct Unk_sub_main_00371D74_Arg0;

struct Unk_DllBattle_00012E08_Info {
    u8 unk_0[0xec];
    u8 m_ec;                 // non-zero: draw
    u8 unk_ed[0xb];
    f32 m_f8;
};

struct Unk_DllBattle_00012E08 {
    Unk_DllBattle_00012E08_Info *m_0;
    u32 m_4;
    void *m_8;
    Unk_sub_main_00371D74_Arg0 *m_c;
    void *m_10;
    u8 unk_14[0x90];
    f32 m_a4;
    f32 m_a8;
};

#endif
