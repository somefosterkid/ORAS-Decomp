#include "DllBattle/BtlScriptCmd.h"

//! DllBattle:0x0000DF00 f_DllBattle_0000DF00
bool BtlScriptCmd::f_DllBattle_0000DF00(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 bit = args[1];
    u32 one = 1;
    u8* p = s->m_169;
    u32 i = bit >> 3;
    p[i] = p[i] & ~(one << (bit & 7));
    return one;
}

//! DllBattle:0x0000DF80 f_DllBattle_0000DF80
bool BtlScriptCmd::f_DllBattle_0000DF80(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 bit = args[1];
    u32 one = 1;
    u8* p = s->m_166;
    u32 i = bit >> 3;
    p[i] = p[i] & ~(one << (bit & 7));
    return one;
}

//! DllBattle:0x0000CA50 f_DllBattle_0000CA50
bool BtlScriptCmd::f_DllBattle_0000CA50(u32 a, const u32* args) {
    u8 idx = args[0];
    Unk_DllBattle_PokeParam* s = m_ctx->slot(idx);
    u8 bit = args[1];
    u32 one = 1;
    u32 i = bit >> 3;
    u8* p = s->m_166;
    p[i] = p[i] | (one << (bit & 7));
    return one;
}
