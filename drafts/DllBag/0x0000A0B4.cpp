//@flags: fpreg
//! DllBag:0x0000A0B4 sub_DllBag_0000A0B4
#include "types.h"
#include "nw/ut/Color.h"
#include "DllBag/Unk_DllBag_ListRow.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" void *sub_DllBag_000001F0(void *party, u32 index);
extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_000002D8(void *data, u16 item);
extern "C" void *sub_DllBag_00000300(void *layout, u32 index);
extern "C" u32 sub_DllBag_00000318(u16 item);
extern "C" u32 sub_DllBag_00000368(void *data, u16 item, u32 field);
extern "C" u32 sub_DllBag_00000498(void *member, u32 move);
extern "C" u32 sub_DllBag_000004A0(u16 item);
extern "C" u32 sub_DllBag_000004A8(void *member, u32 machine);
extern "C" u16 *sub_DllBag_00000528(void *data, s32 pocket, s32 row);
extern "C" const u16 *sub_DllBag_000005F8(void *data);
extern "C" u16 *sub_DllBag_00000600(void *data, u32 pocket, u16 item);
extern "C" u32 sub_DllBag_000006F8(u32 move);
extern "C" void sub_DllBag_00000700(void *layout, s32 row, u32 pane, const nw::ut::Color8 *a, const nw::ut::Color8 *b);
extern "C" void sub_DllBag_00000708(void *data, u16 item, void *text);
extern "C" s32 sub_DllBag_00000710(u32 move, void *text);
extern "C" void sub_DllBag_00000718(void *layout, s32 row, u32 pane, void *text);
extern "C" void sub_DllBag_0000A414(Unk_DllBag_vtable_00015C88 *gfx, s32 row, s32 kind);

static __forceinline u16 *Free(Unk_DllBag_vtable_00015C68 *self, Unk_DllBag_MainSystemEnv &env, Unk_DllBag_MainSystemView *view, s32 row) {
    u16 item = sub_DllBag_000005F8(self->m_8.m_0->m_34)[row];
    return sub_DllBag_00000600(env.m_0->m_30, sub_DllBag_00000368(view->m_10, item, 0xB), item);
}

static __forceinline u16 *Entry(Unk_DllBag_vtable_00015C68 *self, s32 row) {
    Unk_DllBag_MainSystemEnv &env = self->m_8;
    s32 &pocket = self->m_8.m_34;
    Unk_DllBag_MainSystemView *view = self->m_58;
    if (pocket == 5) {
        return Free(self, env, view, row);
    }
    return sub_DllBag_00000528(env.m_0->m_30, pocket, row);
}

static __forceinline void PaneColor(Unk_DllBag_vtable_00015C88 *gfx, u32 pane, const nw::ut::Color8 *color) {
    sub_DllBag_00000700(gfx->m_8, 1, pane, color, color);
}

static __forceinline void SetColor(Unk_DllBag_vtable_00015C88 *gfx, u32 pane, const u8 & r, const u8 & g, const u8 & b, const u8 & a) {
    nw::ut::Color8 color;
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
    const nw::ut::Color8 *shown = &color;
    PaneColor(gfx, pane, shown);
}

static __forceinline void *Text(Unk_DllBag_vtable_00015C88 *gfx, const u32 &index) {
    return sub_DllBag_00000300(gfx->m_8, index);
}

static __forceinline void ItemName(const s32 &layoutRow, u16 item, u32 pane, Unk_DllBag_vtable_00015C88 *gfx, void *data) {
    void *text = Text(gfx, 0);
    sub_DllBag_00000708(data, item, text);
    sub_DllBag_00000718(gfx->m_8, layoutRow, pane, text);
}

static __forceinline void MoveName(const s32 &layoutRow, u32 move, Unk_DllBag_vtable_00015C88 *gfx, u32 pane) {
    void *text = sub_DllBag_00000300(gfx->m_8, 0);
    s32 r_ = sub_DllBag_00000710(move, text);
    sub_DllBag_00000718(gfx->m_8, r_, pane, text);
}

static __forceinline void *PartyMember(void *party, const u32 &index) {
    return sub_DllBag_000001F0(party, index);
}

static __forceinline void *Member(Unk_DllBag_MainSystemWork *work) {
    u32 index = work->m_1 & 0xF;
    void *member = work->m_2c;
    if (work->m_0 != 2) {
        member = PartyMember(member, index);
    }
    return member;
}

static __forceinline void MoveColor(Unk_DllBag_MainSystemView *view, const Unk_DllBag_ListRow &line, u32 move) {
    if (sub_DllBag_000006F8(move) != 0) {
        SetColor(view->m_0, line.m_4, 0, 0, 0xFF, 0xFF);
    } else {
        SetColor(view->m_0, line.m_4, 0, 0, 0, 0xFF);
    }
}

extern "C" void sub_DllBag_0000A0B4(Unk_DllBag_vtable_00015C68 *self, void *list, const Unk_DllBag_ListRow *rows, s32 index, s32 row) {
    s32 index_l = index;
    Unk_DllBag_vtable_00015C68 * self_l = self;
    Unk_DllBag_MainSystemEnv &env = self_l->m_8;
    Unk_DllBag_MainSystemView *view = self_l->m_58;
    u16 *entry = Entry(self_l, row);
    if (entry == 0) {
        sub_DllBag_00000218(0, 0, 0);
        return;
    }
    u32 move = sub_DllBag_00000318(*entry);
    const Unk_DllBag_ListRow &line = rows[index_l];
    if (move == 0) {
        SetColor(view->m_0, line.m_4, 0, 0, 0, 0xFF);
        ItemName(1, *entry, line.m_4, view->m_0, view->m_10);
    } else {
        if (env.m_0->m_0 != 1 && env.m_0->m_0 != 6) {
            MoveColor(view, line, move);
        } else {
            void *member = Member(env.m_0);
            if (sub_DllBag_00000498(member, move) != 0 || sub_DllBag_000004A8(member, sub_DllBag_000004A0(*entry)) == 0) {
                if (sub_DllBag_000006F8(move) != 0) {
                    SetColor(view->m_0, line.m_4, 0x80, 0x80, 0xFF, 0xFF);
                } else {
                    SetColor(view->m_0, line.m_4, 0x80, 0x80, 0x80, 0xFF);
                }
            } else {
                MoveColor(view, line, move);
            }
        }
        MoveName(1, move, view->m_0, line.m_4);
    }
    if (view->m_3a == 1 && *entry == view->m_4c.m_0) {
        sub_DllBag_0000A414(view->m_0, index_l, 0);
    } else if (sub_DllBag_000002D8(env.m_0->m_34, *entry) != 0) {
        sub_DllBag_0000A414(view->m_0, index_l, 1);
    } else {
        sub_DllBag_0000A414(view->m_0, index_l, 3);
    }
}
