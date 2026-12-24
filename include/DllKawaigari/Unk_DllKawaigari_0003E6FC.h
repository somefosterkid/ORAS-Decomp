#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003E6FC_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003E6FC_H
#include "types.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_Kawaigari3E6FC_Vec {
    f32 x;
    f32 y;
    f32 z;
};
class Unk_Kawaigari3E6FC_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u16 v);
    u8 m_unk4[0x10];
    f32 m_14;          // +0x14
    u8 m_unk18[0x4];
    f32 m_1c;          // +0x1C
    u8 m_unk20[0x2a];
    u16 m_4a;          // +0x4A
    u8 m_unk4C[0x40];
    f32 m_8c[3][4];    // +0x8C
};
struct Unk_Kawaigari3E6FC_Node {
    u8 m_unk0[0x30];
    f32 m_30[3][4];    // +0x30
};
struct Unk_Kawaigari3E6FC_Holder {
    u8 m_unk0[0x18];
    void *m_18;        // +0x18
};
struct Unk_Kawaigari3E6FC_Root {
    u32 m_0;
    Unk_Kawaigari3E6FC_Holder *m_4; // +0x4
};
#endif
