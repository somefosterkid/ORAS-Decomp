//! DllBattle:0x000863F4 sub_DllBattle_000863F4
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_Obj000863F4.h"

#include "DllBattle/EffectCommand.h"
extern "C" void sub_DllBattle_00034BD4(Unk_sub_DllBattle_0005AD04_Arg0 *q, Unk_DllBattle_Elem000863F4 *e, s32 span, f32 from, f32 to);

extern "C" void sub_DllBattle_000863F4(Unk_DllBattle_ArgReader *r, Unk_DllBattle_Obj000863F4 *obj, Unk_DllBattle_ArgCtx *ctx)
{
    s32 mode;
    Unk_DllBattle_Elem000863F4 *e;
    Unk_DllBattle_ArgCtx * ctx_l = ctx;
    Unk_DllBattle_Obj000863F4 * obj_l = obj;
    s32 span = ctx_l->m_4.m_end - ctx_l->m_4.m_begin;
    s32 kind;
    sub_DllBattle_00000578((Unk_DllBattle_Stream *)(r), &kind, 1);
    sub_DllBattle_00000578((Unk_DllBattle_Stream *)(r), &mode, 1);
    e = obj_l->m_100[kind == 0 ? obj_l->vf86() : obj_l->vf87()];
    if (e != 0 && e->vf38() != 0) {
        const f32 one = 1.0f;
        if (span != 0) {
            s32 span_c = span;
            const f32 zero = 0.0f;
            if (mode == 0) {
                sub_DllBattle_00034BD4(obj_l->m_194, e, span_c, one, zero);
            } else {
                sub_DllBattle_00034BD4(obj_l->m_194, e, span_c, zero, one);
            }
        }
    }
}
