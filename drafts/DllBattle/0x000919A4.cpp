//! DllBattle:0x000919A4 sub_DllBattle_000919A4
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *stream, Vec3 *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *self, u32 type, s32 i, s32 b);
extern "C" Unk_DllBattle_FxEntity *sub_DllBattle_00074614(Unk_DllBattle_FxObj *self, u32 id);
extern "C" void sub_DllBattle_0005D04C(void *host, Unk_DllBattle_FxEntity *e, const f32 *from, Vec3 *to, s32 range);

static __forceinline u32 Call1(Unk_DllBattle_FxObj * const &a0, const u32 &a1, const s32 &a2, const s32 &a3) { return sub_DllBattle_0007466C(a0, a1, a2, a3); }
extern "C" void sub_DllBattle_000919A4(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *obj, const Unk_DllBattle_ArgCtx *ctx)
{
    Unk_DllBattle_FxObj *self = obj;
    s32 range = ctx->m_4.length();
    u32 whoType;
    s32 group;
    s32 mirror;
    Vec3 base;
    sub_DllBattle_00000578(stream, &whoType, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00000578(stream, &group, 1);
    sub_DllBattle_00000578(stream, &mirror, 1);
    u32 who = Call1(self, whoType, 0, 0);
    Unk_DllBattle_FxEntity *e = sub_DllBattle_00074614(self, who);
    Unk_DllBattle_FxEntity *target = self->m_350[group][0];
    if (mirror != 0) {
        const Unk_DllBattle_FxFlags *f = &self->m_200;
        if (f->isSet()) {
            base.z = -base.z;
        }
    }
    if (e != 0 && e->vf38() && target != 0 && target->vf38()) {
        Vec3 pos = *(const Vec3 *)target->vf2();
        pos.x = pos.x + base.x;
        pos.y = pos.y + base.y;
        pos.z = pos.z + base.z;
        if (range == 0) {
            e->vf3(&pos.x);
        } else {
            sub_DllBattle_0005D04C(self->m_194, e, e->vf2(), &pos, range);
        }
    }
}
