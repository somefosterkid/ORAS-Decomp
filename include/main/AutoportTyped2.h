#ifndef AUTOPORT_TYPED2_H
#define AUTOPORT_TYPED2_H

#include "types.h"

// More small objects known only by the fields matched helpers touch (see AutoportTyped1.h).

struct Unk_DLink {
    Unk_DLink *m_next;
    Unk_DLink *m_prev;
};

struct Unk_Rec64 {
    u8 m_pad00[4];
    u8 m_unk04;
    u8 m_pad05[0x3b];
};

struct Unk_Rec64Table {
    Unk_Rec64 *m_unk00;
    u16 m_unk04;
};

struct Unk_PairSlots {
    u8 m_pad00[4];
    bool m_unk04;
    u8 m_pad05[0x1b];
    u32 m_unk20[8];
};

struct Unk_ArrayHolder {
    u8 m_pad00[4];
    u32 *m_unk04;
    u32 *m_unk08;
    bool m_unk0c;
};

struct Unk_TaskA {
    u8 m_pad00[0x28];
    u32 m_unk28;
    u8 m_pad2c[0x28];
    bool m_unk54;
    u8 m_pad55[0x17];
    struct Unk_TaskB *m_unk6c;
};

struct Unk_TaskB {
    u8 m_pad00[4];
    u32 m_unk04;
    u8 m_pad08[0x48];
    u8 m_unk50;
};

struct Unk_ObjWord04 {
    u8 m_pad00[4];
    u32 m_unk04;
};

struct Unk_ReleaseHolder {
    u8 m_pad00[0x34];
    Unk_ObjWord04 *m_unk34;
    u8 m_pad38[0x18];
    bool m_unk50;
    bool m_unk51;
};

#endif
