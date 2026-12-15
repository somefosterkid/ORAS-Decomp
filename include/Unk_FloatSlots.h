#ifndef UNK_FLOATSLOTS_H
#define UNK_FLOATSLOTS_H

#include "types.h"

struct Unk_FloatSlot {
    u8 m_pad[9];
    u8 m_flag;
    u8 m_pad2[10];
    f32 m_a;
    f32 m_b;
    f32 m_c;
    u8 m_rest[4];
};

// Up to 8 slots; each setter writes one float of every slot whose mask bit is set (a guess).
struct Unk_FloatSlots {
    u8 m_pad[0x100];
    u32 m_count;
    u8 m_pad2[0x1B08 - 0x104];
    Unk_FloatSlot m_slot[8];
    void SetA(u32 mask, f32 v);
    void SetB(u32 mask, f32 v);
    void SetC(u32 mask, f32 v);
    void SetFlag(u32 mask, u32 v);
};

#endif
