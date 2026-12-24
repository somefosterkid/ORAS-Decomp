#ifndef DLLFIELD_UNK_DLLFIELD_ZUKANNAVISTEP_H
#define DLLFIELD_UNK_DLLFIELD_ZUKANNAVISTEP_H
#include "types.h"
// Views used by DllField:0x000ADD40 (slot 11 of the vtable at DllField:0x0010A954). Only the offsets are the game's.
struct Unk_DllField_NaviSink {
    virtual void vf0(u32 code);
};
struct Unk_DllField_NaviData4 {
    u8 unk_0[4];
    s32 m_4;
};
struct Unk_DllField_NaviLeaf14 {
    u8 unk_0[0x14];
    void *m_14;
};
struct Unk_DllField_NaviOwner {
    u8 unk_0[4];
    Unk_DllField_NaviData4 *m_4;
    Unk_DllField_NaviLeaf14 *m_8;
};
struct Unk_DllField_NaviList;
struct Unk_DllField_NaviPlayer;
struct Unk_DllField_NaviCue {
    u32 m_0[6];
};
struct Unk_DllField_ZukanNaviStep {
    u8 unk_0[4];
    Unk_DllField_NaviSink *m_4;
    u8 unk_8[8];
    Unk_DllField_NaviOwner *m_10;
    u8 unk_14[0x34];
    Unk_DllField_NaviPlayer *m_48;
    Unk_DllField_NaviList *m_4c;
    u8 unk_50[4];
    u32 m_54;
    u8 m_58;
};
#endif
