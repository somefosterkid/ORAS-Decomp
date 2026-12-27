//@flags: fpreg
//! 0x00341110 sub_main_00341110
#include "types.h"
#include "Unk_main_ProfileSetup.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_00361A10.h"

extern "C" u32 sub_004C4E08(Unk_main_vtable_005DCDF8 *self);  //livegetter
extern "C" Unk_main_vtable_005DCC80_Target *sub_00407EC8(Unk_main_vtable_005DCCE8 *view);  //livegetter

static __forceinline Unk_main_PaneRef MakePane(Unk_main_vtable_005DCC80_Target *l, u32 i) { Unk_main_PaneRef p; p.m_layout = l; p.m_index = i; return p; }
static __forceinline f32 Abs(f32 x) { return x >= 0.0f ? x : -x; }

static __forceinline f32 PaneHeight(Unk_main_vtable_005DCC80_Target *l, u32 pane) {
    Unk_main_ProfileRect r;
    sub_main_004C66C4(&r, l, 0, pane);
    return Abs(r.bottom - r.top);
}

extern "C" void sub_main_00341110(Unk_main_vtable_005DCDF8 *self, Unk_main_ProfileViewArg *arg, s32 arg2) {
    Unk_main_PaneRef a;
    s32 arg2_l = arg2;
    Unk_main_vtable_005DCDF8 * self_l = self;
    Unk_main_ProfileViewArg * arg_l = arg;
    f32 pageHeight, itemHeight, itemWidth, headHeight;
    Unk_main_ProfileRect item;
    {
        Unk_main_ProfileRect frame;
        sub_main_004C66C4(&frame, self_l->m_5c, 0, 0xB4);
        sub_main_004C66C4(&item, self_l->m_5c, 0, 0xB4);
        Unk_main_vtable_005DCDF8 * h2 = self_l;
        pageHeight = PaneHeight(h2->m_1094->m_5c, 0x25);
        itemWidth = Abs(item.right - item.left);
        itemHeight = Abs(item.bottom - item.top);
        headHeight = PaneHeight(h2->m_1094->m_5c, 0xC);
    }
    s32 h = (s32)pageHeight;
    self_l->m_10a8 = h;
    s32 head = (s32)headHeight;
    self_l->m_10a4 = head;
    s32 h0 = h - head;
    data_005F4F14.m_14.Set((0xF0 - h) / 2, (h0 - 0xF0) / 2);
    data_005F4F14.m_1c.Set((0xF0 - h) / 2, (h0 - 0xF0) / 2);
    Unk_main_vtable_005DCEC4 *view = (Unk_main_vtable_005DCEC4 *)sub_001235A8(sizeof(Unk_main_vtable_005DCEC4), arg_l->m_4);
    if (view) {
        view = sub_main_00342950(view, sub_004C4E08(self_l), arg_l, 0x140, (u32)pageHeight, self_l->m_10a4, arg2_l);
    }
    self_l->m_7c = view;
    view->m_c = self_l;
    f32 pageHeight_c = pageHeight;
    view->m_8 = sub_00407EC8(self_l);
    view->m_18 = 80;
    Unk_main_ProfileCursor *cursor = (Unk_main_ProfileCursor *)sub_001235A8(sizeof(Unk_main_ProfileCursor), arg_l->m_4);
    if (cursor) {
        f32 h1 = itemWidth;
        cursor = sub_main_00343FFC(cursor, sub_004C4E08(self_l), arg_l, (u32)h1, (u32)itemHeight, (u32)pageHeight_c, self_l->m_10a4);
    }
    self_l->m_80 = cursor;
    {
        Unk_main_vtable_005DCCE8 *page = self_l->m_1094;
        cursor->m_8 = self_l;
        cursor->m_14 = page;
        a = MakePane(sub_00407EC8(self_l), 0);
        cursor->SetPane(a.m_layout, a.m_index);
        cursor->m_18 = MakePane(sub_00407EC8(page), 0);
    }
    const s32 &k = 0x19;
    sub_00361A10(self_l->m_80->m_18.m_layout, self_l->m_80->m_18.m_index, k, 0);
    Unk_main_vtable_005DCEFC *scroll = new (arg_l->m_4) Unk_main_vtable_005DCEFC(arg_l);
    self_l->m_84 = scroll;
    {
        Unk_main_vtable_005DCCE8 *page = self_l->m_1094;
        scroll->m_8 = self_l;
        scroll->m_14 = page;
        scroll->m_c = MakePane(sub_00407EC8(self_l), 0);
        scroll->m_18 = MakePane(sub_00407EC8(page), 0);
    }
    sub_main_00342C40(self_l->m_84, 0);
    for (u32 i = 0; i < 5; i++) {
        s32 h3 = 0;
        sub_00361A10(self_l->m_5c, h3, data_0058BCB0[i].m_pane, (u16)h3);
    }
    for (u32 j = 0; j < 2; j++) {
        for (u32 i = 0; i < 7; i++) {
            sub_00361A10(self_l->m_5c, 0, data_0058BD50[j][i].m_4[0], 0);
        }
    }
    self_l->m_10a0 = 0;
}
