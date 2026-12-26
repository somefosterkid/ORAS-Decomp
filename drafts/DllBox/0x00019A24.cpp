//@flags: fpreg
//! DllBox:0x00019A24 sub_DllBox_00019A24
#include "types.h"
#include "nw/lyt/Material.h"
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
extern "C" void sub_DllBox_00000348(Unk_main_LytHolder *lyt, Unk_DllBoxIdPair anim, u32 c);
extern "C" void sub_DllBox_00000350(Unk_main_LytHolder *lyt, Unk_DllBoxIdPair anim, bool c, u32 d);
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

static __forceinline Unk_DllBoxIdPair MakePane(u32 row, u32 id)
{
    Unk_DllBoxIdPair pane;
    pane.m_00 = row;
    pane.m_04 = id;
    return pane;
}

static __forceinline Unk_DllBoxSlotRec &SetSlot(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxPaneSlot pane, Unk_main_vtable_005DE89C *poke, Unk_main_MsgData *msg)
{
    Unk_DllBoxPaneSlot pane_s = pane;
    Unk_DllBoxSlotRec &rec = self->m_458[pane.m_slot];
    rec.m_0c = sub_DllBox_00000378(msg, pane_s.m_pane);
    bool fast = sub_DllBox_00000468(poke);
    rec.m_00 = sub_DllBox_000001E8(poke);
    rec.m_02 = sub_DllBox_000001F0(poke);
    rec.m_03 = sub_DllBox_00000440(poke);
    rec.m_05 = sub_DllBox_00000188(poke, 2);
    rec.m_04 = 0;
    rec.m_08 = 0;
    sub_DllBox_00000478(poke, fast);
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

static __forceinline void GetBoxPos(Unk_DllBoxBoxPos &cur, const Unk_DllBoxSelection *sel)
{
    u32 pos = sel->m_4f4;
    u32 box = sel->m_4f5;
    if (pos >= 30) {
        cur.m_box = 0xfe;
        cur.m_pos = pos - 30;
    } else if (box == 0xff) {
        cur.m_pos = pos;
        cur.m_box = 0xfd;
    } else {
        cur.m_box = box;
        cur.m_pos = pos;
    }
}

static __forceinline void GetSize(Unk_DllBoxSize &size, const Unk_DllBoxSelection *sel)
{
    size.m_w = sel->m_4f6;
    size.m_h = sel->m_4f7;
}

static __forceinline bool IsInRect(u32 index, u32 cols, u32 base, u32 h, u32 w)
{
    s32 x = index % cols;
    s32 y = index / cols;
    s32 bx = base % cols;
    s32 by = base / cols;
    return x >= bx && x < bx + w && y >= by && y < by + h;
}

// fill the small preview grid of one box (0xff: the battle team); what the cursor holds is drawn half transparent
extern "C" void sub_DllBox_00019A24(Unk_DllBox_this_0000CF28 *self, u32 box, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSelection *sel,
                                    Unk_main_vtable_005DE89C *poke, const Unk_DllBoxSlotFilter *filter, Unk_DllBoxTint tint)
{
    s32 count;
    Unk_DllBoxSelection * sel_l = sel;
    s32 k = 1;
    s32 k_2 = 0;
    sub_DllBox_00000348(self->m_4, MakePane(k, k_2), 0);
    sub_DllBox_00000348(self->m_4, MakePane(1, 1), 0);
    if (box == 0xff) {
        count = 6;
        sub_DllBox_00000350(self->m_4, MakePane(1, 1), true, 1);
    } else {
        count = 30;
        sub_DllBox_00000350(self->m_4, MakePane(1, 0), true, 1);
    }
    sub_DllBox_000001B8(self->m_4, 1, 0x31f, true);
    sub_DllBox_000001B8(self->m_4, 1, 0x31b, true);
    sub_DllBox_000001B8(self->m_4, 1, 0x31d, true);
    sub_DllBox_000001B8(self->m_4, 1, 0x2dc, true);
    Unk_main_MsgData *msg = sub_DllBox_000001D8(self->m_4, 1);
    u32 curBox;
    u32 curPos;
    u32 pos = sel_l->m_4f4;
    u32 selBox = sel_l->m_4f5;
    if (pos >= 30) {
        curBox = 0xfe;
        curPos = pos - 30;
    } else if (selBox == 0xff) {
        curPos = pos;
        curBox = 0xfd;
    } else {
        curBox = selBox;
        curPos = pos;
    }
    Unk_DllBoxSize size;
    GetSize(size, sel_l);
    s32 cols;
    if (box == 0xff) {
        cols = 2;
    } else {
        cols = 6;
    }
    s32 cols_in = cols;
    const Unk_DllBoxPaneSlot *panes = sub_DllBox_00012938(sel_l, 4);
    for (s32 i = 0; i < count; i++) {
        sub_DllBox_000132B4(dispatch, poke, box, i);
        bool fast = sub_DllBox_00000468(poke);
        if (sub_DllBox_00000180(poke)) {
            sub_DllBox_000001B8(self->m_4, 1, panes[i].m_pane, false);
            sub_DllBox_00000478(poke, fast);
        } else {
            Unk_DllBoxSlotRec &rec = SetSlot(self, panes[i], poke, msg);
            rec.m_10 = 1;
            rec.m_11 = 0;
            sub_DllBox_000001B8(self->m_4, 1, panes[i].m_pane, true);
            Unk_DllBoxIdPair pane;
            pane.m_00 = 1;
            pane.m_04 = panes[i].m_pane;
            SetTint(self, pane, poke, tint);
            {
                if (!IsSelectable(dispatch, poke, filter)) {
                    sub_DllBox_000004D0(self->m_4, 1, panes[i].m_pane, 0x80);
                } else {
                    if (curPos < 30 && (curBox == box || (curBox == 0xfd && box == 0xff)) && IsInRect(i, cols_in, curPos, size.m_h, size.m_w)) {
                        sub_DllBox_000004D0(self->m_4, 1, panes[i].m_pane, 0x80);
                    } else {
                        sub_DllBox_000004D0(self->m_4, 1, panes[i].m_pane, 0xff);
                    }
                }
                sub_DllBox_00000478(poke, fast);
            }
        }
    }
}
