//@flags: fpreg
//! DllSparring:0x000155EC sub_DllSparring_000155EC
#include "DllSparring/SparringOrbit.h"
#include <math.h>

extern "C" f32 sub_DllSparring_000006A8(f32 index);
extern "C" f32 sub_DllSparring_000006A0(f32 index);
extern "C" f32 sub_DllSparring_00000338(f32 cosine);
extern "C" void sub_DllSparring_0000DF10(Vec3 *out, const Vec3 *in);
extern "C" void sub_DllSparring_0000A0D8(Mtx34 *out, const Vec3 *axis, f32 angle);
extern "C" void sub_DllSparring_000006B0(Vec3 *out, const Mtx34 *m, const Vec3 *in);

static __forceinline void VecAdd(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x + b->x;
    o->y = a->y + b->y;
    o->z = a->z + b->z;
}
static __forceinline void VecSub(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}


static __forceinline void AddTo(Vec3 *o, const Vec3 *d) { o->x += d->x; o->y += d->y; o->z += d->z; }
static __forceinline void AddR(Vec3 &o, const Vec3 &a, const Vec3 &b) { o.x = a.x + b.x; o.y = a.y + b.y; o.z = a.z + b.z; }
static __forceinline Vec3 Plus(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline void AddC(Vec3 *const &o, const Vec3 *a, const Vec3 *b) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __forceinline SparringOrbitState *StateOf(SparringOrbit *self) { return &self->m_state; }
static __forceinline Vec3 *EyeOf(SparringOrbitState *s) { return &s->m_eye; }
static __forceinline const SparringOrbitParam *Tick(SparringOrbitState &s) { s.m_frame++; return s.m_param; }
static __forceinline const SparringOrbitParam *TickS(SparringOrbit *o) { o->m_state.m_frame++; return o->m_state.m_param; }
static __forceinline void TickF(SparringOrbit *o) { o->m_state.m_frame++; }
static __forceinline void TickR(s32 &frame) { frame++; }
static __forceinline Vec3 Neg(const Vec3 &a) { Vec3 r; r.x = -a.x; r.y = -a.y; r.z = -a.z; return r; }
static __forceinline void NegTo(Vec3 &r, const Vec3 &a) { r.x = -a.x; r.y = -a.y; r.z = -a.z; }
static __forceinline bool Same(const Vec3 &a, const Vec3 &b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline Vec3 Cross(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x; return r; }
static __forceinline f32 Length(const Vec3 &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline void Axis(Mtx34 *const &out, const Vec3 *axis, f32 angle) { sub_DllSparring_0000A0D8(out, axis, angle); }
static __forceinline f32 Follow(f32 frame, f32 follow, f32 diff) { return frame / (follow + frame) * (diff * (follow != 0.0f)); }
static __forceinline f32 FollowI(s32 frame, f32 follow, f32 diff) { return frame / (follow + frame) * (diff * (follow != 0.0f)); }
static __forceinline f32 FollowG(s32 frame, f32 follow, f32 goal, f32 base) { return frame / (follow + frame) * ((goal - base) * (follow != 0.0f)); }
static __forceinline f32 Ratio(s32 frame, f32 follow) { return frame / (follow + frame); }
static __forceinline f32 RatioR(const s32 &frame, const f32 &follow) { return frame / (follow + frame); }
static __forceinline f32 Div(f32 a, f32 b) { return a / b; }
static __forceinline f32 Swing(const f32 &base, const f32 &amp, f32 wave, const f32 &grow, const s32 &frame, const f32 &goal, const f32 &follow, const f32 &offset)
{
    return base + amp * (wave * (1.0f + frame * grow)) + (frame / (follow + frame) * ((goal - base) * (follow != 0.0f)) + offset * 0.1f);
}

static __forceinline void VecCross(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    o->x = x;
    o->y = y;
    o->z = z;
}
static __forceinline bool VecOpposite(const Vec3 *a, const Vec3 *b)
{
    f32 x = -a->x;
    f32 y = -a->y;
    f32 z = -a->z;
    f32 z_in = z;
    return x == b->x && y == b->y && z_in == b->z;
}

extern "C" void sub_DllSparring_000155EC(SparringOrbit *self, const SparringOrbitTarget *target)
{
    const SparringOrbitParam *p = self->m_state.m_param;
    SparringOrbitState *s = &self->m_state;
    s->m_frame++;
    Vec3 h0 = self->m_state.m_eye;
    Vec3 &eye = self->m_state.m_eye;
    AddR(eye, s->m_eye, s->m_velocity);
    self->m_position = h0;
    self->m_position.y = s->m_base.y + p->m_ampY * (sub_DllSparring_000006A8((p->m_phaseY + s->m_frame * p->m_speedY) * 40.743664f) * (1.0f + s->m_frame * p->m_growY)) + (s->m_frame / (p->m_followY + s->m_frame) * ((target->m_y - s->m_base.y) * (p->m_followY != 0.0f)) + p->m_offsetY * 0.1f);
    self->m_position.x = s->m_base.x + p->m_ampX * (sub_DllSparring_000006A0((p->m_phaseY + s->m_frame * p->m_speedX) * 40.743664f) * (1.0f + s->m_frame * p->m_growX)) + (s->m_frame / (p->m_followX + s->m_frame) * ((target->m_x - s->m_base.x) * (p->m_followX != 0.0f)) + p->m_offsetX * 0.1f);
    Vec3 front;
    front.Set(0.0f, 0.0f, 1.0f);
    Vec3 dir;
    sub_DllSparring_0000DF10(&dir, &s->m_velocity);
    f32 dot = front.x * dir.x + front.y * dir.y + front.z * dir.z;
    f32 angle = sub_DllSparring_00000338(dot);
    Vec3 axis;
    VecCross(&axis, &front, &dir);
    if (Same(Neg(front), dir) || sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) == 0.0f) {
        axis.x = 0.0f;
        axis.y = 1.0f;
        axis.z = 0.0f;
    }
    Mtx34 rot;
    Axis(&rot, &axis, angle * 40.743664f);
    VecSub(&self->m_position, &self->m_position, &s->m_eye);
    sub_DllSparring_000006B0(&self->m_position, &rot, &self->m_position);
    VecAdd(&self->m_position, &self->m_position, &s->m_eye);
    s->m_base = s->m_eye;
}
