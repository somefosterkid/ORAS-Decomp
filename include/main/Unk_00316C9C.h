#ifndef INCLUDE_MAIN_UNK_00316C9C_H
#define INCLUDE_MAIN_UNK_00316C9C_H

#include "types.h"

struct Unk_Pair316C9C {
    f32 x;
    f32 y;
};
struct Unk_Node316C9C {
    u32 m_0;
    Unk_Pair316C9C m_04;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
};
struct Unk_Source316C9C {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual Unk_Node316C9C *Unk_10();
};
struct Unk_Owner316C9C {
    u8 m_0[0x260];
    Unk_Source316C9C *m_260;
};

#endif
