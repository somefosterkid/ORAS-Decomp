//! DllBattle:0x00009E6C sub_DllBattle_00009E6C
#include <string.h>
#include "DllBattle/BtlScriptCmd.h"
static __forceinline void Push(Unk_DllBattle_PokeParam *s, s32 v) {
 if (++s->m_200.m_5 >= 3) s->m_200.m_5 = 0;
 (s->m_200.unk_0 + 2)[s->m_200.m_5] = v;
}
extern "C" s32 sub_DllBattle_00009E6C(BtlScriptCmd *self, u32 unused, const u32 *args)
{
    u8 idx = args[0];
    Unk_DllBattle_PokeParam *s = self->m_ctx->slot(idx);
    memset(s->m_166, 0, 3);
    Unk_DllBattle_PokeParam * pokeParam = s;  // needed for the match
    if (s->m_158 < 9999) {
        s->m_158++;
    }
    Push(pokeParam, 0);
    if (s->m_20c != 0x1f) {
        s->m_20c = 0x1f;
        s->m_20a = 0;
    }
    return 1;
}
