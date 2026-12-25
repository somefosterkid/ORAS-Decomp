//! DllBattle:0x0008C34C Unk_DllBattle_ArgReader::argFxAddTurnAt
#include "DllBattle/Unk_DllBattle_ArgReader.h"

void Unk_DllBattle_ArgReader::argFxAddTurnAt(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    float off[3];
    u32 type;
    float pos[3];
    u32 flag;
    sub_003C4E88(this, &type, 1);
    sub_003C4F88(this, off, 1);
    sub_003C4E88(this, &flag, 1);
    off[0] = off[0] * 0.017453292f;
    off[1] = off[1] * 0.017453292f;
    off[2] = off[2] * 0.017453292f;
    Unk_DllBattle_FxEntity* e = obj->m_100[type & 0xff];
    if (e && e->vf38()) {
        const float* p = e->vf19();
        float x = off[0];
        float y = off[1];
        float z = off[2];
        y += p[1];
        x += p[0];
        z += p[2];
        pos[0] = x;
        pos[1] = y;
        pos[2] = z;
        if (range == 0) {
            e->vf22(pos);
        } else {
            f_DllBattle_0005907C(obj->m_194, e, e->vf19(), pos, range);
        }
    }
}
