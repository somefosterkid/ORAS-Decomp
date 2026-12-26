//@flags: fpreg
//! DllBattle:0x0008E7FC sub_DllBattle_0008E7FC
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
extern "C" void sub_DllBattle_0005D04C(void *, Unk_DllBattle_EffObj *, u32, f32 *, int);

static __forceinline void Step1(Unk_DllBattle_ArgReader *r, Unk_DllBattle_FxObj *o, const Unk_DllBattle_ArgCtx *c) {
    Unk_DllBattle_FxObj * o_in = o;
s32 range = c->m_4.m_end - c->m_4.m_begin;
    u32 idx = c->m_c;
    Vec3 base;
    Vec3 v;
    sub_003C4F88(r, &base.x, 1);
    s32 n = o_in->m_2d8[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity *e = (i < o_in->m_2d8[idx]) ? o_in->m_300[idx][i] : 0;
        v = base;
        if (idx < 10 && e != 0) {
            const float *p = e->vf2();
            v.x = v.x + p[0];
            v.y = v.y + p[1];
            v.z = v.z + p[2];
            if (range == 0) {
                e->vf3(&v.x);
            } else {
                const float *q = e->vf2();
                sub_DllBattle_0005D04C(o_in->m_194, (Unk_DllBattle_EffObj *)(e), (u32)(q), &v.x, range);
            }
        }
    }
}
extern "C" void sub_DllBattle_0008E7FC(Unk_DllBattle_ArgReader *r, Unk_DllBattle_FxObj *o, const Unk_DllBattle_ArgCtx *c)
{
    Step1(r, o, c);
}
