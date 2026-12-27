//@flags: fpreg
//! DllBox:0x0001860C sub_DllBox_0001860C
#include "types.h"
#include "Vec3.h"
#include "nw/lyt/Material.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "Unk_main_vtable_005DE89C.h"
using nw::lyt::ColorRgba;
class Unk_main_MsgData;
extern "C" s32 sub_DllBox_00000180(const Unk_main_vtable_005DE89C *poke);
extern "C" bool sub_DllBox_00000188(const Unk_main_vtable_005DE89C *poke, u32 kind);
extern "C" u16 sub_DllBox_00000198(const Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_000001B8(Unk_main_LytHolder *lyt, u32 row, u32 pane, s32 visible);
extern "C" Unk_main_MsgData *sub_DllBox_000001D8(Unk_main_LytHolder *lyt, u32 row);
extern "C" u16 sub_DllBox_000001E8(const Unk_main_vtable_005DE89C *poke);
extern "C" u8 sub_DllBox_000001F0(const Unk_main_vtable_005DE89C *poke);
extern "C" void *sub_DllBox_00000378(Unk_main_MsgData *msg, u32 pane);
extern "C" u8 sub_DllBox_00000440(const Unk_main_vtable_005DE89C *poke);
extern "C" bool sub_DllBox_00000468(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_00000478(Unk_main_vtable_005DE89C *poke, bool fast);
extern "C" void sub_DllBox_000004D0(Unk_main_LytHolder *lyt, u32 row, u32 pane, u8 alpha);
extern "C" ColorRgba *sub_DllBox_00000560(Unk_main_LytHolder *lyt, Unk_DllBoxIdPair pane, s32 index);
extern "C" void sub_DllBox_00000568(Unk_main_LytHolder *lyt, Unk_DllBoxIdPair pane, s32 index, ColorRgba *col);
extern "C" s32 sub_DllBox_0000CF28(Unk_DllBox_this_0000CF28 *self, const Unk_main_vtable_005DE89C *poke, u32 search);
extern "C" s32 sub_DllBox_0000DE94(Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke, s32 kind);
extern "C" const Unk_DllBoxPaneSlot *sub_DllBox_00012938(Unk_DllBoxSelection *sel, u32 kind);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke, u32 box, u32 index);
extern "C" void sub_DllBox_00000350(Unk_main_LytHolder *lyt, u32 row, u32 anim, u32 c, u32 d);
extern "C" void sub_DllBox_00000390(Vec3 *out, Unk_main_LytHolder *lyt, u32 row, u32 pane);
extern "C" u32 sub_DllBox_00000398(Unk_main_LytHolder *lyt, u32 row, u32 pane, const Vec3 *pos);
extern "C" void sub_DllBox_00000410(Unk_main_LytHolder *lyt, u32 row, u32 parent, u32 pane, u32 a4, u32 a5);
extern "C" void sub_DllBox_000006E0(Unk_main_vtable_005DFA2C *icons, u32 slot);

static __forceinline Unk_DllBoxSlotRec &SetSlot(Unk_DllBox_this_0000CF28 *self, const Unk_DllBoxPaneSlot &pane, Unk_main_vtable_005DE89C *poke, Unk_main_MsgData *msg)
{
    Unk_DllBoxSlotRec &rec = self->m_458[pane.m_slot];
    rec.m_0c = sub_DllBox_00000378(msg, pane.m_pane);
    bool fast = sub_DllBox_00000468(poke);
    rec.m_00 = sub_DllBox_000001E8(poke);
    rec.m_02 = sub_DllBox_000001F0(poke);
    rec.m_03 = sub_DllBox_00000440(poke);
    rec.m_05 = sub_DllBox_00000188(poke, 2);
    rec.m_04 = 0;
    rec.m_08 = 0;
    sub_DllBox_00000478(poke, fast);
    rec.m_10 = 1;
    rec.m_11 = 0;
    return rec;
}

// tint a pane: full white when the Pokemon meets the search conditions, dark grey otherwise (alpha kept)
static __forceinline void SetTint(Unk_DllBox_this_0000CF28 *self, const Unk_DllBoxIdPair &pane, Unk_main_vtable_005DE89C *poke, Unk_DllBoxTint tint)
{
    if (tint.m_mode == 1) {
        ColorRgba col = *sub_DllBox_00000560(self->m_4, pane, 1);
        if (sub_DllBox_0000CF28(self, poke, tint.m_arg)) {
            col.r = 0xff;
            col.g = 0xff;
            col.b = 0xff;
        } else {
            col.r = 0x40;
            col.g = 0x40;
            col.b = 0x40;
        }
        ColorRgba out = col;
        sub_DllBox_00000568(self->m_4, pane, 1, &out);
    }
}

// can the Pokemon be chosen in the current mode of the screen?
static __forceinline bool IsSelectable(Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke, const Unk_DllBoxSlotFilter *const &filter)
{
    if (!sub_DllBox_00000180(poke)) {
        if (filter->m_00 != 0 && !sub_DllBox_0000DE94(dispatch, poke, filter->m_00)) {
            return false;
        }
        if (filter->m_04 == 1 && sub_DllBox_00000198(poke) == 0) {
            return false;
        }
    }
    return true;
}

static __forceinline bool IsInRect(u32 index, u32 base, const u32 cols, const u32 &w, const u32 &h)
{
    s32 x = index % cols;
    s32 y = index / cols;
    s32 bx = base % cols;
    s32 by = base / cols;
    return x >= bx && x < bx + w && y >= by && y < by + h;
}

static __forceinline bool Ask1(u32 curBox, u32 newBox) {
    if (curBox == newBox) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u32 newBox) {
    if (newBox == 0xff) {
        return true;
    }
    return false;
}

static __forceinline bool Ask4(u32 newBox) {
    if (newBox == 0xff) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(u32 newBox) {
    if (Ask4(newBox)) {
        return true;
    }
    return false;
}

// drop the icons of a pane list
static __forceinline void ClearSlots(Unk_DllBox_this_0000CF28 *self, const Unk_DllBoxPaneList &list)
{
    for (u32 i = 0; i < list.m_num; i++) {
        const Unk_DllBoxPaneSlot &row = list.m_rows[i];
        Unk_DllBoxSlotRec &rec = self->m_458[row.m_slot];
        if (!self->m_14->vf3(row.m_slot)) {
            sub_DllBox_000006E0(self->m_14, row.m_slot);
        }
        rec.m_11 = 0;
        rec.m_10 = 0;
    }
}

extern "C" s32 sub_DllBox_0001860C(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, u32 oldBox, u32 newBox,
                                   Unk_main_vtable_005DE89C *poke, Unk_DllBoxSelection *sel, s32 flag, s32 dir,
                                   const Unk_DllBoxSlotFilter *filter, Unk_DllBoxTint tint) {
    Vec3 base;
    u32 code = 0x1de;
    sub_DllBox_00000390(&base, self->m_4, 2, code);
    Vec3 offset;
    Vec3 delta;
    s32 result;
    if (dir > 0) {
        Vec3 p;
        sub_DllBox_00000390(&p, self->m_4, 2, 0x1e2);
        offset.x = p.x - base.x;
        offset.y = p.y - base.y;
        offset.z = p.z - base.z;
        if (Ask3(newBox)) {
            Vec3 q;
            sub_DllBox_00000390(&q, self->m_4, 2, 0x1e6);
            delta.x = q.x - base.x;
            delta.y = q.y - base.y;
            delta.z = q.z - base.z;
        } else {
            Vec3 q;
            sub_DllBox_00000390(&q, self->m_4, 2, 0x1e4);
            delta.x = q.x - base.x;
            delta.y = q.y - base.y;
            delta.z = q.z - base.z;
        }
        result = 0;
    } else {
        Vec3 p;
        sub_DllBox_00000390(&p, self->m_4, 2, 0x1e1);
        offset.x = p.x - base.x;
        offset.y = p.y - base.y;
        offset.z = p.z - base.z;
        if (Ask2(newBox)) {
            Vec3 q;
            sub_DllBox_00000390(&q, self->m_4, 2, 0x1e5);
            delta.x = q.x - base.x;
            delta.y = q.y - base.y;
            delta.z = q.z - base.z;
        } else {
            Vec3 q;
            sub_DllBox_00000390(&q, self->m_4, 2, 0x1e3);
            delta.x = q.x - base.x;
            delta.y = q.y - base.y;
            delta.z = q.z - base.z;
        }
        result = 1;
    }
    if (!(flag)) {
        Vec3 zero;
        zero.Set(0.0f, 0.0f, 0.0f);
        sub_DllBox_00000398(self->m_4, 2, 0x1e0, &zero);
        sub_DllBox_00000398(self->m_4, 2, 0x1df, &offset);
    } else {
        Vec3 zero;
        zero.Set(0.0f, 0.0f, 0.0f);
        sub_DllBox_00000398(self->m_4, 2, 0x1e0, &offset);
        sub_DllBox_00000398(self->m_4, 2, 0x1df, &zero);
    }
    sub_DllBox_00000410(self->m_4, 2, 0x1de, 0x1e0, 0, 0);
    sub_DllBox_00000410(self->m_4, 2, 0x1de, 0x1df, 0, 0);
    {
        Vec3 zero;
        zero.Set(0.0f, 0.0f, 0.0f);
        sub_DllBox_00000398(self->m_4, 2, 4, &zero);
        sub_DllBox_00000398(self->m_4, 2, 0x162, &zero);
    }
    sub_DllBox_00000410(self->m_4, 2, 0x26d, 4, 0, 0);
    sub_DllBox_00000410(self->m_4, 2, 0x26e, 0x162, 0, 0);
    const Unk_DllBoxPaneSlot *cells = sub_DllBox_00012938(sel, 2);
    Unk_DllBoxPaneList marks;
    marks.m_rows = sub_DllBox_00012938(sel, 0);
    marks.m_num = 30;
    ClearSlots(self, marks);
    {
        u32 curBox = sel->m_4f5;
        u32 cursor = sel->m_4f4;
        Unk_DllBoxSize size;
        size.m_w = sel->m_4f6;
        size.m_h = sel->m_4f7;
        sub_DllBox_000001D8(self->m_4, 2);
        f32 stepX = newBox != 0xff ? 30.0f : 50.0f;
        f32 stepY = newBox == 0xff ? -40.0f : -30.0f;
        u32 i = 0;
        if (newBox == 0xff) {
            for (; i < 6; i++) {
                Vec3 pos = delta;
                pos.x += (f32)(i & 1) * stepX;
                pos.y += (f32)(i >> 1) * stepY + (f32)(i & 1) * -20.0f;
                u32 r_ = sub_DllBox_00000398(self->m_4, 2, cells[i].m_pane, &pos);
                sub_DllBox_00000410(self->m_4, 2, 0x1de, r_, 0, 0);
                if (curBox == 0xfd && IsInRect(i, (s16)cursor, 2, size.m_w, size.m_h)) {
                    sub_DllBox_000001B8(self->m_4, 2, cells[i].m_pane, 0);
                    continue;
                }
                {
                    sub_DllBox_000132B4(dispatch, poke, newBox, i);
                    bool fast = sub_DllBox_00000468(poke);
                    if (sub_DllBox_00000180(poke)) {
                        sub_DllBox_000001B8(self->m_4, 2, cells[i].m_pane, 0);
                    } else {
                        SetSlot(self, cells[i], poke, sub_DllBox_000001D8(self->m_4, 2));
                        sub_DllBox_000001B8(self->m_4, 2, cells[i].m_pane, 1);
                        Unk_DllBoxIdPair pane;
                        pane.m_00 = 2;
                        pane.m_04 = cells[i].m_pane;
                        SetTint(self, pane, poke, tint);
                        if (!IsSelectable(dispatch, poke, filter)) {
                            sub_DllBox_000004D0(self->m_4, 2, cells[i].m_pane, 0x80);
                        } else {
                            sub_DllBox_000004D0(self->m_4, 2, cells[i].m_pane, 0xff);
                        }
                    }
                    sub_DllBox_00000478(poke, fast);
                }
            }
            for (; i < 30; i++) {
                sub_DllBox_00000410(self->m_4, 2, 0x1de, cells[i].m_pane, 0, 0);
                sub_DllBox_000001B8(self->m_4, 2, cells[i].m_pane, 0);
            }
        } else {
            for (; i < 30; i++) {
                Vec3 pos = delta;
                u32 index;
                if (dir > 0) {
                    index = (i % 5) * 6 + i / 5;
                } else {
                    index = (i % 5) * 6 + 5 - i / 5;
                }
                pos.x += (f32)(index % 6) * stepX;
                pos.y += (f32)(index / 6) * stepY;
                sub_DllBox_00000398(self->m_4, 2, cells[index].m_pane, &pos);
                sub_DllBox_00000410(self->m_4, 2, 0x1de, cells[index].m_pane, 0, 0);
                if (Ask1(curBox, newBox) && IsInRect(index, cursor, 6, size.m_w, size.m_h)) {
                    sub_DllBox_000001B8(self->m_4, 2, cells[index].m_pane, 0);
                    continue;
                }
                {
                    sub_DllBox_000132B4(dispatch, poke, newBox, index);
                    bool fast = sub_DllBox_00000468(poke);
                    if (sub_DllBox_00000180(poke)) {
                        sub_DllBox_000001B8(self->m_4, 2, cells[index].m_pane, 0);
                    } else {
                        SetSlot(self, cells[index], poke, sub_DllBox_000001D8(self->m_4, 2));
                        sub_DllBox_000001B8(self->m_4, 2, cells[index].m_pane, 1);
                        Unk_DllBoxIdPair pane;
                        pane.m_00 = 2;
                        pane.m_04 = cells[index].m_pane;
                        SetTint(self, pane, poke, tint);
                        if (!IsSelectable(dispatch, poke, filter)) {
                            sub_DllBox_000004D0(self->m_4, 2, cells[index].m_pane, 0x80);
                        } else {
                            sub_DllBox_000004D0(self->m_4, 2, cells[index].m_pane, 0xff);
                        }
                    }
                    sub_DllBox_00000478(poke, fast);
                }
            }
        }
    }
    Vec3 pos;
    pos.Set(0.0f, 0.0f, 0.0f);
    for (u32 j = 0; j < 30; j++) {
        if (oldBox == 0xff) {
            pos.x = -80.0f + (f32)(j & 1) * 50.0f;
            f32 val = (f32)(j & 1);
            f32 k = 40.0f;
            f32 h0 = (f32)(j >> 1);
            pos.y = 45.0f + h0 * -k + val * -20.0f;
        } else {
            pos.x = -130.0f + (f32)(j % 6) * 30.0f;
            pos.y = 55.0f + (f32)(j / 6) * -30.0f;
        }
        pos.x -= base.x;
        pos.y -= base.y;
        pos.z -= base.z;
        Unk_DllBox_this_0000CF28 * self_in = self;
        sub_DllBox_00000410(self_in->m_4, 2, 0x1de, marks.m_rows[j].m_pane, 0, 0);
        sub_DllBox_00000398(self->m_4, 2, marks.m_rows[j].m_pane, &pos);
    }
    sub_DllBox_00000350(self->m_4, 2, result, 1, 1);
    return result;
}
