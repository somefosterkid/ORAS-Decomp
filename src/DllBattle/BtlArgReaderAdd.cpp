//@flags: fpreg
#include "DllBattle/Unk_DllBattle_ArgReader.h"

//! DllBattle:0x0008CDEC Unk_DllBattle_ArgReader::argAddPos
void Unk_DllBattle_ArgReader::argAddPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_ArgReader* t_ = this;
    const Unk_DllBattle_ArgCtx* tmp;
    Unk_DllBattle_FxObj*o_c = o;
    tmp = c;
    float v[3];
    s32 range = tmp->m_4.m_end - tmp->m_4.m_begin;
    u32 idx = tmp->m_c;
    sub_003C4F88(t_, v, 1);
    s32 n = o_c->m_460[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity* e = o->m_44c[idx][i];
        if (e) {
            const float* p = e->vf2();
            v[0] = v[0] + p[0];
            v[1] = v[1] + p[1];
            v[2] = v[2] + p[2];
            if (range == 0) {
                e->vf3(v);
            } else {
                const float* q = e->vf2();
                const float* a_94 = q;
                f_DllBattle_0005D04C(o_c->m_194, e, a_94, v, range);
            }
        }
    }
}

// DllBattle:0x0008CCFC argAddPosSign: DIFFER, game hoists o+0x200 into sl before the loop (ldrb [sl,#0x61]); 6 forms + permute tried
