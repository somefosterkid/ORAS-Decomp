//@flags: fpreg
#include "DllField/Unk_DllField_CamLook.h"
#include <math.h>
#include "NwMath.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline void Scale(Vec3* out, const Vec3* in, f32 s) {
    f32 s_s = s;
    f32 x = in->x * s;
    f32 y = in->y * s_s;
    f32 z = in->z * s_s;
    out->x = x;
    out->y = y;
    out->z = z;
}
static inline void Norm(Vec3* out, const Vec3* p) {
    nw::math::VEC3Normalize(out, p);
}
static inline void Cross(Vec3* out, Vec3 a, const Vec3* b) {
    out->x = a.y * b->z - a.z * b->y;
    out->y = a.z * b->x - a.x * b->z;
    out->z = a.x * b->y - a.y * b->x;
}
static inline void Cross(Vec3* out, const Vec3* a, const Vec3* b) { Cross(out, *a, b); }
static inline void MtxCols(Mtx34* m, Vec3 side, const Vec3& up, Vec3 dir, const Vec3& pos) {
    m->m[0][0] = side.x;
    m->m[0][1] = up.x;
    m->m[0][2] = dir.x;
    Mtx34* v_in = m;
    v_in->m[0][3] = pos.x;
    m->m[1][0] = side.y;
    m->m[1][1] = up.y;
    m->m[1][2] = dir.y;
    m->m[1][3] = pos.y;
    m->m[2][0] = side.z;
    m->m[2][1] = up.z;
    m->m[2][2] = dir.z;
    m->m[2][3] = pos.z;
}
//! DllField:0x00032D74 sub_DllField_00032D74
extern "C" void sub_DllField_00032D74(Unk_CamLookEvent* self) {
    Unk_CamController* ctl = (Unk_CamController*)self->m_work1C->Get100()->m_aa0->m_1a4;
    Unk_CamKey key;
    sub_DllField_00001C18(ctl, &key);
    FieldMgr164* actor = self->m_work1C->Get164();
    FieldMoveActor* model = actor->m_c;
    Vec3 pos;
    Vec3 dir;
    sub_DllField_000897F4(actor, &pos);
    sub_DllField_00001378(model, &dir);
    dir.y = 0.0f;
    nw::math::VEC3Normalize(&dir, &dir);
    Scale(&dir, &dir, -1.0f);
    Mtx34 m;
    const Vec3& up = data_00672DB8;
    Vec3 side;
    Cross(&side, &up, &dir);
    MtxCols(&m, side, up, dir, pos);
    Vec3 eye;
    Vec3 eyeIn = self->m_eye24;
    sub_DllField_00001D08(&eye, &m, &eyeIn);
    Vec3 at;
    Vec3 atIn = self->m_at30;
    sub_DllField_00001D08(&at, &m, &atIn);
    key.m_pos4 = eye;
    key.m_target10 = at;
    key.m_fov1C = (f32)self->m_fov3C;
    Unk_CamKey next;
    sub_DllField_00001858((FieldRec *)(&next));
    next.m_flag25 = 1;
    Unk_CamBlend blend;
    blend.m_flagC = 0;
    blend.m_frame0 = 0;
    blend.m_frames2 = self->m_frames3E;
    blend.m_on4 = 1;
    blend.m_rate8 = 0.0f;
    sub_DllField_00000E68(&ctl->m_cur0, &key, 0x26);
    sub_DllField_00000E68(&ctl->m_next28, &next, 0x26);
    sub_DllField_00001C20(ctl, &blend);
}
