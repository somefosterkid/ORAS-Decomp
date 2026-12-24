//! DllBattle:0x00086274 Unk_DllBattle_ArgReader::argFxAddTurn
#include "DllBattle/Unk_DllBattle_ArgReader.h"

void Unk_DllBattle_ArgReader::argFxAddTurn(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    float y;
    Unk_DllBattle_FxObj* obj = o;
    const Unk_DllBattle_ArgCtx* ctx = c;
    s32 range = ctx->m_4.m_end - ctx->m_4.m_begin;
    float pos[3];
    u32 type;
    float off[3];
    u32 flag;
    sub_003C4E88(this, &type, 1);
    sub_003C4F88(this, off, 1);
    sub_003C4E88(this, &flag, 1);
    Unk_DllBattle_FxEntity* e;
    s32 n = 1;
    off[0] = off[0] * 0.017453292f;
    off[1] = off[1] * 0.017453292f;
    off[2] = off[2] * 0.017453292f;
    s32 i;
    if (type == 1) {
        n = f_DllBattle_0005BA64(obj, 0);
        i = 0;
        if (n <= 0) {
            return;
        }
    } else {
        i = 0;
    }
    do {
        Unk_DllBattle_FxObj* o2 = obj;
        s32 k = i;
        e = f_DllBattle_00074614(o2, f_DllBattle_0007466C(obj, type, k, 0));
        if (e && e->vf38()) {
            const float* p = e->vf19();
            y = off[1] + p[1];
            float z = off[2] + p[2];
            float x = off[0] + p[0];
            pos[0] = x;
            pos[1] = y;
            pos[2] = z;
            if (range == 0) {
                e->vf22(pos);
            } else {
                const float* turn = e->vf19();
                const float* from = turn;
                f_DllBattle_0005907C(obj->m_194, e, from, pos, range);
            }
        }
        i++;
    } while (i < n);
}
