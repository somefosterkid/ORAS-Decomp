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

//! DllBattle:0x00090780 Unk_DllBattle_ArgReader::argAttach
void Unk_DllBattle_ArgReader::argAttach(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    u32 idx = c->m_c;
    u32 id;
    u32 a;
    float off[3];
    u32 flags;
    sub_003C4E88(this, &id, 1);
    sub_003C4E88(this, &a, 1);
    sub_003C4F88(this, off, 1);
    sub_003C4E88(this, &flags, 1);
    float pos[3];
    float scale[1];
    Unk_DllBattle_EffRot rot;
    s32 n = o->m_460[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity* e = o->m_44c[idx][i];
        f_DllBattle_0005AA20(o, f_DllBattle_0007466C(o, id, i, 0), a, off, pos, scale, &rot, flags, 0);
        if (e) {
            pos[0] = pos[0] + off[0];
            pos[1] = pos[1] + off[1];
            pos[2] = pos[2] + off[2];
            if (flags & 1) {
                e->vf17(&rot, 1);
                e->vf23(scale[0]);
            }
            if (range == 0) {
                e->vf3(pos);
            } else {
                f_DllBattle_0005D04C(o->m_194, e, e->vf2(), pos, range);
            }
        }
    }
}

// DllBattle:0x0008CCFC argAddPosSign: DIFFER, game hoists o+0x200 into sl before the loop (ldrb [sl,#0x61]); 6 forms + permute tried
