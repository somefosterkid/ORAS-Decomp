#ifndef DLLBATTLE_BTLLEAFMISC_H
#define DLLBATTLE_BTLLEAFMISC_H

#include "types.h"

// Small unknown helper classes of DllBattle; only the fields the leaf methods touch are named.

struct Unk_DllBattle_Heap;

struct Unk_DllBattle_CtxInner {
    u8 unk_00[0x40];
    u32 m_40;
};

struct Unk_DllBattle_Ctx7D8 {
    u8 unk_00[0x10];
    Unk_DllBattle_CtxInner* m_10;
    u8 unk_14[0x7D8 - 0x14];
    u8 m_7d8;
    u8 m_7d9;
    u8 unk_7da[6];
    u32 m_7e0;
};

// Holder whose first member is the context.
struct Unk_DllBattle_CtxHolder {
    Unk_DllBattle_Ctx7D8* m_ctx;
    bool startFlags();
};

// Float triple scaled together, with a dirty flag at +0x4C.
struct Unk_DllBattle_Scale34 {
    u8 unk_00[0x34];
    float m_34;
    float m_38;
    float m_3c;
    u8 unk_40[0x0C];
    u8 m_4c;
    void scale(float s);
};

struct Unk_DllBattle_Obj8;
void sub_0011DA70(Unk_DllBattle_Obj8*, u32, u32);
void sub_00111AF4(Unk_DllBattle_Obj8*, u32, float);

struct Unk_DllBattle_Obj8User {
    u8 unk_00[8];
    Unk_DllBattle_Obj8* m_8;
    void setA(u32 a);
    void setB(u32 a, u32 n);
};

#endif
