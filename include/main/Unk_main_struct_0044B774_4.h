// shared layout: one object of 8 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0044B774_4_H
#define INCLUDE_UNK_MAIN_STRUCT_0044B774_4_H

#include "types.h"

struct Unk_main_struct_0044B774_4_10;
struct Unk_main_struct_0044B774_4_14;
struct Unk_main_struct_0044B774_4_18;
namespace gfl { namespace snd { struct SoundSystem; } }

struct Unk_main_struct_0044B774_4 {
    u8 m_0;
    u8 pad_1[0x3];
    gfl::snd::SoundSystem *m_4;
    u8 pad_8[0x8];
    Unk_main_struct_0044B774_4_10 *m_10;
    Unk_main_struct_0044B774_4_14 *m_14;
    Unk_main_struct_0044B774_4_18 *m_18;
};

#endif
