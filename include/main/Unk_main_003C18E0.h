#ifndef UNK_MAIN_003C18E0_H
#define UNK_MAIN_003C18E0_H

#include "types.h"

struct Unk_main_003C18E0_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_main_003C18E0_Rec {
    u8 m_pad00[0x94];
    Unk_main_003C18E0_Vec m_94;
    Unk_main_003C18E0_Vec m_a0;
    u32 m_ac;
    Unk_main_003C18E0_Vec *m_b0;
    u8 m_padb4[0x10];
    u8 m_c4;
    u8 m_c5;
    u8 m_c6;
    u8 m_c7;
};

struct Unk_main_003C18E0_BigRec : public Unk_main_003C18E0_Rec {
    u8 m_padc8[0x4C];
    u32 m_114;
    u8 m_pad118[8];
};

class Unk_main_003C18E0_Node {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(u16 a);
    virtual void v07();
    virtual void v08(Unk_main_003C18E0_BigRec *rec, s32 count, s32 flag);

    u8 *At(s32 index) const
    {
        if (m_48 > index)
            return m_40 + index * m_4c;
        return m_40;
    }

    u8 m_pad04[0x10];
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    u32 m_24;
    void *m_28;
    u8 m_pad2c[0x14];
    u8 *m_40;
    u32 m_44;
    u8 m_48;
    u8 m_49;
    u16 m_4a;
    u16 m_4c;
    u8 m_pad4e[6];
    Unk_main_003C18E0_Rec *m_54;
    Unk_main_003C18E0_Rec *m_58;
    f32 m_5c;
    f32 m_60;
    u8 m_64;
    u8 m_65;
    u8 m_66;
    u8 m_67;
};

class Unk_main_003C18E0_Owner : public Unk_main_003C18E0_Node {
public:
    u8 m_pad68[0x7C];
    Unk_main_003C18E0_Node *m_e4[8];
    u8 m_pad104[0x3C];
    u32 m_140;
};

#endif
