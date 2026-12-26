//@flags: fpreg
//! DllFieldEventEntranceIn:0x00001184 sub_DllFieldEventEntranceIn_00001184
// twin of DllFieldEventEntranceIn:0x00000AA4 sub_DllFieldEventEntranceIn_00000AA4 (tools/g6/twinxfer.py, distance 0)
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
#include <math.h>
#include "NwMath.h"
static inline Vec3 Cross(Vec3 a, const Vec3& b) {
    Vec3 r;
    r.x = a.y;
    r.y = a.z;
    r.z = a.x;
    r.x *= b.z;
    r.y *= b.x;
    r.z *= b.y;
    r.x -= a.z * b.y;
    r.y -= a.x * b.z;
    r.z -= a.y * b.x;
    return r;
}
static inline void Mk(Mtx34* m, const Vec3& up, const Vec3& dir, const Vec3& pos) {
    Vec3 side = Cross(up, dir);
    m->m[0][0] = side.x;
    m->m[0][1] = up.x;
    m->m[0][2] = dir.x;
    m->m[0][3] = pos.x;
    m->m[1][0] = side.y;
    m->m[1][1] = up.y;
    m->m[1][2] = dir.y;
    m->m[1][3] = pos.y;
    m->m[2][0] = side.z;
    m->m[2][1] = up.z;
    m->m[2][2] = dir.z;
    m->m[2][3] = pos.z;
}
static inline void Look(Unk_CamKey& next, const Unk_EntranceInLookEvent* self) {
    Unk_CamActor* actor = sub_DllFieldEventEntranceIn_000001B8(self->m_work1C);
    Unk_CamModel* model = actor->m_c;
    Mtx34 m;
    Vec3 pos;
    Vec3 dir;
    Vec3 *pos_at = &pos;
    sub_DllFieldEventEntranceIn_000001E8(actor, pos_at);
    sub_DllFieldEventEntranceIn_000001F0(model, &dir);
    dir.y = 0.0f;
    nw::math::VEC3Normalize(&dir, &dir);
    Mk(&m, data_00672DB8, dir, pos);
    Vec3 eyeIn = self->m_eye24;
    Vec3 eye;
    sub_DllFieldEventEntranceIn_000001F8(&eye, &m, &eyeIn);
    Vec3 at;
    Vec3 atIn = self->m_at30;
    Mtx34 *v_at = &m;
    sub_DllFieldEventEntranceIn_000001F8(&at, v_at, &atIn);
    next.m_pos4 = eye;
    next.m_target10 = at;
    next.m_fov1C = (f32)self->m_fov3C;
}
static inline void TwinHeld(Unk_CamBlend blend, int kHeld)
{
    blend.m_on4 = kHeld;
}

extern "C" void sub_DllFieldEventEntranceIn_00001184(Unk_EntranceInLookEvent* self) {
    Unk_CamController* ctl = &reinterpret_cast<Unk_CamController *>(sub_DllFieldEventEntranceIn_000001D0(self->m_work1C)->m_aa0->m_1a4)[0];
    Unk_CamKey key;
    Unk_EntranceInLookEvent* self_in = self;
    sub_DllFieldEventEntranceIn_000001E0(ctl, &key);
    Unk_CamKey next = key;
    Look(next, self_in);
    Unk_CamBlend blend;
    blend.m_flagC = 0;
    blend.m_frame0 = 0;
    blend.m_frames2 = self_in->m_frames3E;
    TwinHeld(blend, 1);
    blend.m_rate8 = 0.0f;
    sub_DllFieldEventEntranceIn_00000200(&ctl->m_cur0, &key, 0x26);
    sub_DllFieldEventEntranceIn_00000200(&ctl->m_next28, &next, 0x26);
    sub_DllFieldEventEntranceIn_00000208(ctl, &blend);
}