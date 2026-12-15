#include "DllBattle/BtlScriptCmd.h"

extern void f_DllBattle_00000400(void* p);
extern void f_DllBattle_00076190(BtlScriptSlot* s, u32 v);

//! DllBattle:0x00008758 f_DllBattle_00008758
bool BtlScriptCmd::f_DllBattle_00008758(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    u16 v = args[1];
    if (s->m_h10 > v) {
        s->m_h10 = s->m_h10 - v;
    } else {
        s->m_h10 = 0;
        f_DllBattle_00000400(s->m_obj0);
    }
    return true;
}

//! DllBattle:0x0000EDC4 f_DllBattle_0000EDC4
bool BtlScriptCmd::f_DllBattle_0000EDC4(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    u16 v = args[1];
    if (s->m_h208 != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    s->m_h208 = v;
    f_DllBattle_00076190(s, 8);
    return true;
}

//! DllBattle:0x0000C6FC f_DllBattle_0000C6FC
bool BtlScriptCmd::f_DllBattle_0000C6FC(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    s32 d = args[1];
    if (d > 0) {
        if (s->m_b155 < 3) {
            u8 n = s->m_b155 + d;
            s->m_b155 = n;
            if (n > 3) {
                s->m_b155 = 3;
            }
        }
    } else {
        d = -d;
        if (s->m_b155 != 0) {
            s->m_b155 = s->m_b155 > d ? s->m_b155 - d : 0;
        }
    }
    return true;
}
