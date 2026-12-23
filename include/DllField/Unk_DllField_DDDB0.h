#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_DDDB0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_DDDB0_H
// Views used by DllField 0x000DDDB0; names are guesses, offsets are from the binary.
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"

struct Unk_DDDB0_Obj164 {
    u8 m_000[0x6c0];
    FieldMoveQuery m_6c0;
    FieldMoveQuery m_6f8;
};

struct Unk_DDDB0_Mgr10 {
    u8 m_000[0x164];
    Unk_DDDB0_Obj164 *m_164;
};

struct Unk_DDDB0_Mgr {
    u8 m_00[0x10];
    Unk_DDDB0_Mgr10 *m_10;
    u8 m_14[4];
    FieldMoveMapData *m_18;
};

struct Unk_DDDB0_Sys {
    u8 m_000[0x8b4];
    Unk_DDDB0_Mgr *m_8b4;
};

struct Unk_DDDB0_Ctx {
    Unk_DDDB0_Sys *m_00;
};

// the actor of FieldEvActor, with the members this row touches
struct Unk_DDDB0_Actor {
    u8 m_000[0x1d8];
    u8 m_1d8;
    u8 m_1d9[0x230 - 0x1d9];
    Vec3 m_230;
    union {
        u8 m_23c;
        u16 m_23cw;
    };
    u16 m_23e;
    u8 m_240[4];
    f32 m_244;
    void SetMotionFrame(u16 frame)
    {
        u16 f = frame;
        if (m_23c != 7) {
            m_23e = f;
            m_23cw = m_23cw & ~0xFF00 | 0x100;
        }
    }
};

#endif
