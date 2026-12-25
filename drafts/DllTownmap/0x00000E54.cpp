//! DllTownmap:0x00000E54 sub_DllTownmap_00000E54
#include "types.h"
#include "MathTypes.h"
#include "DllTownmap/Unk_sub_DllTownmap_00000E54.h"

typedef Unk_sub_DllTownmap_00000E54_Self Self;
typedef Unk_sub_DllTownmap_00000E54_View View;
typedef Unk_sub_DllTownmap_00000E54_Panel Panel;
typedef Unk_sub_DllTownmap_00000E54_Pos Pos;

extern "C" int sub_DllTownmap_00000238(void *a0, void *a1);
extern "C" int sub_DllTownmap_00000240(u32 a0);
extern "C" int sub_DllTownmap_00000248(u32 a0);
extern "C" int sub_DllTownmap_00000250(u32 a0, s32 a1);
extern "C" u32 sub_DllTownmap_00000258(void *a0, u32 a1);
extern "C" int sub_DllTownmap_00000260(void *a0, u32 a1, u32 *a2);
extern "C" void sub_DllTownmap_00000268(Pos *out, void *a0, s32 a1, u32 a2);
extern "C" void sub_DllTownmap_00000270(Panel *a0, s32 a1, s32 a2, const Pos *a3);
extern "C" int sub_DllTownmap_00000278(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllTownmap_00000280(Pos *out, Panel *a0, s32 a1, s32 a2);
extern "C" void sub_DllTownmap_00000288(s32 a0, const Vec4 *a1);
extern "C" void sub_DllTownmap_00000290(s32 a0, s32 a1);
extern "C" void sub_DllTownmap_00001C10(View *a0);
extern "C" void sub_DllTownmap_00001D68(View *a0, s32 a1);
extern "C" void sub_DllTownmap_000027D4(View *a0, s32 a1, f32 a2);
extern "C" void sub_DllTownmap_00002F28(View *a0);
extern "C" void sub_DllTownmap_000048A8(void *a0);
extern "C" void sub_DllTownmap_000075D4(View *a0, u32 a1);
extern "C" void sub_DllTownmap_000076AC(View *a0, u32 a1);
extern "C" void sub_DllTownmap_00008488(Unk_sub_DllTownmap_00000E54_Table *a0, u32 a1, u32 a2);
extern "C" void sub_DllTownmap_0000AEBC(void *a0, u32 a1, u32 a2);

static __forceinline void ShowSelected(Panel *panel, u32 item)
{
    Pos pos;
    sub_DllTownmap_00000268(&pos, panel->m_5c, 0, item);
    sub_DllTownmap_00000270(panel, 0, 0xb, &pos);
    sub_DllTownmap_00000270(panel, 0, 0x10, &pos);
    sub_DllTownmap_00000278(panel->m_5c, 0, 0xb, 1);
    Pos base;
    {
        Panel * panel_in = panel;
        Pos *base_at = &base;
        sub_DllTownmap_00000280(base_at, panel_in, 0, 0xb);
    }
    panel->m_90 = base;
    panel->SetItem(base, item);
}

static __forceinline void ShowCurrent(Panel *panel, u32 item)
{
    Pos pos;
    sub_DllTownmap_00000268(&pos, panel->m_5c, 0, item);
    sub_DllTownmap_00000270(panel, 0, 0x10, &pos);
    panel->SetItem(pos, item);
}
static __forceinline void Refresh(View *view, u32 a, u16 b, u32 c, u16 d)
{
    sub_DllTownmap_0000AEBC(view->m_b8, c, d);
    sub_DllTownmap_000048A8(view->m_bc);
    sub_DllTownmap_00008488(view->m_b4, a, b);
}
static __forceinline void Step1(Self *self, u32 &item) {
    Unk_sub_DllTownmap_00000E54_Info *info;
    View *target;
    u32 a;
    u16 b;
    sub_DllTownmap_00000260(self->m_1c, sub_DllTownmap_00000258(self->m_1c, self->m_62), &item);
            ShowCurrent(self->m_18->m_a4, item);
            sub_DllTownmap_000076AC(self->m_18, item);
            sub_DllTownmap_000075D4(self->m_18, item);
            info = self->m_4;
            target = self->m_18;
            a = info->m_14;
            b = info->m_1c;
            Refresh(self->m_18, info->m_14, info->m_1c, info->m_18, info->m_1e);
            sub_DllTownmap_00001D68(self->m_18, self->m_61);
            sub_DllTownmap_000027D4(self->m_18, self->m_64, self->m_68);
            self->m_c++;
            {
                Vec4 color;
                color.x = 0.0f;
                color.y = 0.0f;
                color.z = 0.0f;
                color.w = 1.0f;
                const s32 &k = 6;
                sub_DllTownmap_00000288(k, &color);
            }
}
extern "C" s32 sub_DllTownmap_00000E54(Self *self) {
    Self * self_self = self;
    View *view;
    Unk_sub_DllTownmap_00000E54_Table *table;
    u32 item;
    Unk_sub_DllTownmap_00000E54_Info *info;
    View *target;
    u32 a;
    u16 b;
    switch (self_self->m_c) {
    case 0:
        if (!sub_DllTownmap_00000238(self_self->m_1c, self_self->m_24)) {
            break;
        }
        sub_DllTownmap_00001C10(self_self->m_18);
        self_self->m_c++;
    case 1:
        {
            view = self_self->m_18;
            if (view->m_c0 && !sub_DllTownmap_00000240(view->m_c0->m_a4)) {
                break;
            }
            table = view->m_b4;
            if (table && (!sub_DllTownmap_00000248(table->m_4b38) || !sub_DllTownmap_00000250(table->m_4b34, 0xa0))) {
                break;
            }
            if (sub_DllTownmap_00000260(self_self->m_1c, sub_DllTownmap_00000258(self_self->m_1c, self_self->m_40->m_4), &item)) {
                {
                    Panel *panel = self_self->m_18->m_a4;
                    Pos pos;
                    sub_DllTownmap_00000268(&pos, panel->m_5c, 0, item);
                    sub_DllTownmap_00000270(panel, 0, 0xb, &pos);
                    sub_DllTownmap_00000270(panel, 0, 0x10, &pos);
                    sub_DllTownmap_00000278(panel->m_5c, 0, 0xb, 1);
                    Pos base;
                    {
                        Panel * panel_in = panel;
                        Pos *base_at = &base;
                        sub_DllTownmap_00000280(base_at, panel_in, 0, 0xb);
                    }
                    panel->m_90 = base;
                    panel->SetItem(base, item);
                }
            }
            Step1(self, item);
            sub_DllTownmap_00000290(2, 4);
            self_self->m_14 = 6;
            return 3;
        }
    case 2:
        sub_DllTownmap_00002F28(self_self->m_18);
        self_self->m_c = 0;
        return 4;
    }
    return 6;
}
