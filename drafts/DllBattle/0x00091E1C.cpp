//@flags: fpreg
//! DllBattle:0x00091E1C sub_DllBattle_00091E1C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *stream, void *values, s32 count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *stream, Vec3 *values, s32 count);
extern "C" s32 sub_DllBattle_00000A80(s32 model);
extern "C" s32 sub_DllBattle_00001D18(s32 model, s32 i);
extern "C" void sub_DllBattle_00001D20(s32 model, s32 i, s32 mode);
extern "C" void sub_DllBattle_000587A4(Unk_DllBattle_FxObj *self, Unk_DllBattle_FxEntity *e, s32 range, u32 who, s32 kind, Vec3 *at, s32 flags);

static inline void SwapSides(Unk_DllBattle_FxEntity *e) {
    s32 n = sub_DllBattle_00000A80(e->m_f4);
    for (s32 j = 0; j < n; j++) {
        s32 mode = sub_DllBattle_00001D18(e->m_f4, j);
        if (mode == 1) {
            sub_DllBattle_00001D20(e->m_f4, j, 2);
        } else if (mode == 2) {
            sub_DllBattle_00001D20(e->m_f4, j, 1);
        }
    }
}
static inline bool IsSwapped(const Unk_DllBattle_FxFlags *f, Unk_DllBattle_FxEntity *e) {
    return (f->m_61 && !e->vf33()) || (!f->m_61 && e->vf33());
}
static inline bool SideSet(const Unk_DllBattle_FxFlags &f) {
    return f.m_61 != 0;
}
static inline void MatchSide(const Unk_DllBattle_FxFlags *f, Unk_DllBattle_FxEntity *e) {
    if ((f->m_61 && !e->vf33()) || (!f->m_61 && e->vf33())) {
        if (e->vf38()) {
            SwapSides(e);
        }
    }
}
static inline void MatchSideOf(const Unk_DllBattle_FxFlags &f, Unk_DllBattle_FxEntity *e) {
    if ((f.isSet() && !e->vf33()) || (!f.isSet() && e->vf33())) {
        if (e->vf38()) {
            SwapSides(e);
        }
    }
}

extern "C" void sub_DllBattle_00091E1C(Unk_DllBattle_ArgReader *stream, Unk_DllBattle_FxObj *obj, const Unk_DllBattle_ArgCtx *ctx)
{
    u8 id;
    Unk_DllBattle_FxObj *self = obj;
    s32 range = ctx->m_4.length();
    u32 who;
    u32 idx = ctx->m_c;
    Vec3 base;
    s32 kind;
    s32 flags;
    sub_DllBattle_00000578(stream, &who, 1);
    sub_DllBattle_00000578(stream, &kind, 1);
    sub_DllBattle_00001C50(stream, &base, 1);
    sub_DllBattle_00000578(stream, &flags, 1);
    const Unk_DllBattle_FxFlags *f = &self->m_200;
    s32 n = self->m_328[idx];
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity *e = self->m_350[idx][i];
        id = who;
        Vec3 at = base;
        if (idx < 10 && e != 0) {
            Unk_DllBattle_FxEntity * e_in = e;
            MatchSideOf(*f, e_in);
            sub_DllBattle_000587A4(self, e_in, range, id, kind, &at, flags);
        }
    }
}
