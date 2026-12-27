//@flags: fpreg
//! 0x00357F58 sub_main_00357F58
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Menu_00357F58.h"

extern "C" Unk_main_Pane_00357F58 *sub_main_004C8CE0(Unk_main_vtable_005DE89C *set, s32 id);
extern "C" Unk_main_Pane_00357F58 *sub_main_004C8C30(Unk_main_vtable_005DE89C *set, s32 id);
extern "C" Unk_main_Pane_00357F58 *sub_main_004C9138(Unk_main_vtable_005DE89C *set, s32 id);
extern "C" s32 sub_main_00419190(const u16 *text, Unk_main_Pane_00357F58 *pane, u32 n);
extern "C" void sub_main_00419620(Unk_main_Pane_00357F58 *pane, const u16 *text, void *work, u32 n);
extern "C" void _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(Unk_main_Pane_00357F58 *pane, const Vec3 *pos);
extern "C" void sub_main_00357D1C(Unk_main_Menu_00357F58 *self, u32 num);
extern "C" void sub_main_00358690(Unk_main_Menu_00357F58 *self);
extern "C" void sub_main_00371E90(Unk_main_vtable_005DE89C *set, s32 value);
extern "C" const s32 data_0057BE78[];

static __forceinline void SetPos(Vec3 *v, f32 x, f32 y, f32 z)
{
    v->Set(x, y, z);
}

static __forceinline Unk_main_Pane_00357F58 * Call1(Unk_main_Menu_00357F58 * a0, s32 a1) { return sub_main_004C9138(a0 ->m_74, a1); }
static __forceinline Unk_main_Pane_00357F58 * Call2(Unk_main_Menu_00357F58 * a0, s32 a1) { return sub_main_004C9138(a0 ->m_74, a1); }
static inline void Part_sub_main_00357F58(u32 num, Unk_main_Menu_00357F58 *self_in) {
    sub_main_00357D1C(self_in, num);
    sub_main_00358690(self_in);
    Unk_main_Pane_00357F58 *cursor = sub_main_004C9138(self_in->m_74, 5);
    cursor->m_b7 = cursor->m_b7 & 0xFE;
    s8 m60 = self_in->m_60;
    if (self_in->m_61 == 1) {
        sub_main_00371E90(self_in->m_74, self_in->m_60);
    }
}
extern "C" void sub_main_00357F58(Unk_main_Menu_00357F58 *self, u32 sel)
{
    const f32 depth = 0.0f;
    Unk_main_Pane_00357F58 *text = sub_main_004C8CE0(self->m_74, 3);
    s32 max = 0;
    for (s32 i = 0; i < (s32)self->m_88; i++) {
        s32 w = sub_main_00419190(self->m_7c[i].m_4, text, 0xffffffff);
        if (max < w) {
            max = w;
        }
    }
    f32 width = (f32)max;
    const f32 margin = 20.0f;
    u32 shown = !(self->m_88 > 4) ? self->m_88 : 4;
    for (u32 i_2 = 0; i_2 < shown; i_2++) {
        const f32 margin_in = margin;
        Unk_main_Pane_00357F58 *p = sub_main_004C8CE0(self->m_74, data_0057BE78[i_2]);
        {
            f32 width_in = width;
            p->m_48.x = width_in;
        }
        p->m_48.y = margin_in;
    }
    f32 boxH = margin + margin * (f32)shown;
    f32 width_in_2 = width;
    f32 boxW = width_in_2 + margin;
    Unk_main_Pane_00357F58 *window = sub_main_004C8C30(self->m_74, 0);
    window->m_48.x = boxW;
    window->m_48.y = boxH;
    {
        Unk_main_Pane_00357F58 *root = sub_main_004C9138(self->m_74, 0);
        Unk_main_Size_00357F58 size;
        size.x = root->m_48.x;
        size.y = root->m_48.y;
        Vec3 pos;
        SetPos(&pos, self->m_4c.x, self->m_4c.y, depth);
        if (self->m_4a == 1) {
            f32 k = 0.5f;
            pos.x += size.x * k;
        } else if (self->m_4a == 2) {
            pos.x -= size.x * 0.5f;
        }
        switch (self->m_4b) {
        case 1:
            pos.y -= size.y * 0.5f;
            break;
        case 2:
            pos.y += size.y * 0.5f;
            break;
        }
        _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(root, &pos);
    }
    u32 num = self->m_88;
    self->m_8c = 0;
    if (num > 4) {
        if (sel <= 2) {
            self->m_84 = 0;
            self->m_80 = sel;
        } else if (num - 1 == sel) {
            self->m_80 = 3;
            self->m_84 = sel - 3;
        } else {
            self->m_80 = 2;
            self->m_84 = sel - 2;
        }
        num = 4;
    } else {
        self->m_84 = 0;
        self->m_80 = sel;
    }
    for (s32 i = 0; i < (s32)num; i++) {
        const u16 *str = self->m_7c[self->m_84 + i].m_4;
        sub_main_00419620(sub_main_004C8CE0(self->m_74, data_0057BE78[i]), str, self->m_78, 0xffffffff);
        Unk_main_Pane_00357F58 *p = Call2(self, data_0057BE78[i]);
        p->m_b7 = (p->m_b7 & 0xFE) | 1;
    }
    Unk_main_Menu_00357F58 * self_in = self;
    for (u32 i_3 = num; i_3 < 4; i_3++) {
        Unk_main_Pane_00357F58 *p = Call1(self_in, data_0057BE78[i_3]);
        p->m_b7 = p->m_b7 & 0xFE;
    }
    Part_sub_main_00357F58(num, self_in);
}
