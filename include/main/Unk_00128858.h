// The classes of sub_main_00128858 (code.bin). Names are ours.
#ifndef UNK_00128858_H
#define UNK_00128858_H
#include "types.h"

// an object made for one query and then deleted through slot 1
struct Unk_00128858_Source {
    virtual void v0();
    virtual void Destroy();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 Get();
};

struct Unk_00128858 {
    u8 m_Pad00[4];
    void *m_04;
    u8 m_Pad08[0x2c];
    u16 m_34;
    u8 m_Pad36[0x16];
    s32 m_4C;       // negative: m_34 is not set yet
    u32 Missing() const { return (m_4C >> 31) + 1; }
};

#endif
