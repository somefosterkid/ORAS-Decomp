//@flags: fpreg
//! DllBag:0x00005810 sub_DllBag_00005810
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"

extern "C" {
void sub_DllBag_000001D0(void *layout, s32 a1, u16 item, s32 a3);
void sub_DllBag_000001D8(void *layout, s32 screen, s32 a2, s32 a3, Unk_main_vtable_005DD490 *a4);
void sub_DllBag_000001E0(void *a0, s32 a1);
void sub_DllBag_000001E8(void *layout, s32 screen, s32 a2, s32 a3);
void *sub_DllBag_000001F0(void *party, u32 index);
s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
void sub_DllBag_00000248(void *layout, s32 screen, s32 pane, const Vec3 *pos);
void sub_DllBag_00000258(void *panel, u16 *x, u16 *y);
s32 sub_DllBag_00000260(void *layout, u32 screen, s32 pane, s32 x, s32 y, s32 visible);
void sub_DllBag_000002D0(void *list, s32 *cursor, f32 *top);
s32 sub_DllBag_00000368(void *data, u32 item, u32 field);
s32 sub_DllBag_00000380(u16 item);
s32 sub_DllBag_00000388(void *mon, u32 mode);
void sub_DllBag_000003A8(void *bag, u16 item, u16 count, Unk_main_Heap *heap);
void sub_DllBag_000003B8(void *mon, u16 item);
s32 sub_DllBag_000003F8(void *mon);
s32 sub_DllBag_00000568(void *panel);
void sub_DllBag_00000570(void *layout, s32 a1, s32 a2, u16 x, u16 y);
s32 sub_DllBag_00000578(void *list, s32 direction);
s32 sub_DllBag_00000580(void *bag, u32 pocket, u32 from, u32 to);
void sub_DllBag_00000588(void *a0, s32 pocket, u32 row, f32 top);
Vec3Ret sub_DllBag_00000590(void *layout, u32 screen, s32 pane);
void sub_DllBag_00000598(void *layout, s32 a1, void *mon);
s32 sub_DllBag_000005A0(void *mon, u16 item);
void sub_DllBag_000005A8(void *mon, s32 form);
void sub_DllBag_000005B0(u32 dex, void *mon, s32 a2);
void sub_DllBag_00002734(Unk_DllBag_vtable_00015C68 *self, s32 *items, u32 count);
s32 sub_DllBag_00004964(Unk_DllBag_vtable_00015C68 *self, s16 x, s16 y, u16 item);
s32 sub_DllBag_00008CF4(Unk_DllBag_vtable_00015C68 *self, const Vec3 &from, u8 kind, const Vec3 *to, f32 value,
                        u8 toKind, s32 cursor, s32 next);
void sub_DllBag_00008DEC(Unk_DllBag_vtable_00015C68 *self, s32 slot, u16 item, u32 other, u16 otherItem);
void sub_DllBag_0000A840(Unk_DllBag_vtable_00015C88 *view, Unk_main_vtable_005DD490 *a1, s32 a2, s32 a3, u16 item, void *mon);
void sub_DllBag_0000B150(Unk_DllBag_vtable_00015C88 *view, void *mon, s32 slot, s32 icon, void *data, u16 item,
                         Unk_main_vtable_005DD490 *a6);
void sub_DllBag_0000B43C(Unk_DllBag_vtable_00015C68 *self, s16 slot, s32 a2);
void sub_DllBag_0000BEFC(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000BF74(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000C104(Unk_DllBag_vtable_00015C68 *self, s32 pocket);
void sub_DllBag_0000C824(Unk_DllBag_vtable_00015C68 *self, u16 item);
void sub_DllBag_0000CA88(Unk_DllBag_vtable_00015C68 *self);
s32 sub_DllBag_0000CF30(Unk_DllBag_vtable_00015C68 *self);
s32 sub_DllBag_0000D098(Unk_DllBag_vtable_00015C68 *self);
u32 sub_DllBag_0000F510(Unk_DllBag_vtable_00015C68 *self, s32 *items, u16 item);
}

static __forceinline Vec3Ret GetIconPos(const Unk_DllBag_Entry_000153A4_00010888 *table, u32 slot, Unk_DllBag_vtable_00015C88 *view)
{
    if (slot >= 6) {
        sub_DllBag_00000218(0, 0, 0);
        slot = 0;
    }
    return sub_DllBag_00000590(view->m_8, 1, table[slot].m_8);
}

static __forceinline u32 FindTouchedIcon(Unk_DllBag_vtable_00015C88 *view, s32 x, const s32 &y, const Unk_DllBag_Entry_000153A4_00010888 *const &table)
{
    u32 i;
    for (i = 0; i < 6; i++) {
        if (sub_DllBag_00000260(view->m_8, 1, table[i].m_0, x, y, 1)) {
            break;
        }
    }
    return i;
}

static __forceinline void *GetMember(Unk_DllBag_vtable_00015C68 *self, u32 slot)
{
    Unk_DllBag_MainSystemWork *system = self->m_8.m_0;
    void *party = system->m_2c;
    if (system->m_0 != 2) {
        return sub_DllBag_000001F0(party, slot);
    }
    return party;
}

static __forceinline void ReadTouch(Unk_DllBag_vtable_00015C68 *self)
{
    Unk_DllBag_MainSystemView *work = self->m_58;
    u16 x;
    u16 y;
    u16 *px = &x;
    u16 *py = &y;
    void *panel = work->m_4->m_10;
    sub_DllBag_00000258(panel, px, py);
    Unk_DllBag_vtable_00015C88 *view = work->m_0;
    sub_DllBag_00000570(view->m_8, 2, 0, x, y);
    work->m_36 = x;
    work->m_38 = y;
}

static __forceinline void HideCursor(Unk_DllBag_vtable_00015C88 *view)
{
    Vec3 pos;
    pos.Set(-320.0f, 0.0f, 0.0f);
    sub_DllBag_00000248(view->m_8, 1, 0xB0, &pos);
}

static __forceinline void ShowItem(Unk_DllBag_vtable_00015C88 *view, u16 item, Unk_main_vtable_005DD490 *a3, void *mon)
{
    sub_DllBag_00000598(view->m_8, 1, mon);
    s32 visible = 1;
    s32 pane = 0x93;
    sub_DllBag_0000BF74(view, visible);
    sub_DllBag_000001D0(view->m_8, 0, item, visible);
    sub_DllBag_000001D8(view->m_8, 2, 0x27, pane, a3);
}

static __forceinline bool CanUse(Unk_DllBag_vtable_00015C68 *self, u32 item)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    if (sub_DllBag_00000368(self->m_58->m_10, item, 9)) {
        return false;
    }
    if (!sub_DllBag_00000380(item)) {
        return false;
    }
    if ((item == 0x217 || item == 0x216) && env->m_2c == 0) {
        return false;
    }
    return true;
}

static __forceinline void UpdateMember(Unk_DllBag_MainSystemEnv *env, void *mon)
{
    sub_DllBag_000005B0(env->m_10, mon, 1);
}

static __forceinline s32 StartProcess(Unk_DllBag_vtable_00015C68 *self, s32 next)
{
    self->m_8.m_3c = next;
    self->m_58->m_2c = 0;
    return 4;
}

extern "C" s32 sub_DllBag_00005810(Unk_DllBag_vtable_00015C68 *self)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    Unk_DllBag_MainSystemView *work = self->m_58;
    work->m_4->m_24->vf8();
    s32 touched = sub_DllBag_00000568(work->m_4->m_10);
    const Unk_DllBag_Entry_000153A4_00010888 *table = data_DllBag_000153A4;
    if (touched) {
        ReadTouch(self);
        if (env->m_0->m_0 == 0 || env->m_0->m_0 == 5) {
            u32 slot = FindTouchedIcon(work->m_0, work->m_36, work->m_38, table);
            if (work->m_48 <= slot) {
                HideCursor(work->m_0);
                work->m_5e = work->m_48;
            } else if (work->m_5e != slot) {
                HideCursor(work->m_0);
                sub_DllBag_0000B43C(self, slot, 0);
                sub_DllBag_0000B150(work->m_0, work->m_58, work->m_5e, work->m_5e, work->m_10, work->m_4c.m_0, &self->m_5c);
            }
        }
        if (env->m_34 != 5) {
            s32 direction = sub_DllBag_0000D098(self);
            if (direction != 0 && sub_DllBag_00000578(work->m_14, direction)) {
                work->m_44 = 1;
                env->m_3c = 0x2c;
                return 0x37;
            }
        }
    } else {
        if (env->m_34 != 5) {
            s32 row = sub_DllBag_00004964(self, work->m_36, work->m_38, work->m_4c.m_0);
            if (row != 0xFF) {
                f32 top;
                sub_DllBag_000002D0(work->m_14, 0, &top);
                u32 to = (u32)top + row;
                sub_DllBag_00000580(env->m_0->m_30, env->m_34, (u32)work->m_40 + work->m_3c, to);
                if (row == 6) {
                    row = 5;
                    top += 1.0f;
                }
                Vec3 pos;
                pos.Set(80.0f, 90.0f - row * 30.0f, 0.0f);
                return sub_DllBag_00008CF4(self, pos, 0xFF, 0, top, 0, row, 0x2d);
            }
        }
        sub_DllBag_0000C104(self, env->m_34);
        sub_DllBag_00000588(env->m_0->m_38, env->m_34, work->m_3c, work->m_40);
        sub_DllBag_0000CA88(self);
        sub_DllBag_0000BEFC(work->m_0, 0);
        u16 slot = FindTouchedIcon(work->m_0, work->m_36, work->m_38, table);
        s32 cursor = -1;
        u16 icon = slot;
        u8 mode = env->m_0->m_0;
        if (mode == 2) {
            if (slot == 2) {
                if (CanUse(self, work->m_4c.m_0)) {
                    Vec3Ret pos = GetIconPos(table, icon, work->m_0);
                    return sub_DllBag_00008CF4(self, pos, icon, 0, 0.0f, 0, 0, 0x3c);
                }
                {
                    Vec3 pos;
                    pos.Set(80.0f, 90.0f - work->m_3c * 30.0f, 0.0f);
                    return sub_DllBag_00008CF4(self, pos, 0xFF, 0, 0.0f, 0, 0, 0x3c);
                }
            }
        } else if (mode == 0 || mode == 5 || icon == 2) {
            if (mode != 0 && mode != 5) {
                slot = env->m_0->m_1 & 0xf;
            }
            if (slot < work->m_48 && !sub_DllBag_00000388(GetMember(self, slot), 2)) {
                s32 items[12];
                u32 count = sub_DllBag_0000F510(self, items, work->m_4c.m_0);
                if (count > 2) {
                    sub_DllBag_000001E8(work->m_0->m_8, 2, 0, 0);
                    ShowItem(work->m_0, work->m_4c.m_0, &self->m_5c, GetMember(self, slot));
                    sub_DllBag_00002734(self, items, count);
                    sub_DllBag_0000B43C(self, slot, 0);
                    sub_DllBag_000001E0(work->m_0->m_58, 0);
                    sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 1);
                    return 0x2e;
                }
                if (items[0] == 0) {
                    sub_DllBag_0000B43C(self, slot, 0);
                    sub_DllBag_000001E0(work->m_0->m_58, 0);
                    if (sub_DllBag_0000CF30(self)) {
                        Vec3Ret pos = GetIconPos(table, icon, work->m_0);
                        return sub_DllBag_00008CF4(self, pos, 0xFF, 0, 0.0f, 0, 0, 0x2f);
                    }
                    {
                        Vec3 pos;
                        pos.Set(80.0f, 90.0f - work->m_3c * 30.0f, 0.0f);
                        return sub_DllBag_00008CF4(self, pos, 0xFF, 0, 0.0f, 0, 0, 0x2f);
                    }
                }
                if (items[0] == 5) {
                    sub_DllBag_0000B43C(self, slot, 0);
                    sub_DllBag_000001E0(work->m_0->m_58, 0);
                    bool changed = self->m_58->m_5c == 0;
                    if (!changed) {
                        sub_DllBag_000001E8(work->m_0->m_8, 2, 0, 0);
                        sub_DllBag_0000A840(work->m_0, &self->m_5c, 2, 0, work->m_5c, work->m_58);
                        work->m_128 = 0;
                        return StartProcess(self, 0x13);
                    }
                    sub_DllBag_000003B8(work->m_58, work->m_4c.m_0);
                    sub_DllBag_000003A8(env->m_0->m_30, work->m_4c.m_0, 1, self->m_5c.field_4);
                    sub_DllBag_0000C824(self, work->m_4c.m_0);
                    s32 form = sub_DllBag_000005A0(work->m_58, work->m_4c.m_0);
                    s32 current = sub_DllBag_000003F8(work->m_58);
                    if (current != form) {
                        sub_DllBag_00008DEC(self, work->m_5e, work->m_4c.m_0, 6, 0);
                        sub_DllBag_000005A8(work->m_58, form);
                        UpdateMember(env, work->m_58);
                        work->m_124[0] = changed;
                    }
                    Vec3Ret pos = GetIconPos(table, icon, work->m_0);
                    return sub_DllBag_00008CF4(self, pos, slot, 0, 0.0f, 0, 0, 0x30);
                }
            }
            if (env->m_0->m_0 == 0 || env->m_0->m_0 == 5) {
                HideCursor(work->m_0);
            }
        }
        {
            Vec3 pos;
            pos.Set(80.0f, 90.0f - work->m_3c * 30.0f, 0.0f);
            return sub_DllBag_00008CF4(self, pos, 0xFF, 0, 0.0f, 0, cursor, 0x2d);
        }
    }
    return 0x2c;
}
