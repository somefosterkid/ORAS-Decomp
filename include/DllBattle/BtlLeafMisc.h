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

struct Unk_DllBattle_Obj8;
void sub_0011DA70(Unk_DllBattle_Obj8*, u32, u32);
void sub_00111AF4(Unk_DllBattle_Obj8*, u32, float);

struct Unk_DllBattle_Obj8User {
    u8 unk_00[8];
    Unk_DllBattle_Obj8* m_8;
    void setA(u32 a);
    void setB(u32 a, u32 n);
};

// Script-command receiver that copies up to 16 argument words (class unknown).
struct Unk_DllBattle_ArgList {
    u32 m_v[16];
    u8 m_count;
    void assign(const u32* args);
};

struct Unk_DllBattle_ArgBuf {
    u8 unk_000[0x180];
    Unk_DllBattle_ArgList m_list;
    bool storeArgs(u32 a, const u32* args);
};

#endif
