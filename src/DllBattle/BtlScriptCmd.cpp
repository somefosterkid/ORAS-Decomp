#include "DllBattle/BtlScriptCmd.h"

extern void f_DllBattle_00000400(void* p);
extern void f_DllBattle_00076190(BtlScriptSlot* s, u32 v);
extern void f_DllBattle_0002A904(BtlScriptSlot* s);

//! DllBattle:0x0001045C f_DllBattle_0001045C
bool BtlScriptCmd::f_DllBattle_0001045C(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_h14 = 0;
    return true;
}

//! DllBattle:0x00008848 f_DllBattle_00008848
bool BtlScriptCmd::f_DllBattle_00008848(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_h12 = args[1];
    return true;
}

//! DllBattle:0x0000EE54 f_DllBattle_0000EE54
bool BtlScriptCmd::f_DllBattle_0000EE54(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_h208 = 0;
    return true;
}

//! DllBattle:0x00007B38 f_DllBattle_00007B38
bool BtlScriptCmd::f_DllBattle_00007B38(u32 a, const u32* args) {
    BtlScriptSlot* s = m_ctx->slot(args[0] & 0xff);
    s->m_h10 = 0;
    f_DllBattle_00000400(s->m_obj0);
    return true;
}

//! DllBattle:0x0000CFFC f_DllBattle_0000CFFC
bool BtlScriptCmd::f_DllBattle_0000CFFC(u32 a, const u32* args) {
    u8 idx = args[0];
    BtlScriptSlot* s = m_ctx->slot(idx);
    f_DllBattle_00076190(s, (u16)args[1]);
    return true;
}

//! DllBattle:0x00008DD8 f_DllBattle_00008DD8
bool BtlScriptCmd::f_DllBattle_00008DD8(u32 a, const u32* args) {
    f_DllBattle_0002A904(m_ctx->slot(args[0] & 0xff));
    return true;
}
