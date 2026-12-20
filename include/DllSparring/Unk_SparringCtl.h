#ifndef DLLSPARRING_UNK_SPARRINGCTL_H
#define DLLSPARRING_UNK_SPARRINGCTL_H

#include "types.h"
#include "DllSparring/Unk_SparringScene.h"
#include "MathTypes.h"

// Names are guesses; only offsets are from the binary (sub_DllSparring_00010150).
struct Unk_SparringHud {
    u8 m_pad00[0x48];
    u32 m_48;
    u8 m_pad4c[0x84 - 0x4c];
    s8 m_84;
};

struct Unk_SparringCtl {
    u8 m_pad00[0x1c];
    Unk_SparringHud* m_1c;
    Unk_SparringScene* m_20;
};

struct Unk_SparringClear {
    u32 m_00;       // side
    s32 m_04;       // slot or -1
    u8 m_08;
};

// 0x24-byte record (sub_DllSparring_0000CFD8)
struct Unk_SparringRec24 {      // g6t1094: was a second Unk_SparringEntry (Roster.h owns that name)
    u8 m_00;
    u8 m_pad01[3];
    s32 m_04;
    u8 m_pad08[4];
    u32 m_0c;
    f32 m_10;
    f32 m_14;
    u8 m_pad18[0xc];
};

struct Unk_SparringEntries {
    Unk_SparringRec24* m_00;
};

// sub_DllSparring_00016FE0: placed object with an effect-sink pointer
struct Unk_SparringSink {
    virtual void vf0();
    virtual void vf1();
    virtual void Place(const Vec3* pos, const Vec3* a, const Vec3* b);   // +8
    virtual void PlaceAlt(const Vec3* pos, const Vec3* a, const Vec3* b); // +0xc
};

struct Unk_SparringPlaced {
    u8 m_pad00[0xc];
    Unk_SparringSink* m_0c;
    Vec3 m_10;
    Vec3 m_1c;
    Vec3 m_28;
    Vec3 m_34;
    u8 m_pad40[0xc];
    u8 m_4c;
    u8 m_pad4d[0x60 - 0x4d];
    Vec3 m_60;
};

#endif
