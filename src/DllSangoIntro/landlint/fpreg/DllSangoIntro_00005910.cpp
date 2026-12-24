//@flags: fpreg
//! DllSangoIntro:0x00005910 sub_DllSangoIntro_00005910
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00005910.h"

extern "C" s32 sub_DllSangoIntro_00000250(Unk_DllSangoIntro_00005910_Env *env);
extern "C" s32 sub_DllSangoIntro_00000408(void *a0);
extern "C" void sub_DllSangoIntro_00000820(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllSangoIntro_00000828(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllSangoIntro_00000830(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllSangoIntro_00000838(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllSangoIntro_00000840(Unk_main_vtable_005DCC80_Target *target, u32 param, u32 flags);
extern "C" void sub_DllSangoIntro_00000848(void *a0);
extern "C" void sub_DllSangoIntro_000031D8(Unk_DllSangoIntro_00005910_Work *w);

static __forceinline void SetupPair(s32 h, Unk_DllSangoIntro_00005910_Scene *s, const s32 &first, const s32 &second)
{
    sub_DllSangoIntro_00000828(h, s->m_18->m_8, s->m_34, s->m_98, first, 0);
    sub_DllSangoIntro_00000830(h, s->m_18->m_8, s->m_98, s->m_34, second, 0);
}

extern "C" void sub_DllSangoIntro_00005910(Unk_DllSangoIntro_struct_00005910 *self)
{
    Unk_DllSangoIntro_00005910_Scene *s = self->m_8c;
    if (s && s->m_4 == 5 && s->m_40) {
        if (s->m_44) {
            sub_DllSangoIntro_00000820(s->m_74, s->m_18->m_8, 0, s->m_34, 0);
        }
        if (s->m_48) {
            s32 h = sub_DllSangoIntro_00000408(s->m_48);
            SetupPair(h, s, 0x1e, 0x1d);
            sub_DllSangoIntro_00000838(h, s->m_18->m_8, s->m_34, s->m_98, 0);
        }
    }
    Unk_DllSangoIntro_00005910_Work *w = self->m_7c;
    if (w && sub_DllSangoIntro_00000250(w->m_14) && w->m_98 == 0) {
        Unk_DllSangoIntro_00005910_Flags200 *f = &w->m_14->m_c->m_200;
        if (f->m_6d) {
            sub_DllSangoIntro_000031D8(w);
            if (w->m_14->m_c->m_200.m_6e) {
                sub_DllSangoIntro_00000840(w->m_8, w->m_4, 0);
            }
        } else {
            if (f->m_6e) {
                sub_DllSangoIntro_00000840(w->m_8, w->m_4, 0);
            }
            sub_DllSangoIntro_000031D8(w);
        }
    }
    if (self->m_80) {
        self->m_80->vf5(self->m_50, 0);
    }
    if (self->m_84) {
        sub_DllSangoIntro_00000848(self->m_84);
    }
    if (self->m_8c) {
        self->m_8c->vf3();
    }
    if (self->m_94) {
        self->m_94->vf3();
    }
}
