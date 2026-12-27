//@flags: fpreg
//! DllField:0x00025B8C sub_DllField_00025B8C
#include "types.h"
#include "DllField/Unk_DllField_00025B8C.h"

typedef Unk_DllField_00025B8C_Self Self;
typedef Unk_DllField_00025B8C_Work Work;

extern "C" {
s32 sub_DllField_00001718(const Unk_TriMesh_004EE128<Vec3> *mesh, Unk_TriHit_004EE128<Vec3> *out, s32 maxNum, const BBox3 *query);
void sub_DllField_000259F0(f32 radius, Self *self, Vec3 *pos, Vec3 *normal, Work *work, const Unk_TriHit_004EE128<Vec3> *tris, s32 num, const Unk_DllField_000259F0_Target *target);
s32 sub_DllField_000016F8(Vec3 *hit, s32 a1, s32 a2, const Vec3 *start, const Vec3 *end, const Unk_TriHit_004EE128<Vec3> *tris, s32 num);
void sub_DllField_00089B9C(Vec3 *pos, const Vec3 *hit, const Vec3 *start, const Vec3 *dir, f32 radius);
f32 sub_DllField_00001720(Unk_sub_main_003EBB34_Arg0 *timer, s32 a1, f32 dt);
void sub_DllField_0008D2AC(Vec3 *dst, const Vec3 *a, const Vec3 *b, f32 t);
void sub_DllField_00000FA8(Unk_sub_main_003EBB34_Arg0 *timer, f32 v);
s32 sub_DllField_000253CC(Self *self, Work *work, Unk_TriHit_004EE128<Vec3> *tris, s32 num, const Vec3 *prev, s32 a5, s32 a6, s32 first);
}

static __forceinline void Expand(f32 &mn, f32 &mx, f32 v) {
    if (mx < v) {
        mx = v;
    } else {
        mn = mn <= v ? mn : v;
    }
}

static __forceinline void MakeBox(BBox3 &box, const Work *work, s32 num) {
    box.max = work->m_hits[0];
    box.min.x = box.max.x;
    box.min.y = box.max.y;
    box.min.z = box.max.z;
    for (s32 i = 1; i < num; i++) {
        const f32 x = work->m_hits[i].x;
        if (box.max.x < x) {
            box.max.x = x;
        } else {
            box.min.x = x < box.min.x ? x : box.min.x;
        }
        const f32 y = work->m_hits[i].y;
        if (box.max.y < y) {
            box.max.y = y;
        } else {
            box.min.y = y < box.min.y ? y : box.min.y;
        }
        const f32 z = work->m_hits[i].z;
        if (box.max.z < z) {
            box.max.z = z;
        } else {
            box.min.z = z < box.min.z ? z : box.min.z;
        }
    }
}
static __forceinline void Grow(BBox3 *box, const Vec3 &margin) {
    BBox3 * box_in = box;
    box_in->min.x -= margin.x;
    box->min.y -= margin.y;
    box->min.z -= margin.z;
    box->max.x += margin.x;
    box->max.y += margin.y;
    box->max.z += margin.z;
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    const f32 x = a.x - b.x;
    const f32 y = a.y - b.y;
    const f32 z = a.z - b.z;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    const f32 y = a.y + b.y;
    const f32 x = a.x + b.x;
    const f32 z = a.z + b.z;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline Vec3 Scale(const Vec3 &a, f32 s) {
    f32 s_in = s;
    const f32 x = a.x * s_in;
    const f32 y = a.y * s;
    const f32 z = a.z * s;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void Update(Unk_DllField_00025B8C_State *state, const s32 &mode, s32 old, const s32 &blocked, f32 dt) {
    if (mode == 0) {
        state->m_49 = 0;
        state->m_4C = 0.0f;
        state->m_50 = 0.0f;
        return;
    }
    if (old != 0) {
        state->m_4C = 0.0f;
    }
    if (blocked) {
        state->m_49 = 1;
        state->m_4C = 0.5f;
        state->m_50 = state->m_38;
        return;
    }
    if (state->m_4C > 0.0f) {
        state->m_49 = 1;
        state->m_4C -= dt;
    } else {
        state->m_49 = 0;
    }
}

extern "C" bool sub_DllField_00025B8C(Self *self, Vec3 *out, const Unk_DllField_00025B8C_Src *src, Unk_DllField_00025B8C_State *state, f32 dt,
                                   Work *work, const Unk_DllField_000259F0_Target *pos, const Vec3 *prev, s32 first, s32 mode) {
    bool result = false;
    const s32 old = self->m_50;
    self->m_50 = 0;
    s32 blocked = 0;
    if (self->m_mesh.nodes != 0) {
        work->m_hits[5].x = src->m_1C;
        work->m_hits[5].y = src->m_2C;
        work->m_hits[5].z = src->m_3C;
        work->m_hits[5].y = pos->m_C.y;
        work->m_hits[6] = pos->m_C;
        work->m_hits[7] = pos->m_0;
        BBox3 box;
        MakeBox(box, work, 8);
        const f32 &k = 8.0f;
        const f32 &k_2 = 8.0f;
        const f32 &k_3 = 8.0f;
        Grow(&box, Vec3Init(k, k_2, k_3));
        work->m_num = sub_DllField_00001718(&self->m_mesh, work->m_tris, 0x80, &box);
        const Vec3 &eye = work->m_hits[1];
        const Vec3 &goal = work->m_hits[7];
        Vec3 start;
        Vec3 normal;
        sub_DllField_000259F0(6.0f, self, &start, &normal, work, work->m_tris, work->m_num, pos);
        {
            Vec3 end = Add(goal, Scale(normal, 2.0f));
            Vec3 hit;
            if (sub_DllField_000016F8(&hit, 0, 0, &start, &end, work->m_tris, work->m_num)) {
                Vec3 a;
                sub_DllField_00089B9C(&a, &hit, &start, &normal, 2.0f);
                *out = a;
                bool blending = false;
                if (mode != 0) {
                    Vec3 back = data_00672DA0;
                    if (sub_DllField_000016F8(&back, 0, 0, &end, &start, work->m_tris, work->m_num)) {
                        Vec3 b = Add(back, Scale(normal, 0.599999964f));
                        if (sub_DllField_000016F8(0, 0, 0, &eye, &b, work->m_tris, work->m_num) == 0) {
                            b = goal;
                            if (sub_DllField_000016F8(&hit, 0, 0, &back, &end, work->m_tris, work->m_num)) {
                                Vec3 *b_at = &b;
                                sub_DllField_00089B9C(b_at, ((Vec3 *) (&hit)), &back, &normal, 2.0f);
                            }
                            sub_DllField_00001720(&self->m_timer, 1, dt);
                            Vec3 d;
                            sub_DllField_0008D2AC(&d, &b, &a, self->m_timer.m_4);
                            back = Add(back, Scale(normal, 10.0f));
                            if ((d.x - back.x) * normal.x + (d.y - back.y) * normal.y + (d.z - back.z) * normal.z < 0.0f) {
                                self->m_50 = 1;
                            } else if (self->m_timer.m_4 < 1.0f) {
                                *out = d;
                                blending = true;
                            }
                        }
                    }
                }
                result = true;
                if (!blending) {
                    sub_DllField_00000FA8(&self->m_timer, 0.0f);
                }
            } else {
                sub_DllField_00000FA8(&self->m_timer, 0.0f);
            }
        }
        blocked = sub_DllField_000253CC(self, work, work->m_tris, work->m_num, prev, state->m_49, old, first);
    }
    Update(state, mode, old, blocked, dt);
    return result;
}
