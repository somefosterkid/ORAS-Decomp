//@flags: fpreg
//! DllBag:0x0000DB64 sub_DllBag_0000DB64
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_ItemDrag.h"
#include "DllBag/Unk_DllBag_Cursor.h"
#include "DllBag/Unk_sub_DllBag_00010718_Arg0.h"

extern "C" {
s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
u16 sub_DllBag_00000220(Unk_main_vtable_005DE89C *mon);
void sub_DllBag_00000258(Unk_main_flow_00340404_A1 *panel, u16 *x, u16 *y);
s32 sub_DllBag_00000260(void *layout, u32 screen, s32 pane, s32 x, s32 y, s32 visible);
void sub_DllBag_000002D0(void *list, s32 *cursor, f32 *top);
u32 sub_DllBag_00000368(void *data, u16 item, u32 field);
u32 sub_DllBag_00000388(Unk_main_vtable_005DE89C *mon, u32 mode);
Unk_main_vtable_005DE89C *sub_DllBag_000003B0(void *party, u32 index);
void sub_DllBag_000003B8(Unk_main_vtable_005DE89C *mon, u16 item);
s32 sub_DllBag_000003F8(Unk_main_vtable_005DE89C *mon);
s32 sub_DllBag_00000530(void *bag, u32 pocket, u16 item);
s32 sub_DllBag_00000568(Unk_main_flow_00340404_A1 *panel);
s32 sub_DllBag_00000570(void *layout, s32 a1, s32 a2, u16 x, u16 y);
s32 sub_DllBag_00000578(void *list, s32 direction);
s32 sub_DllBag_00000580(void *bag, u32 pocket, s32 from, s32 to);
Vec3Ret sub_DllBag_00000590(void *layout, u32 screen, s32 pane);
s32 sub_DllBag_000005A0(Unk_main_vtable_005DE89C *mon, u16 item);
void sub_DllBag_000005A8(Unk_main_vtable_005DE89C *mon, s32 form);
s32 sub_DllBag_000005B0(void *dex, Unk_main_vtable_005DE89C *mon, s32 a2);
s32 sub_DllBag_000008D8(void *bag, u16 item, u16 count, void *heap);
u32 sub_DllBag_00004964(Unk_DllBag_DragScene *self, s16 x, s16 y, u16 item);
s32 sub_DllBag_00008CF4(Unk_DllBag_DragScene *self, const Vec3 &from, u8 kind, const Vec3 *to, f32 value,
                        u8 toKind, s32 cursor, s32 next);
void sub_DllBag_00008DEC(Unk_DllBag_DragScene *self, s32 slot, u16 item, u32 other, u16 otherItem);
s32 sub_DllBag_0000C824(Unk_DllBag_DragScene *self, u16 item);
s32 sub_DllBag_0000D098(Unk_DllBag_DragScene *self);
}

static __forceinline Vec3Ret GetIconPos(Unk_DllBag_D9E8_Obj *view, u32 slot)
{
    if (slot >= 6) {
        sub_DllBag_00000218(0, 0, 0);
        slot = 0;
    }
    return sub_DllBag_00000590(view->m_8, 1, data_DllBag_000153A4[slot].m_8);
}

static __forceinline Vec3Ret GetTabPos(Unk_DllBag_DragWork *work, u32 pocket)
{
    return sub_DllBag_00000590(work->m_0->m_8, 1, data_DllBag_0001537C[pocket].m_0);
}

static __forceinline u32 FindTouchedIcon(Unk_DllBag_D9E8_Obj *view, s32 x, s32 y)
{
    u32 i;
    for (i = 0; i < 6; i++) {
        if (sub_DllBag_00000260(view->m_8, 1, data_DllBag_000153A4[i].m_0, x, y, 1)) {
            break;
        }
    }
    return i;
}

static __forceinline u32 FindTouchedSlot(Unk_DllBag_DragScene *self, s32 x, s32 y)
{
    Unk_DllBag_DragWork *work = self->m_58;
    u32 slot = FindTouchedIcon(work->m_0, x, y);
    if (slot < work->m_48) {
        return slot;
    }
    return 0xFFFFFFFF;
}

static __forceinline Unk_main_vtable_005DE89C *GetMember(Unk_DllBag_DragScene *self, u32 slot)
{
    Unk_DllBag_MainSystemWork *system = self->m_8.m_0;
    if (system->m_0 == 2) {
        return reinterpret_cast<Unk_main_vtable_005DE89C *>(system->m_2c);
    }
    return sub_DllBag_000003B0(system->m_2c, slot);
}

static __forceinline void ReadTouch(Unk_DllBag_DragScene *self)
{
    u16 x;
    u16 y;
    Unk_DllBag_DragWork *work = self->m_58;
    Unk_main_flow_00340404_A1 *panel = work->m_4->m_10;
    sub_DllBag_00000258(panel, &y, &x);
    Unk_DllBag_D9E8_Obj *view = work->m_0;
    sub_DllBag_00000570(view->m_8, 2, 0, x, y);
    work->m_36 = x;
    work->m_38 = y;
}

static __forceinline bool IsTabTouched(Unk_DllBag_D9E8_Obj *view, s32 x, s32 y)
{
    for (u32 i = 0; i < 5; i++) {
        if (sub_DllBag_00000260(view->m_8, 1, data_DllBag_0001537C[i].m_0, x, y, 1)) {
            return true;
        }
    }
    return false;
}

static __forceinline bool Same1(Unk_DllBag_DragWork *work, s32 form) { u32 lhs = sub_DllBag_000003F8(work->m_58); u32 rhs = form; return lhs != rhs; }
static __forceinline bool IsZero_00000388_2(Unk_main_vtable_005DE89C *p) {
    if (sub_DllBag_00000388(p, 2) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBag_0000DB64(Unk_DllBag_DragScene *self)
{
    Unk_DllBag_DragEnv *env = &self->m_8;
    Unk_DllBag_DragWork *work = self->m_58;
    work->m_4->m_24->vf8();
    if (sub_DllBag_00000568(work->m_4->m_10)) {
        ReadTouch(self);
        if (env->m_34 != 5) {
            s32 direction = sub_DllBag_0000D098(self);
            if (direction != 0 && sub_DllBag_00000578(work->m_14, direction)) {
                work->m_44 = 1;
                env->m_3c = 0x33;
                return 0x37;
            }
        }
    } else {
        u32 slot = FindTouchedSlot(self, work->m_36, work->m_38);
        if (slot != 0xFFFFFFFF && slot != work->m_5e) {
            Unk_main_vtable_005DE89C *mon = GetMember(self, slot);
            if (!IsZero_00000388_2(mon)) {
                Vec3Ret back = GetIconPos(work->m_0, work->m_5e);
                return sub_DllBag_00008CF4(self, back, work->m_5e, 0, 0.0f, 0, -1, 0x35);
            }
            u16 item = sub_DllBag_00000220(mon);
            sub_DllBag_000003B8(work->m_58, item);
            sub_DllBag_000003B8(mon, work->m_5c);
            Vec3Ret target = GetIconPos(work->m_0, slot);
            s32 form = sub_DllBag_000005A0(work->m_58, item);
            if (Same1(work, form)) {
                sub_DllBag_000005A8(work->m_58, form);
                sub_DllBag_000005B0(env->m_10, work->m_58, 1);
                work->m_124 = 1;
            }
            s32 takerForm = sub_DllBag_000005A0(mon, work->m_5c);
            if (sub_DllBag_000003F8(mon) != takerForm) {
                sub_DllBag_000005A8(mon, takerForm);
                sub_DllBag_000005B0(env->m_10, mon, 1);
                work->m_125 = 1;
            }
            u8 giver = work->m_124;
            u8 taker = work->m_125;
            if (giver == 1) {
                if (taker != 1) {
                    sub_DllBag_00008DEC(self, work->m_5e, item, 6, 0);
                } else {
                    sub_DllBag_00008DEC(self, work->m_5e, item, slot, work->m_5c);
                }
            } else if (taker == 1) {
                sub_DllBag_00008DEC(self, slot, work->m_5c, 6, 0);
            }
            if (item != 0) {
                Vec3Ret back = GetIconPos(work->m_0, work->m_5e);
                return sub_DllBag_00008CF4(self, target, slot, &back, 0.0f, work->m_5e, -1, 0x35);
            }
            return sub_DllBag_00008CF4(self, target, slot, 0, 0.0f, 0, -1, 0x35);
        }
        u16 item = sub_DllBag_00000220(work->m_58);
        u32 pocket = (u16)sub_DllBag_00000368(work->m_10, item, 0xB);
        u32 row = sub_DllBag_00004964(self, work->m_36, work->m_38, item);
        if (row != 0xFF) {
            if (sub_DllBag_000008D8(env->m_0->m_30, item, 1, self->m_60)) {
                sub_DllBag_000003B8(work->m_58, 0);
                sub_DllBag_0000C824(self, item);
                s32 form = sub_DllBag_000005A0(work->m_58, 0);
                if (sub_DllBag_000003F8(work->m_58) != form) {
                    sub_DllBag_00008DEC(self, work->m_5e, 0, 6, 0);
                    sub_DllBag_000005A8(work->m_58, form);
                    sub_DllBag_000005B0(env->m_10, work->m_58, 1);
                    work->m_124 = 1;
                }
                { u32 *g_34 = &env->m_34; if ((*g_34) == pocket) {
                    f32 top;
                    sub_DllBag_000002D0(work->m_14, 0, &top);
                    u32 index = (u32)top + row;
                    sub_DllBag_00000580(env->m_0->m_30, env->m_34, sub_DllBag_00000530(env->m_0->m_30, env->m_34, item), index);
                    if (row == 6) {
                        row = 5;
                        top += 1.0f;
                    }
                    Vec3 pos;
                    pos.Set(80.0f, 90.0f - row * 30.0f, 0.0f);
                    return sub_DllBag_00008CF4(self, pos, 0xFF, 0, top, 0, row, 0x35);
                } else {
                    Vec3Ret tab = GetTabPos(work, pocket);
                    return sub_DllBag_00008CF4(self, tab, 0xFF, 0, 0.0f, 0, -1, 0x35);
                } }
}
            Vec3Ret back = GetIconPos(work->m_0, work->m_5e);
            return sub_DllBag_00008CF4(self, back, work->m_5e, 0, 0.0f, 0, -1, 0x34);
        }
        if (IsTabTouched(work->m_0, work->m_36, work->m_38)) {
            if (sub_DllBag_000008D8(env->m_0->m_30, item, 1, self->m_60)) {
                sub_DllBag_0000C824(self, item);
                sub_DllBag_000003B8(work->m_58, 0);
                s32 form = sub_DllBag_000005A0(work->m_58, 0);
                if (sub_DllBag_000003F8(work->m_58) != form) {
                    sub_DllBag_00008DEC(self, work->m_5e, 0, 6, 0);
                    sub_DllBag_000005A8(work->m_58, form);
                    sub_DllBag_000005B0(env->m_10, work->m_58, 1);
                    work->m_124 = 1;
                }
                Vec3Ret tab = GetTabPos(work, pocket);
                return sub_DllBag_00008CF4(self, tab, 0xFF, 0, 0.0f, 0, -1, 0x35);
            }
            Vec3Ret back = GetIconPos(work->m_0, work->m_5e);
            return sub_DllBag_00008CF4(self, back, work->m_5e, 0, 0.0f, 0, -1, 0x34);
        }
        Vec3Ret back = GetIconPos(work->m_0, work->m_5e);
        return sub_DllBag_00008CF4(self, back, work->m_5e, 0, 0.0f, 0, -1, 0x35);
    }
    return 0x33;
}
