//@flags: fpreg
//! DllBattle:0x00089FF0 sub_DllBattle_00089FF0
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "MathTypes.h"

void f_DllBattle_0005D0E8(void* host, Unk_DllBattle_FxEntity* e, const float* a, float f0, const float* b, float f1, s32 range);
extern "C" void sub_DllBattle_00001C58(void* p, const Vec4* v);
extern "C" void sub_DllBattle_00001CB8(void* p);

extern "C" void sub_DllBattle_00089FF0(Unk_DllBattle_ArgReader* r, Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;  // needed for the match
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    u32 type;
    float pos[3];
    float f0;
    float axis[3];
    float f1;
    sub_003C4E88(r, &type, 1);
    sub_003C4F88(r, pos, 1);
    sub_003C4E64(r, &f0, 1);
    sub_003C4F88(r, axis, 1);
    sub_003C4E64(r, &f1, 1);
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
        if (range == 0) {
            if (f1 == 0.0f) {
                sub_DllBattle_00001CB8(e->m_164);
            } else {
                Vec4 turn;
                turn.x = axis[0];
                turn.y = axis[1];
                turn.z = axis[2];
                sub_DllBattle_00001C58(e->m_164, &turn);
            }
        } else {
            f_DllBattle_0005D0E8(obj->m_194, e, pos, f0, axis, f1, range);
        }
    }
        i++;
    } while (i < n);
}
