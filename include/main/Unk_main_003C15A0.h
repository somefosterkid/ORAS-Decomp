#ifndef G6_UNK_MAIN_003C15A0_H
#define G6_UNK_MAIN_003C15A0_H
#include "types.h"
#include "Vec3.h"

// one 0x120-byte joint node of the model
struct Unk_main_003C15A0_Node {
    f32 m_0[3][4];          // world matrix
    u8 pad_30[0x80];
    const Vec3 *m_b0;       // translation target
    u8 pad_b4[0xC];
    s32 m_c0;
    u8 pad_c4[0x1];
    u8 m_c5;
    u8 pad_c6[0x56];
    u8 m_11c;
    u8 m_11d;
    u8 pad_11e[0x2];
};

struct Unk_main_003C15A0_Item {
    u8 pad_0[0x10];
    Unk_main_003C15A0_Node *m_10;
    u8 pad_14[0x4];
    Unk_main_003C15A0_Node *m_18;
    u8 pad_1c[0x24];
    Unk_main_003C15A0_Node *m_40;
    Unk_main_003C15A0_Node *m_44;
    f32 m_48;
    u8 pad_4c[0x4];
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u8 pad_5d[0x2];
    u8 m_5f;
};

// the object asked for a byte per node (vtable slot 0x5C)
class Unk_main_003C15A0_Query {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual u8 v23(s32 id);
};

struct Unk_main_003C15A0_Sub5C {
    u8 pad_0[0x28];
};

struct Unk_main_003C15A0_Sub8C {
    u8 pad_0[0x30];
};

struct Unk_main_003C15A0 {
    u8 pad_0[0x40];
    Unk_main_003C15A0_Node *m_40;
    Unk_main_003C15A0_Item *m_44;
    u8 m_48;
    u8 m_49;
    u8 pad_4a[0x2];
    u16 m_4c;
    u8 pad_4e[0xE];
    Unk_main_003C15A0_Sub5C m_5c;
    Unk_main_003C15A0_Query *m_84;
    u8 pad_88[0x4];
    Unk_main_003C15A0_Sub8C m_8c;
    Vec3 m_bc;
    Vec3 m_c8;
    const u8 *m_d4;
    u8 pad_d8[0x40];
    f32 m_118;
    f32 m_11c;
    f32 m_120;
    f32 m_124;
    u8 pad_128[0x4];
    f32 m_12c;
    f32 m_130;
    u8 pad_134[0x8];
    s32 m_13c;
    s32 m_140;
    u16 m_144;
    u8 pad_146[0x2];
    u8 m_148;
    u8 m_149;
    u8 pad_14a[0x6];
};
#endif
