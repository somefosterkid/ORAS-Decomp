//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00034A0C.cpp
#include "DllBattle/upstream/f_DllBattle_00034A0C.h"

//! DllBattle:0x00034A0C f_DllBattle_00034A0C
extern "C" Unk_PointModel* f_DllBattle_00074614(void* models, u32 which);
extern "C" void f_DllBattle_00000CA0(u8 sound, const Vec3* speed);
extern "C" void f_DllBattle_00000CA8(u8 sound, const Vec3* pos);
static inline Vec3 Sum(const Vec3& a, const Vec3& b) { f32 y = a.y + b.y; f32 x = a.x + b.x; f32 z = a.z + b.z; Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
static inline Vec3 Minus(Vec3 a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

extern "C" void f_DllBattle_00034A0C(Unk_SoundActor* me) {
    if (me->m_frames > 0 || me->m_once != 0) {
        if (me->m_point != 0xFF) {
            Vec3Init at;
            f_DllBattle_00074614(me->m_models, me->m_point)->GetPoint(me->m_pointIndex, &at);
            me->SetPos(&at);
        } else if (me->m_target != 0) {
            me->SetPos(me->m_target->GetPos());
        }
        me->m_once = 0;
        me->m_frames--;
    } else {
        me->m_point = 0xFF;
        me->m_target = 0;
    }
    const Vec3& at = *me->GetPos();
    Vec3 pos = Sum(at, *me->GetOffset());
    if (me->m_moved) {
        Vec3 speed = Minus(pos, me->m_last);
        f_DllBattle_00000CA0(me->m_sound, &speed);
        me->m_moved = 0;
    } else {
        Vec3Init speed(0.0f, 0.0f, 0.0f);
        f_DllBattle_00000CA0(me->m_sound, &speed);
    }
    if (me->IsPlaying()) {
        f_DllBattle_00000CA8(me->m_sound, &pos);
        me->m_last = pos;
        me->Moved();
    }
}
