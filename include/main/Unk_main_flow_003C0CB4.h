#ifndef G6_UNK_MAIN_FLOW_003C0CB4_H
#define G6_UNK_MAIN_FLOW_003C0CB4_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Node record of the model (0x120 bytes); m_00 is its 3x4 matrix.
struct Unk_Node_003C0CB4 {
    f32 m_00[3][4];
    u8 m_pad30[0x80];
    const Vec3 *m_B0;
    u8 m_padB4[0xC];
    u32 m_C0;
    u8 m_C4;
    u8 m_C5;
    u8 m_padC6[0x56];
    u8 m_11C;
    u8 m_11D;
    u8 m_pad11E[2];
};

struct Unk_Link_003C0CB4 {
    u8 m_pad0[0x10];
    Unk_Node_003C0CB4 *m_10;
    u8 m_pad14[4];
    Unk_Node_003C0CB4 *m_18;
    u8 m_pad1C[0x24];
    Unk_Node_003C0CB4 *m_40;
    Unk_Node_003C0CB4 *m_44;
    f32 m_48;
    f32 m_4C;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5C;
    u8 m_pad5D[2];
    u8 m_5F;
};

// Callback object; only the slot at 0x7C is used here.
class Unk_Query_003C0CB4 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual u8 v7C(u32 id);
};

struct Unk_Self_003C0CB4 {
    u8 m_pad0[0x40];
    Unk_Node_003C0CB4 *m_40;
    Unk_Link_003C0CB4 *m_44;
    u8 m_48;
    u8 m_49;
    u8 m_pad4A[2];
    u16 m_4C;
    u8 m_pad4E[0xE];
    u8 m_5C[0x24];
    Unk_Query_003C0CB4 *m_80;
    u8 m_pad84[8];
    Mtx34 m_8C;
    Vec3 m_BC;
    Vec3 m_C8;
    const u8 *m_D4;
    u8 m_padD8[0x40];
    f32 m_118;
    f32 m_11C;
    f32 m_120;
    f32 m_124;
    f32 m_128;
    f32 m_12C;
    f32 m_130;
    u8 m_pad134[8];
    s32 m_13C;
    s32 m_140;
    u16 m_144;
    u8 m_pad146[2];
    u8 m_148;
    u8 m_149;
    u8 m_14A;
};
#endif
