//@flags: fpreg
//! DllBattle:0x0007D190 sub_DllBattle_0007D190
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007D190.h"
#include "proto/sub_0014EA9C.h"
extern "C" u32 sub_DllBattle_000593F8(void *a, Unk_DllBattle_Pair_0007D190 pair, u16 id, u32 b, u32 c);

static __forceinline u16 GetMoveId(const Unk_DllBattle_Mon_0007D190 *t, u8 i) {
    const Unk_DllBattle_Mon_0007D190 *t_s = t;
    u8 n = t_s->m_152;
    u32 k = i;
    if (n <= k) {
        sub_0014EA9C(0, 0, 0);
    }
    return t->m_116[k].m_6;
}

extern "C" u32 sub_DllBattle_0007D190(Unk_DllBattle_Obj_0007D190 *self, const s32 *arg1) {
    bool flag = *arg1 != 0;
    Unk_DllBattle_Pair_0007D190 pair;
    pair.m_0 = self->m_1c->m_19;
    pair.m_4 = self->m_20->m_19;
    u32 base = sub_DllBattle_000593F8(self->m_4, pair, self->m_c6, 1, flag);
    if (base != 0) {
        u32 n = self->m_1c->m_152;
        u32 result = 2;
        for (u32 i = 0; i < n; i++) {
            u16 id = GetMoveId(self->m_1c, i);
            { u8 *g_c4 = &self->m_c4; if ((*g_c4) == i) {
                continue;
            }
            if (sub_DllBattle_000593F8(self->m_4, pair, id, 1, flag) > base) {
                result = 1;
                break;
            } }
}
        return result;
    }
    return 0;
}
