//@flags: fpreg
//! DllPoke3Select:0x00002FD0 sub_DllPoke3Select_00002FD0
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_Models_00002FD0.h"
extern "C" int sub_DllPoke3Select_0000048C(void *, u32, u32, u32, u32, s32);
extern "C" int sub_DllPoke3Select_00000494(void *);
extern "C" int sub_DllPoke3Select_0000049C(void *, u32, u32, s32, s32);
extern "C" int sub_DllPoke3Select_000004A4(void *, u32, u32, s32);
static __forceinline void Call1(void * a0, u32 a1, u32 a2) { sub_DllPoke3Select_000004A4(a0, a1, a2, 1); }
static __forceinline void Call2(void * a0, u32 a1, const u32 &a2) { sub_DllPoke3Select_0000049C(a0, a1, a2, 0, 0); }
extern "C" void sub_DllPoke3Select_00002FD0(Unk_DllPoke3Select_Models_00002FD0 *s)
{
    u8 st = s->state;
    if (st == 0) {
        return;
    }
    if (st == 1) {
        if (sub_DllPoke3Select_00000494(s->m_8) != 0) {
            s->state = 2;
        } else {
            return;
        }
    } else if (st != 2) {
        return;
    }
    for (u32 i = 0; i < s->count; i++) {
        if (s->ents[i].model != 0) {
            u32* p_1032 = &s->ctx->m_10;
            sub_DllPoke3Select_0000048C(s->ents[i].model, s->ctx->m_c, s->ctx->m_10, s->ents[i].m_8, s->ents[i].m_10, 1);
        } else if (s->ents[i].anim != 0) {
            Call2(s->ents[i].anim, s->ctx->m_10, s->ents[i].m_8);
            Call1(s->ents[i].anim, s->ctx->m_10, s->ents[i].m_14);
        }
    }
    s->state = 3;
}
