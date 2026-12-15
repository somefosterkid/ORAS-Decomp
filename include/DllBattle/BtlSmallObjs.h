#ifndef DLLBATTLE_BTLSMALLOBJS_H
#define DLLBATTLE_BTLSMALLOBJS_H

#include "types.h"

// Object with a uniform-scale triple at 0x40 (two unrelated classes share this layout).
struct Unk_DllBattle_Scale40 {
    u8 unk_0[0x40];
    f32 m_40;
    f32 m_44;
    f32 m_48;
    u8 m_4c;
    void setScale(bool soften, f32 v);
    void setScaleB(bool soften, f32 v);
};

// Seven-entry word table at 0x1c.
struct Unk_DllBattle_Words1c {
    u8 unk_0[0x1c];
    u32 m_words[7];
    void setWord(u32 i, u32 v);
};

// 14-byte range records at 0x11e, count byte at 0x152 (records overlap their own table).
struct Unk_DllBattle_Range14 {
    u8 unk_0[0x11e];
    struct Rec {
        u8 m_lo;
        u8 m_hi;
        u8 unk_2[12];
    } m_recs[3];
    u8 unk_148[0x152 - 0x148];
    u8 m_count;
    u8 range(u32 i) const;
};

struct Unk_DllBattle_Box84c;
struct Unk_DllBattle_Owner84c {
    u8 unk_0[0x84c];
    Unk_DllBattle_Box84c* m_box;
    void freeBox();
};

#endif
