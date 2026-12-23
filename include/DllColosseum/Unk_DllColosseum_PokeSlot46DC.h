#ifndef DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_POKESLOT46DC_H
#define DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_POKESLOT46DC_H
#include "types.h"
struct Unk_DllColosseum_Poke46DC;
struct Unk_DllColosseum_IdSrc46DC { u8 m_00[4]; };
struct Unk_DllColosseum_Save46DC {
    u8 pad_00000[0x129a0];
    Unk_DllColosseum_IdSrc46DC m_129a0;
};
struct Unk_DllColosseum_SaveRef46DC { Unk_DllColosseum_Save46DC *m_00; };
struct Unk_DllColosseum_Root46DC {
    u8 pad_00[0x1c];
    Unk_DllColosseum_SaveRef46DC *m_1c;
};
class Unk_DllColosseum_Alloc46DC {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual u32 v34();
};
struct Unk_DllColosseum_Env46DC {
    u32 m_00;
    void *m_04;
    Unk_DllColosseum_Alloc46DC *m_08;
};
struct Unk_DllColosseum_Range46DC {
    Unk_DllColosseum_Range46DC(u32 size) : m_00(size), m_04(0) {}
    u32 m_00;
    u32 m_04;
};
struct Unk_DllColosseum_State46DC {
    u8 m_00;
    void *m_04;
};
struct Unk_DllColosseum_Text46DC {
    Unk_DllColosseum_Text46DC() {
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_00 = 3;
    }
    u8 m_00;
    const u16 *m_04;
    u32 m_08;
    u32 m_0c;
};
struct Unk_DllColosseum_Pane46DC;
struct Unk_DllColosseum_Panel46DC {
    u8 pad_00[0x5c];
    void *m_5c;
    u8 pad_60[0x8c - 0x60];
    void *m_8c;
    Unk_DllColosseum_Pane46DC *m_90[4];
    u8 pad_a0[0xad - 0xa0];
    u8 m_ad;
    u8 m_ae;
};
#endif
