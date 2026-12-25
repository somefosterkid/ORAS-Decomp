//@flags: fpreg
//! DllField:0x000A5F20 sub_DllField_000A5F20
#include "types.h"
#include "DllField/FieldUnitTurn.h"
#include "Unk_ModelNode3AF.h"


extern f32 data_005A5730;   // PI
extern const Mtx33f data_00672DEC;   // identity

extern "C" {
const Vec3 *sub_DllField_00000B78(u8 dir);
void sub_DllField_000038B8(field::mmodel::MoveModelBase *model, Mtx33f *out);
void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);
void sub_DllField_00003F90(field::mmodel::MoveModelBase *model, Mtx33f *out);
f32 sub_DllField_00001710(f32 x);
void sub_DllField_0008FA40(Mtx33f *out, const Mtx33f *in);
void sub_DllField_00001F88(field::mmodel::MoveModelBase *model, const Vec3 *dir);
void sub_DllField_00000B70(f32 *pSin, f32 *pCos, f32 fidx);
}

static __forceinline s32 TurnAsS32(f32 x) {
    Unk_FloatBits3AF b;
    b.f = x;
    return b.s;
}

static __forceinline u32 TurnAsU32(f32 x) {
    Unk_FloatBits3AF b;
    b.f = x;
    return b.u;
}

static __forceinline f32 TurnAcos(const f32 &x) {
    f32 r;
    if (TurnAsS32(x) >= 0x3f800000) {
        r = 0.0f;
    } else if (TurnAsU32(x) >= 0xbf800000) {
        r = data_005A5730;
    } else {
        r = sub_DllField_00001710(x);
    }
    return r;
}

static __forceinline void TurnRotY(Mtx33f *m, f32 rad) {
    f32 s, c;
    sub_DllField_00000B70(&s, &c, rad * 40.743664f);
    m->m[0][0] = c;
    m->m[0][1] = 0.0f;
    m->m[0][2] = s;
    m->m[1][0] = 0.0f;
    m->m[2][0] = -s;
    m->m[1][1] = 1.0f;
    m->m[1][2] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = c;
}

static __forceinline const f32 &TurnClamp(const f32 &x, const f32 &lo, const f32 &hi) {
    return hi <= x ? hi : (x <= lo ? lo : x);
}

static __forceinline const f32 &TurnClampGe(const f32 &x, const f32 &lo, const f32 &hi) {
    return x >= hi ? hi : (x <= lo ? lo : x);
}

static __forceinline void TurnClearHi(FieldUnitTurnView *self) {
    self->m_flagsHi = 0;
}

extern "C" void sub_DllField_000A5F20(FieldUnitTurnView *self, FieldUnitTurnInput *input) {
    f32 limit;
    Mtx33f view;
    Mtx33f mtx;
    Mtx33f rot;
    Vec3 facing;
    Vec3 next;
    Vec3 goal;
    Vec3 now;
    f32 walk = 0.10471976f;
    f32 run = 0.38397244f;
    if (!input->m_run) {
        f32 ratio = TurnClampGe(self->m_frames * (1.0f / 15.0f), 0.3f, 1.0f);
        limit = ratio * walk;
        self->m_step = 1;
    } else {
        f32 ratio = TurnClamp(self->m_frames, 0.3f, 1.0f);
        limit = ratio * run;
        self->m_step = 2;
    }
    TurnClearHi(self);

    facing = self->m_facing;
    const Vec3 *dir = sub_DllField_00000B78(self->m_dir);
    sub_DllField_000038B8(self->m_model, &mtx);
    sub_DllField_00000B80(&now, &mtx, &facing);
    sub_DllField_0009224C(&now, &now);
    sub_DllField_00003F90(self->m_model, &view);
    sub_DllField_00000B80(&goal, &view, dir);
    sub_DllField_0009224C(&goal, &goal);

    f32 angle = TurnAcos(now.x * goal.x + now.y * goal.y + now.z * goal.z);
    f32 side = now.z * goal.x - now.x * goal.z;
    if (angle < limit) {
        sub_DllField_0008FA40(&mtx, &mtx);
        sub_DllField_00000B80(&self->m_facing, &mtx, &goal);
        sub_DllField_0009224C(&self->m_facing, &self->m_facing);
        if (self->m_96 != 9) {
            if (self->m_flagsLo == 0) {
                sub_DllField_00001F88(self->m_model, &self->m_facing);
            }
            self->m_96 = 9;
            self->m_97 = 9;
        }
    } else {
        rot = data_00672DEC;
        if (side >= 0.0f) {
        } else {
            limit = -limit;
        }
        TurnRotY(&rot, limit);
        sub_DllField_00000B80(&next, &rot, &facing);
        sub_DllField_0009224C(&next, &next);
        self->m_facing = next;
    }
}
