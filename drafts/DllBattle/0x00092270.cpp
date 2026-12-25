//@flags: fpreg
//! DllBattle:0x00092270 sub_DllBattle_00092270
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b);
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_FxObj *self, const f32 *pos, u32 target, s32 dist, Vec3 *rot, bool flag);
extern "C" void sub_DllBattle_0005907C(void *host, Unk_DllBattle_FxEntity *e, const Vec3 *from, Vec3 *to, s32 range);

static inline Unk_DllBattle_FxEntity *EntityAt(Unk_DllBattle_FxObj *self, u32 idx, s32 i) {
    if (i < self->m_2d8[idx]) {
        return self->m_300[idx][i];
    }
    return 0;
}
static inline u32 IdAt(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b) {
    return sub_DllBattle_0007466C(self, type, i, b);
}

extern "C" void sub_DllBattle_00092270(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *obj, const Unk_DllBattle_ArgCtx *ctx)
{
    Unk_DllBattle_FxObj *self = obj;
    u32 idx = ctx->m_c;
    s32 range = ctx->m_4.length();
    s32 dist;
    u32 whoType;
    s32 unused;
    s32 flag;
    sub_DllBattle_00000578(stream, &whoType, 1);
    sub_DllBattle_00000578(stream, &dist, 1);
    sub_DllBattle_00000578(stream, &unused, 1);
    sub_DllBattle_00000578(stream, &flag, 1);
    for (s32 i = 0, n = self->m_2d8[idx]; i < n; i++) {
        Unk_DllBattle_FxEntity *e = EntityAt(self, idx, i);
        u32 who = sub_DllBattle_0007466C(self, whoType, i, ctx->m_10);
        if (idx < 10 && e != 0) {
            Vec3 turn = *(const Vec3 *)e->vf19();
            Vec3 off = *(const Vec3 *)e->vf25();
            Vec3 from;
            from.Set(turn.x + off.x, turn.y + off.y, turn.z + off.z);
            sub_DllBattle_0005A804(self, e->vf2(), who, dist, &turn, flag != 0);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 0.0f;
            e->vf26(&off.x);
            e->vf34(false);
            if (range == 0) {
                e->vf22(&turn.x);
            } else {
                sub_DllBattle_0005907C(self->m_194, e, &from, &turn, range);
            }
        }
    }
}
