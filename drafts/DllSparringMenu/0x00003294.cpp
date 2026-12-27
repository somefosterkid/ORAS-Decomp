//@flags: fpreg
//! DllSparringMenu:0x00003294 sub_DllSparringMenu_00003294
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_PageScreen.h"

extern "C" s32 sub_DllSparringMenu_000001A8(Unk_main_vtable_005DCC80_Target *, s32, s32, s32, s32);
extern "C" s32 sub_DllSparringMenu_000001B0(Unk_main_vtable_005DCC80_Target *, s32, s32, s32);
extern "C" s32 sub_DllSparringMenu_000001E8(Unk_main_vtable_005DCC80_Target *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllSparringMenu_00000200(Unk_main_vtable_005DCC80_Target *, int, int, int);
extern "C" s32 sub_DllSparringMenu_000002D8(Unk_main_vtable_005DCC80_Target *, int, int, int);
extern "C" int sub_DllSparringMenu_000004D0(u32 *);
extern "C" void sub_DllSparringMenu_000004D8(u32 *);
extern "C" void sub_DllSparringMenu_000026E4(Unk_DllSparringMenu_PageScreen *, s32);
extern "C" void sub_DllSparringMenu_00003AF0(Unk_DllSparringMenu_PageScreen *, s32);

extern const s32 data_DllSparringMenu_000061C0[];
extern const s32 data_DllSparringMenu_000061D8[];
extern const s32 data_DllSparringMenu_000061F0[];
extern Unk_DllSparringMenu_IdsStatic data_DllSparringMenu_00008724;

static __forceinline void SetButtons(Unk_main_vtable_005DCC80_Target *window, const s32 &enabled)
{
    sub_DllSparringMenu_00000200(window, 1, 0x184, enabled);
    sub_DllSparringMenu_00000200(window, 1, 0x18C, enabled);
    sub_DllSparringMenu_00000200(window, 1, 0x186, enabled);
    sub_DllSparringMenu_00000200(window, 1, 0x182, enabled);
    sub_DllSparringMenu_00000200(window, 1, 0x188, enabled);
    sub_DllSparringMenu_00000200(window, 1, 0x18A, enabled);
}

extern "C" void sub_DllSparringMenu_00003294(Unk_DllSparringMenu_PageScreen *self, s32 index) {
    Unk_main_vtable_005DCC80_Target *panel_c;
    s32 i;
    s32 index_l = index;
    Unk_DllSparringMenu_vtable_00006ACC_28_0 * h0 = self->m_28->m_0;
    Unk_DllSparringMenu_PageScreen *self_c = self;
    Unk_main_vtable_005DCC80_Target *window = h0->m_4;
    Unk_DllSparringMenu_PageScreen *self_c_s = self_c;
    if (self_c->m_pages[index_l].m_type == 0) {
        sub_DllSparringMenu_00003AF0(self_c, index_l);
    } else if (self_c->m_pages[index_l].m_type == 4 || self_c->m_pages[index_l].m_type == 5 || self_c->m_pages[index_l].m_type == 6) {
        SetButtons(window, 0);
        sub_DllSparringMenu_000026E4(self_c, index_l);
    } else {
        SetButtons(window, 1);
        sub_DllSparringMenu_000026E4(self_c, index_l);
    }
    sub_DllSparringMenu_000001B0(window, 1, 0x16A, self->m_pages[index].m_type);
    if ((data_DllSparringMenu_00008724.m_guard & 1) == 0 && sub_DllSparringMenu_000004D0(&data_DllSparringMenu_00008724.m_guard)) {
        data_DllSparringMenu_00008724.m_ids = self_c->m_pages[index_l].m_type == 0 ? data_DllSparringMenu_000061C0 : data_DllSparringMenu_000061D8;
        sub_DllSparringMenu_000004D8(&data_DllSparringMenu_00008724.m_guard);
    }
    {
        Unk_DllSparringMenu_vtable_00006ACC_28 * *g_28 = &self_c->m_28;
        Unk_main_vtable_005DCC80_Target *panel = (*g_28)->m_0->m_4;
        Unk_main_vtable_005DCC80_Target * h1 = window;
        s32 text = self_c->m_pages[index_l].m_firstText;
        u32 mask = self_c_s->m_pages[index_l].m_visibleMask;
        for (i = 0; i < 6; i++) {
            if (mask & 1) {
                panel_c = panel;
                sub_DllSparringMenu_000001A8(panel_c, 1, data_DllSparringMenu_00008724.m_ids[i], 2, data_DllSparringMenu_000061F0[text]);
            }
            text++;
            mask >>= 1;
        }
        sub_DllSparringMenu_000001E8(h1, 0, self_c_s->m_44 + 1, 1, 0, 1);
        sub_DllSparringMenu_000001E8(window, 1, self_c_s->m_48, 1, 0, 1);
        sub_DllSparringMenu_000002D8(window, 1, 0x19D, 7);
    }
}
