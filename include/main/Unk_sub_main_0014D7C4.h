#ifndef UNK_SUB_MAIN_0014D7C4_H
#define UNK_SUB_MAIN_0014D7C4_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// Names are placeholders: the layouts are what sub_main_0014D7C4 reads.
struct Unk_0014D7C4_Ctx;
struct Unk_0014D7C4_Work {
    u8 unk_0[0x44];
};
struct Unk_0014D7C4_Target {
    u8 unk_0[0x4c];
};
struct Unk_0014D7C4_Rec {
    u8 unk_0[0x48];
    Mtx34 m_48;
    Mtx44 m_78;
};
struct Unk_0014D7C4_Entry {
    Unk_0014D7C4_Rec m_0[2];
    Unk_0014D7C4_Target m_170;
    u16 m_1bc;
    u16 m_1be;
    u16 m_1c0;
    u16 m_1c2;
    Vec3 m_1c4;
    u8 m_1d0;
};
struct Unk_0014D7C4_Owner {
    u32 unk_0;
    Unk_0014D7C4_Ctx *m_4;
    Unk_0014D7C4_Entry m_8[1];
};
struct Unk_0014D7C4_View {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0c();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual void Unk_1c();
    virtual void Unk_20();
    virtual void Unk_24();
    virtual void Unk_28();
    virtual void Unk_2c();
    virtual void Unk_30();
    virtual void Unk_34();
    virtual void Unk_38(Unk_0014D7C4_Work *work);
};
struct Unk_0014D7C4_Self {
    Unk_0014D7C4_Owner *m_0;
    u8 unk_4[2];
    u8 m_6;
    u8 m_7;
    u8 unk_8[8];
    Unk_0014D7C4_View *m_10;
    Unk_0014D7C4_Work m_14;
    Mtx34 m_58;
    u8 unk_88[0x18];
    Unk_0014D7C4_Entry *m_a0[3];
    u8 unk_ac[8];
    s32 m_b4;
};
struct Unk_0014D7C4_Src {
    u8 unk_0[0x10];
    u32 m_10;
};

#endif
