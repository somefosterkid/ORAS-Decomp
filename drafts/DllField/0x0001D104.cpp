//@flags: fpreg
//! DllField:0x0001D104 sub_DllField_0001D104
#include "types.h"
#include "DllField/Unk_DllField_this_0001CE84.h"
#include "DllField/Unk_DllField_CamUpdate.h"

struct Unk_DllField_flow_0001BBFC_A2;
class Unk_DllField_vtable_00107604;

extern "C" {
extern const u32 data_000EB918;
void sub_DllField_000894EC(Unk_DllField_vtable_00107604 *a0, Unk_DllField_flow_0001BBFC_A2 *a1, const Vec3 *pos);
void sub_DllField_0001D974(f32 *a, Unk_DllField_CamTarget *target, s32 reset, s32 a3, s32 mode, f32 dt);
void sub_DllField_0002F9EC(f32 *set, const f32 *m);
void sub_DllField_00029944(f32 *a, f32 *b, s32 mode, f32 dt);
f32 sub_DllField_00000EC8(Unk_DllField_vtable_00107604 *a0);
void sub_DllField_000260F8(f32 *self, Unk_DllField_CamWork *work, f32 *a2, f32 *a3, const Unk_DllField_CamState *prev, f32 *a5, f32 *a6, f32 *a7, s32 mode);
void sub_DllField_00029F54(f32 *self, Vec3 *pos, f32 *a2, f32 *a3, f32 *a4, f32 *a5, s32 mode);
void sub_DllField_0008C2D4(Vec3 *pos, f32 *a1, nw::lyt::Vec2 v, f32 c, f32 d);
void sub_DllField_0008CC9C(Vec3 *self, f32 *a1, f32 *a2, f32 *a3, Vec3 *pos, s32 first, f32 dt);
void sub_DllField_0002A444(f32 *self, Vec3 *pos, f32 *a2, const Vec3 *old, f32 *a4, s32 a5, s32 mode, nw::lyt::Vec2 v, f32 dt);
Vec3Ret sub_DllField_00000B80(const Vec3 &a, const Vec3 &b);
void sub_DllField_0008C114(Vec3 *pos, const Vec3 *p);
void sub_DllField_0002A328(f32 *self, Vec3 *pos, Vec3 *a2, const Vec3 *old, s32 mode, f32 dt);
void sub_DllField_00027E10(f32 *self, Vec3 *pos, const Vec3 *prev, f32 *a3, f32 *a4, f32 *a5, s32 mode, f32 dt);
s32 sub_DllField_00025B8C(f32 *self, Vec3 *hit, f32 *a2, f32 *a3, Unk_DllField_CamWork *work, Vec3 *pos, const Vec3 *prev, s32 first, s32 mode, f32 dt);
void sub_DllField_0001C134(Vec3 *self, const Vec3 *p);
void sub_DllField_0002A774(f32 *self, const Vec3 *a, const Vec3 *b);
void sub_DllField_00000F00(f32 *self, f32 v);
void sub_main_003F0AA4(Mtx33f *m, s32 a1, const Vec3 *angle, s32 a3, const u32 *table);
void sub_DllField_0001CED4(Unk_DllField_this_0001CE84 *self);
void sub_DllField_00025504(f32 *self, const Mtx34 *m, const Unk_DllField_CamState *prev, Unk_DllField_CamWork *work, s32 first, s32 mode, f32 dt);
void sub_DllField_00000ED0(Unk_DllField_vtable_00107604 *a0, const Vec3 *pos);
void sub_DllField_00000ED8(Unk_DllField_vtable_00107604 *a0, const Vec3 *target);
void sub_DllField_00000EE0(Unk_DllField_vtable_00107604 *a0, const Vec3 *up);
void sub_DllField_00000EE8(Unk_DllField_vtable_00107604 *a0, f32 fovy);
void sub_DllField_00000F98(Unk_DllField_vtable_00107604 *a0, f32 v);
}

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
static __forceinline Vec3 VecAdd(const Vec3 &a, const Vec3 &b) { return MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3 VecScale(const Vec3 &a, f32 s) { return MakeVec3(a.x * s, a.y * s, a.z * s); }

static __forceinline void Part1(Unk_DllField_CamState *obj1, Unk_DllField_this_0001CE84 *self_1) {
    {
        const Vec3Init angle ( obj1-> m_2C , obj1-> m_30 , obj1-> m_34 ) ;
        s32 kept = 0;
        sub_main_003F0AA4 ( & obj1-> m_rot , kept , & angle , 1 , & data_000EB918 ) ;
    }
    sub_DllField_0001CED4 ( self_1 ) ;
}
extern "C" void sub_DllField_0001D104(Unk_DllField_this_0001CE84 *self, Unk_DllField_vtable_00107604 *arg1,
                                     Unk_DllField_flow_0001BBFC_A2 *arg2, Unk_DllField_CamTarget *target, f32 dt, s32 frame) {
    if (self->m_4 != -1) {
        if (self->m_4 == 0) {
            Vec3 at;
            target->GetPosition(&at);
            sub_DllField_000894EC(arg1, arg2, &at);
        }
        const Unk_DllField_CamState prev = self->m_state;
        Unk_DllField_CamTarget * target_in = target;
        Unk_DllField_CamWork work;
        sub_DllField_0001D974(&self->m_68, target_in, self->m_4 == 0 && self->m_5 == 1, frame, self->m_4, dt);
        sub_DllField_0002F9EC(&self->m_3C8, &self->m_68);
        sub_DllField_00029944(&self->m_E8, &self->m_68, self->m_4, dt);
        self->m_state.m_fovy = self->m_12C;
        self->m_state.m_64 = sub_DllField_00000EC8(arg1);
        self->m_1B4 = self->m_158 * self->m_E0;
        {
            Unk_DllField_this_0001CE84 * arg3_8 = self;
            Unk_DllField_this_0001CE84 * h0 = arg3_8;
            sub_DllField_000260F8(&self->m_354, &work, &self->m_68, &self->m_21C, &prev, &self->m_17C.x, &self->m_18C, &self->m_E8, h0->m_4);
        }
        sub_DllField_00029F54(&self->m_17C.x, &self->m_state.m_pos, &self->m_68, &self->m_21C, &self->m_E8, &self->m_3C8, self->m_4);
        if (self->m_4 == 0) {
            sub_DllField_0008C2D4(&self->m_state.m_pos, &self->m_A8, self->m_17C, 0.0f, self->m_1B4);
        }
        const Vec3 old = self->m_1B8;
        {
            nw::lyt::Vec2 speed;
            f32 dt_in_2 = dt;
            sub_DllField_0008CC9C(&self->m_1B8, &speed.x, &speed.y, &self->m_A8, &self->m_state.m_pos, self->m_4 == 0, dt_in_2);
            const Vec3 *old_at = &old;
            sub_DllField_0002A444(&self->m_21C, &self->m_state.m_pos, &self->m_68, old_at, &self->m_E8, self->m_3E8, self->m_4, speed, dt);
        }
        {
            const Vec3 aim = VecAdd(self->m_1B8, sub_DllField_00000B80(self->m_270, self->m_248));
            const Vec3 *aim_at = &aim;
            sub_DllField_0008C114(&self->m_state.m_pos, aim_at);
        }
        sub_DllField_0002A328(&self->m_18C, &self->m_state.m_pos, &self->m_1B8, &old, self->m_4, dt);
        sub_DllField_00027E10(&self->m_2C0, &self->m_state.m_pos, &prev.m_pos, &self->m_68, &self->m_17C.x, &self->m_E8, self->m_4, dt);
        Unk_DllField_vtable_00107604 * arg1_in_2 = arg1;
        const s32 first = self->m_178 == 1;
        Vec3 hit;
        if (sub_DllField_00025B8C(&self->m_354, &hit, &self->m_68, &self->m_21C, &work, &self->m_state.m_pos, &prev.m_20, first, self->m_4, dt)) {
            sub_DllField_0001C134(&self->m_state.m_pos, &hit);
            sub_DllField_0002A774(&self->m_21C, &self->m_state.m_14, &self->m_1B8);
            sub_DllField_00000F00(&self->m_18C, self->m_state.m_38);
        }
        self->m_state.m_34 = 0.0f;
        Part1(&self->m_state, self);
        {
            Mtx34 mtx;
            mtx.m[0][0] = self->m_state.m_rot.m[0][0];
            mtx.m[0][1] = self->m_state.m_rot.m[0][1];
            mtx.m[0][2] = self->m_state.m_rot.m[0][2];
            mtx.m[0][3] = self->m_state.m_pos.x;
            mtx.m[1][0] = self->m_state.m_rot.m[1][0];
            mtx.m[1][1] = self->m_state.m_rot.m[1][1];
            mtx.m[1][2] = self->m_state.m_rot.m[1][2];
            mtx.m[1][3] = self->m_state.m_pos.y;
            mtx.m[2][0] = self->m_state.m_rot.m[2][0];
            mtx.m[2][1] = self->m_state.m_rot.m[2][1];
            mtx.m[2][2] = self->m_state.m_rot.m[2][2];
            mtx.m[2][3] = self->m_state.m_pos.z;
            sub_DllField_00025504(&self->m_354, &mtx, &prev, &work, first, self->m_4, dt);
            {
                Vec3 pos;
                pos.x = mtx.m[0][3];
                pos.y = mtx.m[1][3];
                pos.z = mtx.m[2][3];
                const Vec3 dir = MakeVec3(mtx.m[0][2], mtx.m[1][2], mtx.m[2][2]);
                Vec3 up;
                up.x = mtx.m[0][1];
                up.y = mtx.m[1][1];
                up.z = mtx.m[2][1];
                const f32 dist = self->m_state.m_38;
                const Vec3 at = VecAdd(pos, VecScale(dir, dist));
                sub_DllField_00000ED0(arg1_in_2, &pos);
                sub_DllField_00000ED8(arg1_in_2, &at);
                sub_DllField_00000EE0(arg1_in_2, &up);
                sub_DllField_00000EE8(arg1_in_2, self->m_state.m_fovy);
            }
        }
        f32 near = 4.0f;
        f32 h1 = 7.0f;
        if (!first) {
            near = h1;
        }
        sub_DllField_00000F98(arg1_in_2, near);
        self->m_4 = 1;
    }
}
