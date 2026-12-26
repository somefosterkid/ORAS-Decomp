//@flags: fpreg
//! DllBattle:0x0008C62C sub_DllBattle_0008C62C
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "MathTypes.h"

void f_DllBattle_0005CEF0(void* host, Unk_DllBattle_FxEntity* e, float a, float b, float c, float d, s32 range, u32 flag);

extern "C" void sub_DllBattle_0008C62C(Unk_DllBattle_ArgReader* r, Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;  // needed for the match
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    u32 type;
    float f0;
    float f1;
    Vec2f v;
    u32 flag;
    sub_003C4E88(r, &type, 1);
    sub_003C4E64(r, &f0, 1);
    sub_003C4E64(r, &f1, 1);
    sub_003C4E64(r, &v.x, 1);
    sub_003C4E64(r, &v.y, 1);
    sub_003C4E88(r, &flag, 1);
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
            f_DllBattle_0005CEF0(obj->m_194, e, f0, f1, v.x * 360.0f, v.y * 360.0f, range, flag);
        }
        i++;
    } while (i < n);
}
