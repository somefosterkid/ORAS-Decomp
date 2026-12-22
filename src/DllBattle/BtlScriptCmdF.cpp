#include "DllBattle/BtlScriptCmd.h"
#include "gdata/DllBattle.h"

extern void f_DllBattle_00076B00(Unk_DllBattle_PokeParam* s, u32 a, u32 b);
extern void f_DllBattle_00075FD0(Unk_DllBattle_PokeParam* s, const BtlScriptParams7* p);
extern void sub_003B5994(void* p);
extern u32 f_DllBattle_0007969C(void* p, BtlScriptCtx* c, u32 a);
extern void f_DllBattle_0007AFE8(void* p, u32 h, u32 x, u32 b);
extern void f_DllBattle_0002ADF0(Unk_DllBattle_PokeParam* a, Unk_DllBattle_PokeParam* b);
extern u32 sub_004D2D0C(void* p);
extern bool f_DllBattle_0007AFCC(void* p);

//! DllBattle:0x0000B5D4 f_DllBattle_0000B5D4
bool BtlScriptCmd::f_DllBattle_0000B5D4(u32 a, const u32* args) {
    const u32* ar = args;
    s32 idx = ar[0];
    u32 idx2 = idx;
    Unk_DllBattle_PokeParam* s = m_ctx->slot((s16)(u8)idx2);
    for (u32 i = 0; i < 6; i++) {
        if (args[1 + i] != 0) {
            f_DllBattle_00076B00(s, data_DllBattle_000DB274[i], args[1 + i] & 0xff);
        }
    }
    return true;
}

//! DllBattle:0x0000DE08 f_DllBattle_0000DE08
bool BtlScriptCmd::f_DllBattle_0000DE08(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 a1 = args[1];
    u8 a2 = args[2];
    u16 a4 = args[4];
    u8 a3 = args[3];
    u16 a5 = args[5];
    BtlScriptParams7 p;
    p.m_h0 = a4;
    p.m_b4 = a3;
    p.m_b5 = a1;
    p.m_h2 = a5;
    p.m_b6 = a2;
    f_DllBattle_00075FD0(s, &p);
    return true;
}

// unmatched (18w move-slot addressing, 8 tries): DllBattle:0x0000C80C f_DllBattle_0000C80C
bool BtlScriptCmd::f_DllBattle_0000C80C(u32 a, const u32* args) {
    u8 idx = args[0];
    u8 mi = args[1];
    u8 amt = args[2];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    if (s->m_116[mi].m_c == 0) {
        int v = s->m_116[mi].m_2 - amt;
        if (v < 0) {
            v = 0;
        }
        s->m_116[mi].m_2 = v;
        sub_003B5994(s->m_0);
    }
    return true;
}

// unmatched (7w r5/r6 swap, 8 tries): DllBattle:0x00008C30 f_DllBattle_00008C30
bool BtlScriptCmd::f_DllBattle_00008C30(u32* state, const u32* args) {
    switch (*state) {
    case 0: {
        u32 x = f_DllBattle_0007969C(m_0, m_ctx, args[0] & 0xff);
        f_DllBattle_0007AFE8(m_c8, (u16)args[2], x, (u8)args[1]);
        ++*state;
        break;
    }
    case 1:
        if (f_DllBattle_0007AFCC(m_c8)) {
            return true;
        }
        break;
    }
    return false;
}

//! DllBattle:0x0000B3FC f_DllBattle_0000B3FC
bool BtlScriptCmd::f_DllBattle_0000B3FC(u32 a, const u32* args) {
    const u32 * argsCopy = args;
    u8 i0 = argsCopy[0];
    Unk_DllBattle_PokeParam* first = m_ctx->slot(i0);
    u8 i1 = args[1];
    Unk_DllBattle_PokeParam* second = m_ctx->slot(i1);
    f_DllBattle_0002ADF0(second, first);
    return true;
}

//! DllBattle:0x0001D8D8 f_DllBattle_0001D8D8
u32 BtlScriptCmd::f_DllBattle_0001D8D8(u32 index) {
    return sub_004D2D0C(m_ctx->slot(index)->m_0);
}
