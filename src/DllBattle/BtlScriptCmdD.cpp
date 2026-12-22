#include "DllBattle/BtlScriptCmd.h"
#include "proto/f_DllBattle_00076190.h"
#include "proto/f_DllBattle_00000400.h"


//! DllBattle:0x00008758 f_DllBattle_00008758
bool BtlScriptCmd::f_DllBattle_00008758(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u16 v = args[1];
    if (s->m_10 > v) {
        s->m_10 = s->m_10 - v;
    } else {
        s->m_10 = 0;
        f_DllBattle_00000400(s->m_0);
    }
    return true;
}

//! DllBattle:0x0000EDC4 f_DllBattle_0000EDC4
bool BtlScriptCmd::f_DllBattle_0000EDC4(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u16 v = args[1];
    if (s->m_200.m_8 != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    s->m_200.m_8 = v;
    f_DllBattle_00076190(s, 8);
    return true;
}

//! DllBattle:0x0000C6FC f_DllBattle_0000C6FC
bool BtlScriptCmd::f_DllBattle_0000C6FC(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    s32 d = args[1];
    if (d > 0) {
        if (s->m_155 < 3) {
            u8 n = s->m_155 + d;
            s->m_155 = n;
            if (n > 3) {
                s->m_155 = 3;
            }
        }
    } else {
        d = -d;
        if (s->m_155 != 0) {
            s->m_155 = s->m_155 > d ? s->m_155 - d : 0;
        }
    }
    return true;
}
