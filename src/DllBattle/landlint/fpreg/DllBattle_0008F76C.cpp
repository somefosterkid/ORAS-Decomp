//@flags: fpreg
//! DllBattle:0x0008F76C sub_DllBattle_0008F76C
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "MathTypes.h"

void f_DllBattle_0005D0E8(void* host, Unk_DllBattle_FxEntity* e, const float* a, float f0, const float* b, float f1, s32 range);
extern "C" void sub_DllBattle_00001C58(void* p, const Vec4* v);
extern "C" void sub_DllBattle_00001CB8(void* p);

extern "C" void sub_DllBattle_0008F76C(Unk_DllBattle_ArgReader* r, Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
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
    Unk_DllBattle_FxEntity* e = obj->m_100[(u8)type];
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
}
