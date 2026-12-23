#ifndef UNK_MAIN_00339894_H
#define UNK_MAIN_00339894_H

#include "types.h"

// g6t1186: texture array owner seen from 0x00339894. Names unknown.
struct Unk_339894_Handle {
    void *m_0;
};

struct Unk_339894_Slot {
    Unk_339894_Handle m_0;
    u32 m_4[4];
};

struct Unk_339894_Info {
    u32 m_0;
    s32 m_4;
    u16 m_8;
    u16 m_A;
    u16 m_C;
    u16 m_E;
    u16 m_10;
    u16 m_12;
    u8 *m_14;
};

struct Unk_339894_Res {
    u32 m_0[2];
    Unk_339894_Info *m_8;
};

class Unk_339894_Owner {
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
    virtual s32 v68();

    void *m_4;
    Unk_339894_Res *m_8;
    Unk_339894_Slot *m_C;
    u32 m_10;
};

extern "C" void sub_main_0016D26C(s32 n, Unk_339894_Handle *h);
extern "C" void sub_main_001379A4(Unk_339894_Slot *slot, s32 a, Unk_339894_Owner *owner, u8 *data, s32 x, s32 y, s32 z);
extern "C" void sub_main_00142C0C(const void *p, u32 size);

#endif
