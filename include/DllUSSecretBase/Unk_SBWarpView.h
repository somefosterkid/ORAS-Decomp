#ifndef DLLUSSECRETBASE_UNK_SBWARPVIEW_H
#define DLLUSSECRETBASE_UNK_SBWARPVIEW_H
#include "types.h"
#include "Vec3.h"
struct Unk_SBWarpPlace {
    u16 m_0;
    Vec3 m_pos;
    u32 m_10;
    Vec3 m_front;
    Vec3 m_up;
};
struct Unk_SBWarpSetup {
    u32 m_0[14];
};
struct Unk_SBWarpSceneOwner {
    u8 pad_0[0x7c];
    void *m_7c;
};
struct Unk_SBWarpSystem {
    u8 pad_0[0x10c];
    Unk_SBWarpSceneOwner *m_10c;
};
struct Unk_SBWarpSub {
    u8 pad_0[8];
    u16 m_8;
};
struct Unk_SBWarpEvent {
    Unk_SBWarpSystem *m_0;
    Unk_SBWarpSub *m_4;
};
struct Unk_SBWarpCommand {
    s16 m_0;
    s8 m_2;
    s8 m_3;
    s16 m_4;
    s8 m_6;
    s8 m_7;
};
struct Unk_SBWarpSelf {
    u8 pad_0[0x54];
    Unk_SBWarpCommand m_54;
    s8 m_5c;
};
#endif
