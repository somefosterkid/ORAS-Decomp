#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003FAA38_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003FAA38_H
#include "types.h"
#include "main/Unk_main_003FE270.h"
// Names are guesses; only the offsets are the game's.
struct Unk_003FAA38_Entry {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    s8 m_3;
    s16 m_4;
    s16 m_6;
    s32 m_8;
};
struct Unk_003FAA38_State {
    u8 m_pad0[0xF];
    u8 m_f;
};
struct Unk_003FAA38_Holder {
    u32 m_0;
    Unk_003FE270_Table** m_4;
};
struct Unk_003FAA38_Queue {
    u32 m_0;
};
struct Unk_003FAA38_Obj {
    u8 m_pad0[0x884];
    Unk_003FAA38_State m_884;
    u8 m_pad894[0x8B4 - 0x894];
    Unk_003FAA38_Holder* m_8b4;
    u8 m_pad8B8[0x9A0 - 0x8B8];
    Unk_003FAA38_Queue m_9a0;
};
struct Unk_003FAA38_Arg {
    u16 m_0;
    u16 m_2;
    u8 m_pad4[0xE - 4];
    u16 m_e;
    u16 m_10;
    u16 m_12;
};
struct Unk_003FAA38_World {
    u8 m_pad0[0x1060];
    u8 m_1060[4];
};
struct Unk_003FAA38_Global {
    u8 m_pad0[0x1C];
    Unk_003FAA38_World** m_1c;
};
#endif
