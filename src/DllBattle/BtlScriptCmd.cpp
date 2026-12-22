#include "DllBattle/BtlScriptCmd.h"
#include "proto/f_DllBattle_00076190.h"
#include "proto/f_DllBattle_00000400.h"

extern void f_DllBattle_0002A904(Unk_DllBattle_PokeParam* s);

//! DllBattle:0x0001045C f_DllBattle_0001045C
bool BtlScriptCmd::f_DllBattle_0001045C(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_14 = 0;
    return true;
}

//! DllBattle:0x00008848 f_DllBattle_00008848
bool BtlScriptCmd::f_DllBattle_00008848(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_12 = args[1];
    return true;
}

//! DllBattle:0x0000EE54 f_DllBattle_0000EE54
bool BtlScriptCmd::f_DllBattle_0000EE54(u32 a, const u32* args) {
    m_ctx->slot(args[0] & 0xff)->m_200.m_8 = 0;
    return true;
}

//! DllBattle:0x00007B38 f_DllBattle_00007B38
bool BtlScriptCmd::f_DllBattle_00007B38(u32 a, const u32* args) {
    Unk_DllBattle_PokeParam* s = m_ctx->slot(args[0] & 0xff);
    s->m_10 = 0;
    f_DllBattle_00000400(s->m_0);
    return true;
}

//! DllBattle:0x0000CFFC f_DllBattle_0000CFFC
bool BtlScriptCmd::f_DllBattle_0000CFFC(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    f_DllBattle_00076190(s, (u16)args[1]);
    return true;
}

//! DllBattle:0x00008DD8 f_DllBattle_00008DD8
bool BtlScriptCmd::f_DllBattle_00008DD8(u32 a, const u32* args) {
    f_DllBattle_0002A904(m_ctx->slot(args[0] & 0xff));
    return true;
}

//! DllBattle:0x0000C7A4 f_DllBattle_0000C7A4
bool BtlScriptCmd::f_DllBattle_0000C7A4(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    s->m_14 = args[1];
    s->m_12 = 0;
    return true;
}

//! DllBattle:0x0000DE98 f_DllBattle_0000DE98
bool BtlScriptCmd::f_DllBattle_0000DE98(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 v = args[1];
    s->m_14e = v;
    return true;
}

//! DllBattle:0x00009D18 f_DllBattle_00009D18
bool BtlScriptCmd::f_DllBattle_00009D18(u32 a, const u32* args) {
    Unk_DllBattle_PokeParam* s = m_ctx->slot(args[0] & 0xff);
    s->m_100[4] = 6;
    s->m_100[5] = 6;
    s->m_100[6] = 6;
    s->m_100[7] = 6;
    s->m_100[8] = 6;
    s->m_100[9] = 6;
    s->m_100[10] = 6;
    return true;
}

//! DllBattle:0x00009DFC f_DllBattle_00009DFC
bool BtlScriptCmd::f_DllBattle_00009DFC(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u16 v = args[1];
    if (v == 0) {
        v = 1;
    }
    s->m_150 = v;
    return true;
}

//! DllBattle:0x0000B4A8 f_DllBattle_0000B4A8
bool BtlScriptCmd::f_DllBattle_0000B4A8(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 v = args[1];
    if (s->m_100[0] != v && s->m_100[1] != v) {
        s->m_100[2] = v;
    }
    return true;
}

//! DllBattle:0x00007AC0 f_DllBattle_00007AC0
bool BtlScriptCmd::f_DllBattle_00007AC0(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u16 d = args[1];
    s->m_10 = s->m_10 + d;
    if (s->m_10 > s->m_e) {
        s->m_10 = s->m_e;
    }
    return true;
}

//! DllBattle:0x0000C9D4 f_DllBattle_0000C9D4
bool BtlScriptCmd::f_DllBattle_0000C9D4(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 bit = args[1];
    u32 one = 1;
    u32 i = bit >> 3;
    u8* p = s->m_16c;
    p[i] = p[i] | (one << (bit & 7));
    return one;
}

//! DllBattle:0x0000C954 f_DllBattle_0000C954
bool BtlScriptCmd::f_DllBattle_0000C954(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 bit = args[1];
    u32 one = 1;
    u32 i = bit >> 3;
    u8* p = s->m_169;
    p[i] = p[i] | (one << (bit & 7));
    return one;
}

//! DllBattle:0x0000EEB4 f_DllBattle_0000EEB4
bool BtlScriptCmd::f_DllBattle_0000EEB4(u32 a, const u32* args) {
    Unk_DllBattle_PokeParam* s = m_ctx->slot(args[0] & 0xff);
    u8 i = args[1];
    u8 v = args[2];
    if (i >= 5) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    s->m_16d[i] = v;
    return true;
}

extern void f_DllBattle_00041914(void* p);
extern bool f_DllBattle_0003F584(void* p);
extern void f_DllBattle_0007C6A0(void* p, u32 v);
extern bool f_DllBattle_0007C68C(void* p);

// Two-step handlers: step 0 starts something, step 1 polls it.
//! DllBattle:0x0000C4D8 f_DllBattle_0000C4D8
bool BtlScriptCmd::f_DllBattle_0000C4D8(u32* state, const u32* args) {
    switch (*state) {
    case 0:
        f_DllBattle_00041914(m_c8);
        ++*state;
        break;
    case 1:
        if (f_DllBattle_0003F584(m_c8)) {
            return true;
        }
        break;
    }
    return false;
}

//! DllBattle:0x000089D4 f_DllBattle_000089D4
bool BtlScriptCmd::f_DllBattle_000089D4(u32* state, const u32* args) {
    switch (*state) {
    case 0:
        f_DllBattle_0007C6A0(m_c8, 2);
        ++*state;
        break;
    case 1:
        if (f_DllBattle_0007C68C(m_c8)) {
            return true;
        }
        break;
    }
    return false;
}

extern void* f_DllBattle_0007969C(void* a, BtlScriptCtx* ctx, u32 idx);
extern void f_DllBattle_00077CD0(void* p, void* obj);
extern bool f_DllBattle_00077C50(void* p, void* obj);

//! DllBattle:0x00008958 f_DllBattle_00008958
bool BtlScriptCmd::f_DllBattle_00008958(u32* state, const u32* args) {
    void* obj = f_DllBattle_0007969C(m_0, m_ctx, args[0] & 0xff);
    switch (*state) {
    case 0:
        f_DllBattle_00077CD0(m_c8, obj);
        ++*state;
        break;
    case 1:
        if (f_DllBattle_00077C50(m_c8, obj)) {
            return true;
        }
        break;
    }
    return false;
}
