#ifndef INCLUDE_MAIN_UNK_MAIN_G6T5098_H
#define INCLUDE_MAIN_UNK_MAIN_G6T5098_H
#include "types.h"

// the object sub_main_00402954 rebuilds its work for; only the offsets are the game's
struct Unk_main_00402954_Work {};
struct Unk_main_00402954_Source;
struct Unk_main_00402954_Env {
    u8 unk_0[0x104];
    Unk_main_00402954_Source *m_104;
};
struct Unk_main_00402954_Arg {
    u8 unk_0[0x48];
    Unk_main_00402954_Env *m_48;
};
struct Unk_main_00402954_Owner {
    s32 m_0;
    u8 unk_4[0x98];
    Unk_main_00402954_Work *m_9c;
    u8 unk_a0[0x8];
    s32 m_a8;
    u8 m_ac;
    u8 unk_ad[0x1c];
    u8 m_c9;
};

#endif
