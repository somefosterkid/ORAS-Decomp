#include "DllBattle/BtlScriptCmd.h"

//! DllBattle:0x0000B51C f_DllBattle_0000B51C
bool BtlScriptCmd::f_DllBattle_0000B51C(u32 a, const u32* args) {
    BtlScriptSlot* s = m_ctx->slot(args[0] & 0xff);
    u8 i = args[1];
    u8 v = args[2];
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    BtlScriptMoveSlot* m = &s->m_moves[i];
    m->m_b2 += v;
    if (m->m_b2 > m->m_b3) {
        m->m_b2 = m->m_b3;
    }
    if (m->m_bc != 0) {
        m->m_b8 = m->m_b2;
    }
    return true;
}

//! DllBattle:0x00007B9C f_DllBattle_00007B9C
bool BtlScriptCmd::f_DllBattle_00007B9C(u32 a, const u32* args) {
    BtlScriptSlot* s = m_ctx->slot(args[0] & 0xff);
    u8 i = args[1];
    u8 v = args[2];
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    BtlScriptMoveSlot* m = &s->m_moves[i];
    m->m_b8 += v;
    if (m->m_b8 > m->m_b9) {
        m->m_b8 = m->m_b9;
    }
    if (m->m_bc != 0) {
        m->m_b2 = m->m_b8;
    }
    return true;
}
