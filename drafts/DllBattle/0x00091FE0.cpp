//@flags: fpreg
//! DllBattle:0x00091FE0 sub_DllBattle_00091FE0
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" f32 sub_DllBattle_00000570(f32 y, f32 x);
extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *stream, Vec3 *values, s32 count);
extern "C" void sub_DllBattle_00001C68(Unk_DllBattle_ArgReader *stream, f32 *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b);
extern "C" Unk_DllBattle_FxEntity *sub_DllBattle_00074614(Unk_DllBattle_FxObj *self, u32 id);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_FxObj *self, u32 who, s32 kind, Vec3 *at, Vec3 *pos, f32 *turn, Vec3 *scale, u32 flags, s32 sized);
extern "C" void sub_DllBattle_000626B4(Unk_DllBattle_FxObj *self, Vec3 *eye, Vec3 *target, f32 *angle);
extern "C" void sub_DllBattle_0007413C(f32 *x, f32 *z, f32 angle);
extern "C" void sub_DllBattle_0005D04C(void *host, Unk_DllBattle_FxEntity *e, const f32 *from, Vec3 *to, s32 range);

static inline Unk_DllBattle_FxEntity *EntityAt(Unk_DllBattle_FxObj *self, u32 idx, s32 i) {
    return i < self->m_2d8[idx] ? self->m_300[idx][i] : 0;
}
static inline Unk_DllBattle_FxEntity *ActorAt(Unk_DllBattle_FxObj *self, u32 type, s32 i) {
    return sub_DllBattle_00074614(self, sub_DllBattle_0007466C(self, type, i, 0));
}
static inline void MoveTo(Unk_DllBattle_FxObj *self, Unk_DllBattle_FxEntity *e, Vec3 *pos, s32 range) {
    if (range == 0) {
        e->vf3(&pos->x);
    } else {
        sub_DllBattle_0005D04C(self->m_194, e, e->vf2(), pos, range);
    }
}
static inline void Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}
static inline f32 Heading(f32 x, f32 z) {
    return sub_DllBattle_00000570(x, z) * 0.024543693f;
}
static inline f32 ToRad(f32 deg) {
    return deg * 0.017453292f;
}
static inline f32 TurnTo(const Vec3 &to, const Vec3 &from) {
    return sub_DllBattle_00000570(to.x - from.x, to.z - from.z) * 0.024543693f;
}
static inline f32 FaceEye(Unk_DllBattle_FxObj *self, Vec3 *eye, const Vec3 *pos, f32 angle) {
        sub_DllBattle_000626B4(self, eye, 0, 0);
        f32 turn = Heading(eye->x - pos->x, eye->z - pos->z);
        turn += ToRad(angle);
        return turn;
}
static inline void Place(Unk_DllBattle_FxEntity *e, u32 flags, s32 range, Unk_DllBattle_FxObj *self, u32 who, Vec3 *at, s32 kind, f32 angle) {
        Vec3 pos;
        f32 size;
        Vec3 eye;
        Vec3 scale;
        Vec3 ofs = *at;
        sub_DllBattle_0005AA20(self, who, kind, &ofs, &pos, &size, &scale, flags, 0);
        f32 turn = FaceEye(self, &eye, &pos, angle);
        ActorAt(self, who, 0);
        sub_DllBattle_0007413C(&at->x, &at->z, -turn);
        pos.x += at->x;
        pos.y += at->y;
        pos.z += at->z;
        if (flags & 1) {
            e->vf17((const Unk_DllBattle_EffRot *)&scale, 1);
            e->vf23(turn);
        }
        if (range == 0) {
            e->vf3(&pos.x);
        } else {
            sub_DllBattle_0005D04C(self->m_194, e, e->vf2(), &pos, range);
        }
}

extern "C" void sub_DllBattle_00091FE0(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *self, const Unk_DllBattle_ArgCtx *arg)
{
    const Unk_DllBattle_ArgCtx *ctx = arg;
    u32 idx = ctx->m_c;
    s32 range = ctx->m_4.length();
    u32 whoType;
    u32 flags;
    f32 angle;
    Vec3 base;
    s32 kind;
    sub_DllBattle_00000578(stream, &whoType, 1);
    sub_DllBattle_00000578(stream, &kind, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00001C68(stream, &angle, 1);
    sub_DllBattle_00000578(stream, &flags, 1);
    s32 n = self->m_2d8[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity *e = EntityAt(self, idx, i);
        u32 who = sub_DllBattle_0007466C(self, whoType, i, ctx->m_10);
        f32 ang = angle;
        Vec3 at = base;
        if (idx < 10 && e != 0) {
            Place(e, flags, range, self, who, &at, kind, angle);
        }
    }
}
