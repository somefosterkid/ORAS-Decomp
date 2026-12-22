#include "DllBattle/BtlScriptCmd.h"

//! DllBattle:0x0000B51C f_DllBattle_0000B51C
bool BtlScriptCmd::f_DllBattle_0000B51C(u32 a, const u32* args) {
    Unk_DllBattle_PokeParam* s = m_ctx->slot(args[0] & 0xff);
    u8 i = args[1];
    u8 v = args[2];
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeMove* m = &s->m_116[i];
    m->m_2 += v;
    if (m->m_2 > m->m_3) {
        m->m_2 = m->m_3;
    }
    if (m->m_c != 0) {
        m->m_8 = m->m_2;
    }
    return true;
}

//! DllBattle:0x00007B9C f_DllBattle_00007B9C
bool BtlScriptCmd::f_DllBattle_00007B9C(u32 a, const u32* args) {
    Unk_DllBattle_PokeParam* s = m_ctx->slot(args[0] & 0xff);
    u8 i = args[1];
    u8 v = args[2];
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeMove* m = &s->m_116[i];
    m->m_8 += v;
    if (m->m_8 > m->m_9) {
        m->m_8 = m->m_9;
    }
    if (m->m_c != 0) {
        m->m_2 = m->m_8;
    }
    return true;
}
