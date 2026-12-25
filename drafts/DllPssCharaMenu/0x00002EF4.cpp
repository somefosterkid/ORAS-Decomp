//@flags: fpreg
//! DllPssCharaMenu:0x00002EF4 _ZN35Unk_DllPssCharaMenu_vtable_000042F4C1EP13Unk_Obj361208PvS2_S2_S2_S2_S2_S2_
#include "types.h"
#include "HeapNew.h"
#include "NwRect.h"
#include "Vec3.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042F4.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_Table4000.h"

typedef Unk_DllPssCharaMenu_vtable_000042F4 View;

extern "C" {
u32 sub_DllPssCharaMenu_00000198(void *chara);
void sub_DllPssCharaMenu_00000308(void *window, s32 a1, s32 a2, s32 a3);
bool sub_DllPssCharaMenu_00000310(void *chara);
void sub_DllPssCharaMenu_000003A8(void *anim, s32 a1);
void sub_DllPssCharaMenu_000003D0(void *window, s32 a1, s32 a2, s32 a3);
void sub_DllPssCharaMenu_000003D8(void *window, s32 a1, s32 a2, s32 a3, s32 a4);
bool sub_DllPssCharaMenu_000003F0(void *chara);
void sub_DllPssCharaMenu_000004A0(u32 a, u32 b, u32 c);
void *sub_DllPssCharaMenu_000005A0(void *lists, u32 group);
void sub_DllPssCharaMenu_000005A8(View *self, Unk_Obj361208 *ctx, s32 a2);
void sub_DllPssCharaMenu_000005B0(View *self, Unk_Obj361208 *ctx, void *a2, s32 a3, const s32 *a4, s32 a5, const s32 *a6, s32 a7, void *a8, void *a9, s32 a10, s32 a11);
void *sub_DllPssCharaMenu_000005B8(View *self, u32 layout);
s32 sub_DllPssCharaMenu_000005C0(void *layout, s32 idx, s32 kind, s32 one, u32 b, u32 a);
void sub_DllPssCharaMenu_000005C8(View *self, Unk_Obj361208 *ctx, void *a2, s32 a3, const s32 *a4, s32 a5, const s32 *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
nw::ut::RectRet sub_DllPssCharaMenu_000005D8(View *self, s32 a1, s32 a2);
Vec3Ret sub_DllPssCharaMenu_000005E0(View *self, s32 a1, s32 a2);
void sub_DllPssCharaMenu_000005F0(View *self, Unk_Obj361208 *ctx, void *layout, const Unk_DllPssCharaMenu_Button4000 *buttons, s32 count);
void sub_DllPssCharaMenu_000005F8(Unk_main_vtable_005DCC40_Owned *buttons, u32 pane, u32 sound);
void sub_DllPssCharaMenu_00000600(Unk_main_vtable_005DCC40_Owned *buttons, s32 a1);
void sub_DllPssCharaMenu_00000608(Unk_main_vtable_005DCC40_Owned *buttons, s32 a1, s32 a2);
void sub_DllPssCharaMenu_00000610(View *self, Unk_iface_app_ui_UIInputListener *listener);
void sub_DllPssCharaMenu_00001450(View *self, Unk_Obj361208 *ctx, void *chara);
void sub_DllPssCharaMenu_00001D0C(View *self, s32 a1);
void sub_DllPssCharaMenu_000025A8(View *self, Unk_Obj361208 *ctx, void *a2, void *chara);
void sub_DllPssCharaMenu_00002824(View *self);
}
extern const s32 data_DllPssCharaMenu_00004158[];

// the layout with its own window setup, or with the one the caller hands in
static inline void OpenLayout(View *self, Unk_Obj361208 *ctx, void *res, const s32 *opens, const s32 &openCount, const s32 *panes, const s32 &paneCount, void *upper, void *lower)
{
    if (!(upper != 0 && lower != 0)) {
        sub_DllPssCharaMenu_000005C8(self, ctx, res, 1, opens, openCount, panes, paneCount, -1, 1, 0, 8);
    } else {
        sub_DllPssCharaMenu_000005B0(self, ctx, res, 1, opens, openCount, panes, paneCount, upper, lower, 1, 0);
    }
}

// a pane's box in screen coordinates of the lower screen
static inline void GetPaneBox(View *self)
{
    nw::ut::RectRet box = sub_DllPssCharaMenu_000005D8(self, 0, 2);
    Vec3Ret pos = sub_DllPssCharaMenu_000005E0(self, 0, 2);
    self->m_94.left = box.left + pos.x + 160.0f;
    self->m_94.right = box.right + pos.x + 160.0f;
    self->m_94.top = 120.0f - box.top - pos.y;
    self->m_94.bottom = 120.0f - box.bottom - pos.y;
}

Unk_DllPssCharaMenu_vtable_000042F4::Unk_DllPssCharaMenu_vtable_000042F4(Unk_Obj361208 *ctx, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8)
    : Unk_main_vtable_005DCCE8(ctx, (u32)ctx->m_p10, (u32)ctx->m_p10)
{
    m_8c = a8;
    m_78 = ctx;
    m_90 = 0;
    m_88 = a7;
    m_b4 = 0;
    m_bd = sub_DllPssCharaMenu_000003F0(m_8c);
    m_f0 = sub_DllPssCharaMenu_000005A0(a6, sub_DllPssCharaMenu_00000198(m_8c));
    sub_DllPssCharaMenu_000005A8(this, ctx, 0);
    OpenLayout(this, ctx, a2, data_DllPssCharaMenu_00004158 - 5, 1, data_DllPssCharaMenu_00004158, 1, a3, a4);
    {
        View *view = this;
        void *layout = sub_DllPssCharaMenu_000005B8(view, 0);
        s32 a = 0, b = 0, c = 0, d = 0, e = 0;
        u32 pane, second;
        for (u32 i = 0; i < 9; i++) {
            pane = data_DllPssCharaMenu_00004000.m_buttons[i].m_pane;
            {
                const u32 *seconds = data_DllPssCharaMenu_00004000.m_fc;
                second = seconds[i];
            }
            a += sub_DllPssCharaMenu_000005C0(layout, i + 8, 6, 1, second, pane);
            b += sub_DllPssCharaMenu_000005C0(layout, i + 0x11, 1, 1, second, pane);
            c += sub_DllPssCharaMenu_000005C0(layout, i + 0x1a, 8, 1, second, pane);
            d += sub_DllPssCharaMenu_000005C0(layout, i + 0x23, 0, 1, second, pane);
            e += sub_DllPssCharaMenu_000005C0(layout, i + 0x2c, 5, 1, second, pane);
        }
        if (!(a == 9 && b == 9 && c == 9 && d == 9 && e == 9)) {
            sub_DllPssCharaMenu_000004A0(0, 0, 0);
        }
    }
    m_7c = new (ctx->m_p04) Unk_main_vtable_005DE3BC(0x100, ctx->m_p04);
    m_80 = new (ctx->m_p04) Unk_main_vtable_005DE3BC(0x100, ctx->m_p04);
    bool first = !sub_DllPssCharaMenu_00000310(m_8c);
    u32 shown = first;
    sub_DllPssCharaMenu_000003D0(m_5c, 0, first, 0);
    sub_DllPssCharaMenu_000003D8(m_5c, 0, shown, 1, 1);
    sub_DllPssCharaMenu_00001450(this, ctx, a8);
    sub_DllPssCharaMenu_000025A8(this, ctx, a5, a8);
    sub_DllPssCharaMenu_00000308(m_5c, 0, 2, 0);
    GetPaneBox(this);
    m_a4 = (s32)(m_94.right - m_94.left);
    m_a8 = 0;
    m_ec = new (ctx->m_p04) Unk_main_vtable_005DD024(0, 0xa0);
    sub_DllPssCharaMenu_000003A8(m_ec, 0);
    sub_DllPssCharaMenu_00002824(this);
    sub_DllPssCharaMenu_000005F0(this, m_78, sub_DllPssCharaMenu_000005B8(this, 0), data_DllPssCharaMenu_00004000.m_buttons, 9);
    const Unk_DllPssCharaMenu_Button4000 *buttons = data_DllPssCharaMenu_00004000.m_buttons;
    const u32 *sounds = data_DllPssCharaMenu_00004000.m_120;
    u32 i;
    for (i = 0; i < 9; i++) {
        sub_DllPssCharaMenu_000005F8(m_10, buttons[i].m_pane, sounds[i]);
    }
    sub_DllPssCharaMenu_00000600(m_10, 1);
    sub_DllPssCharaMenu_00000608(m_10, 0xc, 0);
    sub_DllPssCharaMenu_00000608(m_10, 0x70, 0);
    sub_DllPssCharaMenu_00001D0C(this, 1);
    sub_DllPssCharaMenu_00000610(this, this);
}
