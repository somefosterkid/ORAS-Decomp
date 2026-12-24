#ifndef G6_UNK_DLLSEQUENCE_PLAYER_00013EE0_H
#define G6_UNK_DLLSEQUENCE_PLAYER_00013EE0_H
#include "types.h"
#include "Unk_Time64.h"

struct Unk_DllSequence_Link_00013EE0 {
    Unk_DllSequence_Link_00013EE0 *m_next;
    Unk_DllSequence_Link_00013EE0 *m_prev;
};

// vptr at 0, link at 4
struct Unk_DllSequence_Item_00013EE0 : public Unk_DllSequence_Link_00013EE0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    u8 m_padC[0x10];
    s32 m_1c;
    s32 m_20;
};

struct Unk_DllSequence_Context_00013EE0 {
    u8 m_pad0[0x10];
    void *m_10;
    u8 m_pad14[0x130];
    s32 m_144;
    u8 m_148;
    u8 m_pad149[0x27];
    void *m_170;
    s32 m_174;
    u8 m_pad178[0x112];
    u8 m_28a;
    u8 m_pad28b;
    void *m_28c;
    void *m_290;
    u8 m_pad294[0x8];
    u8 m_29c[0x8];
    u8 m_2a4[0x30];
    void *m_2d4;
    s32 m_2d8;
    u8 m_pad2dc[0x4];
    Unk_Time64 m_2e0;
};

struct Unk_DllSequence_Player_00013EE0 {
    u8 m_pad0[0xC];
    Unk_DllSequence_Context_00013EE0 *m_c;
    u8 m_pad10[0xC];
    s32 m_1c;
    Unk_DllSequence_Link_00013EE0 m_20;
    u8 m_28;
    u8 m_pad29[0x17F4];
    s8 m_181d;
    u8 m_pad181e[0xA];
    s32 m_1828;
};

struct Unk_DllSequence_Mtx_00013EE0 {
    f32 m_m[3][4];
};

#endif
