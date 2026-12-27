//~ DllBattle:0x0008D6F4 _ZN23Unk_DllBattle_ArgReader11argFxAddPosEP19Unk_DllBattle_FxObjPK20Unk_DllBattle_ArgCtx
#include "DllBattle/Unk_DllBattle_ArgReader.h"

void Unk_DllBattle_ArgReader::argFxAddPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;  // needed for the match
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    Vec3 pos;
    u32 type;
    Vec3 off;
    sub_003C4E88(this, &type, 1);
    sub_003C4F88(this, &off.x, 1);
    Unk_DllBattle_FxEntity* e;
    s32 n = 1;
    s32 i;
    if (type == 1) {
        n = f_DllBattle_0005BA64(obj, 0);
        i = 0;
        if (n <= 0) return;
    } else {
        i = 0;
    }
    do {
        Unk_DllBattle_FxObj* o2 = obj;  // needed for the match
        s32 k = i;
        e = f_DllBattle_00074614(o2, f_DllBattle_0007466C(obj, type, k, 0));
        if (e && e->vf38()) {
            const float* p = e->vf2();
            pos.Set(off.x + p[0], off.y + p[1], off.z + p[2]);
            if (range == 0) {
                e->vf3(&pos.x);
            } else {
                f_DllBattle_0005D04C(obj->m_194, e, e->vf2(), &pos.x, range);
            }
        }
        i++;
    } while (i < n);
}
