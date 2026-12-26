//@flags: fpreg
//! DllBag:0x0000780C sub_DllBag_0000780C
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_flow_00004B18_A0.h"
#include "DllBag/Unk_DllBag_Cursor.h"
#include "main/Unk_main_flow_00340404_A1.h"
#include "Unk_main_vtable_005E0AF4.h"
#include "Unk_main_vtable_005E0BB4.h"

extern "C" {
void sub_DllBag_00000218(u32 a, u32 b, u32 c);
u32 sub_DllBag_00000610(void *p);
s32 sub_DllBag_00000618(void *p);
s32 sub_DllBag_000005F0(void *layout, s32 a, u32 pane);
void sub_DllBag_00000620(void *p);
void sub_DllBag_00000628(void *layout, s32 a, s32 b, u32 pane, s32 c, s32 d);
void sub_DllBag_0000B688(Unk_DllBag_struct_000087AC *a, s32 b, s32 c, s32 d, s32 e);
void sub_DllBag_000001E0(void *a, bool b);
void sub_DllBag_00000268(s32 a, s32 b, s32 c, s32 d);
void sub_DllBag_0000C104(void *self, s32 prev);
u16 *sub_DllBag_000004E8(Unk_main_vtable_005E0AF4 *bag);
void sub_DllBag_00000630(void *a, u32 idx);
void sub_DllBag_0000CA88(Unk_DllBag_flow_00004B18_A0 *self);
void sub_DllBag_0000C0A0(Unk_DllBag_flow_00004B18_A0 *self);
void sub_DllBag_0000CC90(Unk_DllBag_struct_000087AC *a, s32 sel, u32 *out);
void sub_DllBag_0000CA08(Unk_DllBag_struct_000087AC *a, s32 sel);
void sub_DllBag_000001C0(void *layout, s32 a, s32 b, s32 c);
void sub_DllBag_000001C8(void *layout, s32 a, s32 sel, s32 c, s32 d);
s32 sub_DllBag_00000568(Unk_main_flow_00340404_A1 *p);
void sub_DllBag_00000258(Unk_main_flow_00340404_A1 *p, u16 *x, u16 *y);
void sub_DllBag_00000570(void *layout, s32 a, u32 pane, u32 x, u32 y);
void sub_DllBag_00000590(Vec3 *out, void *layout, s32 a, u32 pane);
void sub_DllBag_00000638(Unk_main_vtable_005E0AF4 *bag, s32 sel, u16 idx);
void sub_DllBag_00006FC0(Unk_DllBag_flow_00004B18_A0 *self, u16 sel);
void sub_DllBag_00000248(void *layout, s32 a, u32 pane, const Vec3 *pos);
void sub_DllBag_00004B18(Unk_DllBag_flow_00004B18_A0 *self);
u32 sub_DllBag_000002A0(Unk_main_vtable_005E0AF4 *bag);
u32 sub_DllBag_00000278(Unk_main_vtable_005E0BB4 *p);
s32 sub_DllBag_00009DD0(Unk_DllBag_flow_00004B18_A0 *self);
}

static __forceinline s32 IsAnim(Unk_DllBag_struct_000087AC *m, u32 sel) {
    return sub_DllBag_000005F0(m->m_8, 1, data_DllBag_0001537C[sel].m_0);
}
static __forceinline void PlayAnim(Unk_DllBag_struct_000087AC *m, u32 sel, s32 c, s32 d) {
    sub_DllBag_00000628(m->m_8, 1, -1, data_DllBag_0001537C[sel].m_0, c, d);
}
static __forceinline const Unk_DllBag_PaneRef &Pane(const u16 &i) {
    return data_DllBag_0001537C[i];
}
static __forceinline void MovePane(Unk_DllBag_struct_000087AC *m, Unk_DllBag_PaneRef pane, u32 x, u32 y) {
    sub_DllBag_00000570(m->m_8, 1, pane.m_0, x, y);
}
static __forceinline u32 FindItem(Unk_DllBag_flow_00004B18_A0 *self, u32 item) {
    u16 *list = sub_DllBag_000004E8(self->m_8.m_0->m_34);
    u32 i;
    for (i = 0; i < 5; i++) {
        if (list[i] == item) {
            break;
        }
    }
    return i;
}

static __forceinline s32 GetInput(Unk_DllBag_CursorFlow *flow) {
    switch (sub_DllBag_00000610(flow->m_14)) {
    case 0:
    case 4:
        return 0;
    case 1:
        return 15;
    case 2:
        return 16;
    case 3:
        {
            s32 v = sub_DllBag_00000618(flow->m_14);
            if (v == 0) {
                return 9;
            } else if (v == 1) {
                return 10;
            } else if (v == 2) {
                return 11;
            } else if (v == 3) {
                return 12;
            } else if (v == 4) {
                return 13;
            }
            sub_DllBag_00000218(0, 0, 0);
        }
        return 0;
    }
    return 0;
}

static __forceinline bool IsInside(const Vec3 &c, const Vec3 &p) {
    return c.x >= p.x - 16.0f && c.x < p.x + 16.0f && c.y >= p.y - 16.0f && c.y < p.y + 16.0f;
}

static __forceinline u32 FindPane(Unk_DllBag_struct_000087AC *main, u32 sel) {
    Vec3 cursor;
    sub_DllBag_00000590(&cursor, main->m_8, 1, data_DllBag_0001537C[sel].m_0);
    for (u32 i = 0; i < 5; i++) {
        if (i == sel) {
            continue;
        }
        Vec3 pos;
        sub_DllBag_00000590(&pos, main->m_8, 1, data_DllBag_0001537C[i].m_0);
        if (IsInside(cursor, pos)) {
            return i;
        }
    }
    return 5;
}

static __forceinline bool IsBusy(Unk_DllBag_CursorItems *items) {
    return items->m_0->m_0 == 3;
}

static __forceinline Unk_main_vtable_005E0AF4 *Bag(Unk_DllBag_CursorItems *items) {
    return items->m_0->m_34;
}

static __forceinline u32 ItemCount(Unk_DllBag_flow_00004B18_A0 *self, Unk_DllBag_CursorItems *items) {
    u32 item = items->m_34;
    Unk_DllBag_CursorMain *main = self->m_8.m_0;
    if (item == 5) {
        return sub_DllBag_000002A0(main->m_34);
    }
    return sub_DllBag_00000278(main->m_30);
}

static __forceinline void SetCursor(Unk_DllBag_struct_000087AC *work, s32 sel) {
    s32 i;
    for (i = 0; i <= 5; i++) {
        sub_DllBag_000001C0(work->m_8, 0, i, 0);
    }
    sub_DllBag_000001C8(work->m_8, 0, sel, 1, 1);
}

static __forceinline void SelectPocket(Unk_DllBag_flow_00004B18_A0 *self, Unk_DllBag_CursorWork *work, Unk_DllBag_CursorState *cur) {
    sub_DllBag_0000C104(self, cur->m_1);
    u32 i = FindItem(self, cur->m_0);
    sub_DllBag_00000630(self->m_8.m_0->m_38, i);
    self->m_8.m_34 = sub_DllBag_000004E8(self->m_8.m_0->m_34)[i];
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_0000CC90(work->m_0, cur->m_0, &self->m_5c);
    sub_DllBag_0000CA08(work->m_0, cur->m_0);
    SetCursor(work->m_0, cur->m_0);
    sub_DllBag_00000268(0x60006, 0, -1, 0);
}

extern "C" s32 sub_DllBag_0000780C(Unk_DllBag_flow_00004B18_A0 *self) {
    Unk_DllBag_CursorWork *work = static_cast<Unk_DllBag_CursorWork *>(self->m_58);
    Unk_DllBag_CursorState *cur = &work->m_60;
    Unk_DllBag_CursorItems *items = &self->m_8;
    switch (cur->m_2) {
    case 0:
        {
            Unk_DllBag_CursorFlow *flow = work->m_4;
            switch (GetInput(flow)) {
            case 0:
                if (!IsBusy(items)) {
                    sub_DllBag_00000218(0, 0, 0);
                }
                break;
            case 15:
                if (!IsBusy(items) && IsAnim(work->m_0, cur->m_0) == 0) {
                    sub_DllBag_00000620(work->m_4->m_14);
                    PlayAnim(work->m_0, cur->m_0, 0, 0);
                    sub_DllBag_0000B688(work->m_0, 0, 0, 0, 0);
                    sub_DllBag_000001E0(work->m_0->m_58, 0);
                    sub_DllBag_00000268(0x60009, 0, -1, 0);
                    cur->m_2 = 1;
                }
                return 8;
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
                if (cur->m_1 != cur->m_0) {
                    SelectPocket(self, work, cur);
                }
                break;
            case 16:
                return 8;
            default:
                return 8;
            }
            return sub_DllBag_00009DD0(self);
        }
    case 1:
        if (sub_DllBag_00000568(work->m_4->m_10) != 0) {
            u16 x;
            u16 y;
            { Unk_DllBag_CursorFlow * *g_4 = &work->m_4; sub_DllBag_00000258((*g_4)->m_10, &y, &x);
            
            MovePane(work->m_0, Pane(cur->m_0), x, y); }
} else {
            u32 i = FindPane(work->m_0, cur->m_0);
            if (i == 5) {
                sub_DllBag_00006FC0(self, cur->m_0);
            } else {
                u16 j = FindItem(self, i);
                sub_DllBag_00000638(items->m_0->m_34, cur->m_0, j);
                for (s32 k = 0; k < 5; k++) {
                    Unk_DllBag_CursorWork *w = static_cast<Unk_DllBag_CursorWork *>(self->m_58);
                    Unk_DllBag_struct_000087AC *m = w->m_0;
                    Unk_DllBag_CursorState *c = &w->m_60;
                    u16 idx = k;
                    u16 n = FindItem(self, k);
                    f32 &qy = c->m_4[k].y;
                    f32 &qx = c->m_4[k].x;
                    Vec3 v;
                    sub_DllBag_00000590(&v, m->m_8, 1, data_DllBag_0001537C[idx].m_0);
                    f32 px = v.x;
                    qx = -143.0f + n * 32.0f - px;
                    qy = 100.0f - v.y;
                    f32 sx = c->m_4[k].x * 0.125f;
                    f32 sy = c->m_4[k].y * 0.125f;
                    c->m_4[k].x = sx;
                    c->m_4[k].y = sy;
                }
            }
            sub_DllBag_00000268(0x6000A, 0, -1, 0);
            cur->m_2 = 2;
        }
        break;
    case 2:
        if (cur->m_3 == 8) {
            cur->m_2 = 3;
        } else {
            for (s32 k = 0; k < 5; k++) {
                u16 idx = k;
                Unk_DllBag_struct_000087AC *main = work->m_0;
                f32 dx = cur->m_4[k].x;
                f32 dy = cur->m_4[k].y;
                Vec3 v;
                sub_DllBag_00000590(&v, main->m_8, 1, data_DllBag_0001537C[idx].m_0);
                v.x += dx;
                v.y += dy;
                sub_DllBag_00000248(main->m_8, 1, data_DllBag_0001537C[idx].m_0, &v);
            }
            cur->m_3++;
        }
        break;
    case 3:
        {
            PlayAnim(work->m_0, cur->m_0, 2, 0x129);
            Unk_DllBag_struct_000087AC *main = work->m_0;
            u16 *list = sub_DllBag_000004E8(Bag(items));
            {
                Vec3 p;
                p.Set(-143.0f, 100.0f, 0.0f);
                for (s32 k = 0; k < 5; k++) {
                    sub_DllBag_00000248(main->m_8, 1, data_DllBag_0001537C[list[k]].m_0, &p);
                    p.x += 32.0f;
                }
            }
            sub_DllBag_00004B18(self);
            if (cur->m_0 != cur->m_1) {
                SelectPocket(self, work, cur);
            } else {
                u32 i = FindItem(self, cur->m_0);
                sub_DllBag_00000630(self->m_8.m_0->m_38, i);
                self->m_8.m_34 = sub_DllBag_000004E8(self->m_8.m_0->m_34)[i];
                u32 count = ItemCount(self, items);
                if (count != 0) {
                    sub_DllBag_000001E0(work->m_0->m_58, 1);
                }
            }
            return sub_DllBag_00009DD0(self);
        }
    }
    return 8;
}
