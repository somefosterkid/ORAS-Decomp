#ifndef UNK_LYT_ANIMLINK_00329C5C_H
#define UNK_LYT_ANIMLINK_00329C5C_H

#include "types.h"

// The types of the animation binding at 0x00329C5C (nw::lyt); names are guesses.
struct Unk_lyt_AnimContent {
    char m_0[21];   // name
    u8 m_15;        // 0 pane, 1 material
};

struct Unk_lyt_AnimBlock {
    s32 m_0[3];
    u16 m_c;
    u16 m_e;    // number of contents
    u32 m_10;   // byte offset of the content offset table from the block
};

struct Unk_lyt_AnimResource {
    const void *m_0;
    const Unk_lyt_AnimBlock *m_4;
    const void *m_8;
    u32 m_c;
};

struct Unk_lyt_AnimLink {
    Unk_lyt_AnimResource m_0;
    u16 m_10;      // pane content index
    u16 m_12;      // number of links
    u16 m_14[9];   // material content indices
    u8 m_26;       // number of materials
};

struct Unk_lyt_LinkMaterial {
    s32 m_0[14];
    char m_38[24];   // name
};

class Unk_lyt_LinkPane {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual u8 GetMaterialNum();                       // slot 0x24
    virtual Unk_lyt_LinkMaterial *GetMaterial(u8 index);   // slot 0x28

    s32 m_4[45];
    char m_b8[24];   // name
};

#endif
