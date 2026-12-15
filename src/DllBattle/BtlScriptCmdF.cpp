#include "DllBattle/BtlScriptCmd.h"

extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern void f_DllBattle_00076B00(BtlScriptSlot* s, u32 a, u32 b);
extern void f_DllBattle_00075FD0(BtlScriptSlot* s, const BtlScriptParams7* p);
extern void sub_003B5994(void* p);
extern u32 f_DllBattle_0007969C(void* p, BtlScriptCtx* c, u32 a);
extern void f_DllBattle_0007AFE8(void* p, u32 h, u32 x, u32 b);
extern bool f_DllBattle_0007AFCC(void* p);
extern u8 data_DllBattle_000DB274[6];

// unmatched (5w regs, 7 tries): DllBattle:0x0000B5D4 f_DllBattle_0000B5D4
bool BtlScriptCmd::f_DllBattle_0000B5D4(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    for (u32 i = 0; i < 6; i++) {
        if (args[1 + i] != 0) {
            f_DllBattle_00076B00(s, data_DllBattle_000DB274[i], args[1 + i] & 0xff);
        }
    }
    return true;
}

// unmatched (12w, 7 tries): DllBattle:0x0000DE08 f_DllBattle_0000DE08
bool BtlScriptCmd::f_DllBattle_0000DE08(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    BtlScriptParams7 p;
    p.m_h0 = args[4];
    p.m_b4 = args[3];
    p.m_b5 = args[1];
    p.m_h2 = args[5];
    p.m_b6 = args[2];
    f_DllBattle_00075FD0(s, &p);
    return true;
}

// unmatched (16w regs, 7 tries): DllBattle:0x0000C80C f_DllBattle_0000C80C
bool BtlScriptCmd::f_DllBattle_0000C80C(u32 a, const u32* args) {
    u8 idx = args[0];
    u8 mv = args[1];
    u8 amt = args[2];
    BtlScriptSlot* s = m_ctx->slot(idx);
    BtlScriptMoveSlot* m = &s->m_moves[mv];
    if (m->m_bc == 0) {
        int v = m->m_b2 - amt;
        if (v < 0) {
            v = 0;
        }
        m->m_b2 = v;
        sub_003B5994(s->m_obj0);
    }
    return true;
}

//! DllBattle:0x00008C30 f_DllBattle_00008C30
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
