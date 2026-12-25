//@flags: fpreg
//! DllBattle:0x00092650 sub_DllBattle_00092650
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *stream, Vec3 *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b);
extern "C" void sub_DllBattle_0005855C(Unk_DllBattle_FxObj *self, u32 who, s32 kind, u32 target, s32 dist, Vec3 *at, bool flag, Vec3 *pos, Vec3 *offset, Vec3 *rot, Vec3 *scale, u32 flags, s32 sized);
extern "C" void sub_DllBattle_0005D04C(void *host, Unk_DllBattle_FxEntity *e, const f32 *from, Vec3 *to, s32 range);
extern "C" void sub_DllBattle_0005907C(void *host, Unk_DllBattle_FxEntity *e, const f32 *from, Vec3 *to, s32 range);

static inline Unk_DllBattle_FxEntity *EntityAt(Unk_DllBattle_FxObj *self, u32 idx, s32 i) {
    return i < self->m_2d8[idx] ? self->m_300[idx][i] : 0;
}
static inline void Place(Unk_DllBattle_FxObj *self, Unk_DllBattle_FxEntity *e, s32 range, u32 who, u32 target, s32 kind, s32 dist, Vec3 *at, bool mode, u32 flags) {
        Vec3 pos;
        Vec3 rot;
        Vec3 off;
        Vec3 scale;
        sub_DllBattle_0005855C(self, who, kind, target, dist, at, mode != 0, &pos, &off, &rot, &scale, flags, 0);
        if (flags & 1) {
            e->vf17((const Unk_DllBattle_EffRot *)&scale, 1);
        }
        pos.x += off.x;
        pos.y += off.y;
        pos.z += off.z;
        if (range == 0) {
            e->vf3(&pos.x);
            e->vf22(&rot.x);
        } else {
            sub_DllBattle_0005D04C(self->m_194, e, e->vf2(), &pos, range);
            sub_DllBattle_0005907C(self->m_194, e, e->vf19(), &rot, range);
        }
}

extern "C" void sub_DllBattle_00092650(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *obj, const Unk_DllBattle_ArgCtx *ctx)
{
    Unk_DllBattle_FxObj *self = obj;
    s32 range = ctx->m_4.length();
    u32 idx = ctx->m_c;
    u32 whoType;
    Vec3 base;
    u32 targetType;
    s32 kind;
    s32 mode;
    u32 flags;
    s32 dist;
    sub_DllBattle_00000578(stream, &whoType, 1);
    sub_DllBattle_00000578(stream, &kind, 1);
    sub_DllBattle_00000578(stream, &targetType, 1);
    sub_DllBattle_00000578(stream, &dist, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00000578(stream, &flags, 1);
    sub_DllBattle_00000578(stream, &mode, 1);
    s32 n = self->m_2d8[idx];
    for (s32 i = 0; i < n; i++) {
        Vec3 at;
        Unk_DllBattle_FxEntity *e = EntityAt(self, idx, i);
        u32 who = sub_DllBattle_0007466C(self, whoType, i, ctx->m_10);
        u32 target = sub_DllBattle_0007466C(self, targetType, i, ctx->m_10);
        at = base;
        if (idx < 10 && e != 0) {
            Place(self, e, range, who, target, kind, dist, &at, mode != 0, flags);
        }
    }
}
