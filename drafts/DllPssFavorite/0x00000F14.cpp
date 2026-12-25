//@flags: fpreg
//! DllPssFavorite:0x00000F14 sub_DllPssFavorite_00000F14
#include "types.h"
#include "Unk_main_ProfileSetup.h"
#include "DllPssFavorite/Unk_DllPssFavorite_ViewSetup.h"

extern "C" {
extern const Unk_DllPssFavorite_SetupEntry data_DllPssFavorite_00003050[];
void sub_DllPssFavorite_000001E0(Unk_main_ProfileRect *out, Unk_main_vtable_005DCC80_Target *layout, u32 index, u32 pane);
void *sub_DllPssFavorite_00000290(u32 size, void *heap);
u32 sub_DllPssFavorite_00000298(Unk_DllPssFavorite_SetupOwner *self);
Unk_main_vtable_005DCC80_Target *sub_DllPssFavorite_000002A0(Unk_DllPssFavorite_SetupOwner *self);
__softfp Unk_DllPssFavorite_SetupItem *sub_DllPssFavorite_000002A8(void *mem, void *a1, void *a2,
    Unk_DllPssFavorite_SetupOwner *owner, f32 f0, f32 f1, u32 a3, f32 f2);
void sub_DllPssFavorite_00000D4C(Unk_DllPssFavorite_SetupOwner *self, Unk_DllPssFavorite_SetupView *view);
Unk_DllPssFavorite_SetupView *sub_DllPssFavorite_00001BFC(void *mem, u32 a1, Unk_DllPssFavorite_SetupArg *arg,
    u32 a3, u32 width, u32 height, u32 a6, u32 a7);
}

static __forceinline f32 AbsF(f32 x)
{
    return !(x < 0.0f) ? x : -x;
}

extern "C" void sub_DllPssFavorite_00000F14(Unk_DllPssFavorite_SetupOwner *self, Unk_DllPssFavorite_SetupArg *arg,
                                            u32 a2, u32 a3)
{
    Unk_main_ProfileRect rect;
    sub_DllPssFavorite_000001E0(&rect, self->m_5c, 0, 0x40);
    f32 width = AbsF(rect.right - rect.left);
    f32 height = AbsF(rect.bottom - rect.top);
    Unk_main_ProfileRect line;
    sub_DllPssFavorite_000001E0(&line, self->m_5c, 0, 2);
    self->m_88 = (u32)AbsF(line.bottom - line.top);
    void *mem = sub_DllPssFavorite_00000290(sizeof(Unk_DllPssFavorite_SetupView), arg->m_4);
    Unk_DllPssFavorite_SetupView *made;
    if (mem != 0) {
        {
            Unk_DllPssFavorite_SetupView * rc = sub_DllPssFavorite_00001BFC(mem, sub_DllPssFavorite_00000298(self), arg, a2, (u32)width, (u32)height, self->m_88, a3);
            made = rc;
        }
    } else {
        made = 0;
    }
    self->m_78 = made;
    made->m_10 = self;
    Unk_main_vtable_005DCC80_Target *tgt = sub_DllPssFavorite_000002A0(self);
    made->m_18 = 0.0f;
    made->m_c = tgt;
    for (u32 i = 0; i < 8; i++) {
        if (made->m_1610[i] == 0) {
            const Unk_DllPssFavorite_SetupEntry *entry = &data_DllPssFavorite_00003050[i];
            void *p = sub_DllPssFavorite_00000290(sizeof(Unk_DllPssFavorite_SetupItem), made->m_8->m_4);
            Unk_DllPssFavorite_SetupItem *item = static_cast<Unk_DllPssFavorite_SetupItem *>(p);
            if (item != 0) {
                u32 stk2 = entry->m_0;
                u32 stk2_in = stk2;
                f32 stk3 = entry->m_10;
                f32 stk1 = made->m_18;
                f32 stk0 = made->m_4;
                {
                    Unk_DllPssFavorite_SetupOwner * *g_10 = &made->m_10;
                    item = sub_DllPssFavorite_000002A8(item, made->m_8->m_4, made->m_8->m_8, (*g_10), stk0, stk1, stk2_in, stk3);
                }
            }
            made->m_1610[i] = item;
        }
    }
    sub_DllPssFavorite_00000D4C(self, self->m_78);
    self->m_7c = 0;
}
