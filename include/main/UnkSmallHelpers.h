#ifndef UNK_SMALL_HELPERS_H
#define UNK_SMALL_HELPERS_H
#include "types.h"

// Small free-standing helpers of the 0x0032BE08 chunk; the layouts are guesses (only offsets are the game's).

struct Unk_Rgb3 {
    u16 m_pair;
    u8 m_third;
};

struct Unk_Rgb3Slot {
    u8 unk_0[4];
    u16 m_pair;
    u8 m_third;
};

struct Unk_Rgb3Holder {
    u8 unk_0[8];
    Unk_Rgb3Slot* m_slot;
};

struct Unk_Scaled10 {
    u8 m_flag;
    u8 unk_1[3];
    f32 m_value;
};

struct Unk_StopOwner {
    u8 unk_0[0x9C];
    void* m_9c;
};

struct Unk_Linked5C {
    u8 unk_0[0x5C];
    void* m_5c;
    u8 unk_60[8];
    u8 m_68;
};

struct Unk_Inner4 {
    u8 unk_0[4];
    void* m_4;
};

struct Unk_Linked24 {
    u8 unk_0[0x24];
    Unk_Inner4* m_24;
};

struct Unk_Slot294 {
    u8 unk_0[0x294];
    void* m_294;
};

struct Unk_Slots44 {
    u8 unk_0[0x44];
    struct Unk_Slots44Body* m_44;
};
struct Unk_Slots44Body {
    u8 unk_0[4];
    u16 m_4;
    u8 unk_6[2];
    u8 m_8;
    u8 unk_9[0x13];
    u32 m_1c;
};
#endif
