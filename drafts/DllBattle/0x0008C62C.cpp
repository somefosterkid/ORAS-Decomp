//@flags: fpreg
//! DllBattle:0x0008C62C sub_DllBattle_0008C62C
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_0008C62C_Target.h"

extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *o, u32 type, u32 index, u32 a3);
extern "C" Unk_DllBattle_0008C62C_Target *sub_DllBattle_00074614(Unk_DllBattle_FxObj *o, u32 id);
extern "C" s32 sub_DllBattle_0005BA64(Unk_DllBattle_FxObj *o, s32 a1);
extern "C" void sub_DllBattle_0005CEF0(Unk_sub_DllBattle_0005AD04_Arg0 *queue, Unk_DllBattle_0008C62C_Target *target,
                                       s32 span, u32 arg, f32 a, f32 b, f32 c, f32 d);

static __forceinline void Apply(Unk_DllBattle_FxObj *o, Unk_DllBattle_0008C62C_Target *target, s32 span, u32 arg,
                                f32 a, f32 b, const f32 *rot)
{
    f32 x = rot[0];
    sub_DllBattle_0005CEF0(o->m_194, target, span, arg, a, b, x * 360.0f, ((f32) rot[1]) * 360.0f);
}

static __forceinline u32 Call1(Unk_DllBattle_FxObj * const &a0, const u32 &a1, const u32 &a2) { return sub_DllBattle_0007466C(a0, a1, a2, 0); }
extern "C" void sub_DllBattle_0008C62C(Unk_DllBattle_FxObj * o, Unk_DllBattle_ArgReader * r, const Unk_DllBattle_ArgCtx * ctx) {
    f32 a;
    f32 b;
    s32 span = ctx->m_4.m_end - ctx->m_4.m_begin;
    u32 arg;
    u32 type;
    f32 rot[2];
    Unk_DllBattle_ArgReader * r_in = r;
    sub_003C4E88(r_in, &type, 1);
    sub_003C4E64(r_in, &a, 1);
    sub_003C4E64(r_in, &b, 1);
    sub_003C4E64(r_in, &rot[0], 1);
    sub_003C4E64(r_in, &rot[1], 1);
    sub_003C4E88(r_in, &arg, 1);
    s32 count = 1;
    if (type == 1) {
        count = sub_DllBattle_0005BA64(o, 0);
    }
    for (s32 i = 0; i < count; ++i) {
        Unk_DllBattle_0008C62C_Target *target = sub_DllBattle_00074614(o, Call1(o, type, i));
        if (target != 0 && target->vf38() != 0) {
            Unk_DllBattle_0008C62C_Target * target_in = target;
            Apply(o, target_in, span, arg, a, b, rot);
        }
    }
}
