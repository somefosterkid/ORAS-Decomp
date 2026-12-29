//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllKawaigariArrange/unsorted/f_DllKawaigariArrange_00004B70.cpp
// file: src/main/unsorted/f_DllKawaigariArrange_00004B70__DllKawaigariArrange_0x00004B70.cpp
// All struct, member and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllKawaigariArrange/upstream/f_DllKawaigariArrange_00004B70_classes.h"

//! DllKawaigariArrange:0x00004B70 f_DllKawaigariArrange_00004B70
extern "C" {
void f_DllKawaigariArrange_00000380(u32 a, u32 b, u32 c);
const Unk_Cell_f_DllKawaigariArrange_00004B70* f_DllKawaigariArrange_000049A4(const s32* current, u32 side);
void f_DllKawaigariArrange_000004C8(void* page, u32 cell);
void f_DllKawaigariArrange_00000238(void* page, u32 a, u32 item, u32 cell);
void f_DllKawaigariArrange_000001B8(void* window, u32 a, u32 pane, u32 on);
bool f_DllKawaigariArrange_000003C0(void* save, u32 item);
void f_DllKawaigariArrange_00000488(void* window, u32 a, u32 pane, u32 alpha);
}
static s32 PageAt(const s32* current, u32 side) {
    s32 page;
    switch (side) {
    case 0:
        page = *current - 1;
        if (page < 0) {
            page = 2;
        }
        return page;
    case 1:
        return *current;
    case 2:
        page = *current + 1;
        if (page >= 3) {
            page = 0;
        }
        return page;
    }
    f_DllKawaigariArrange_00000380(0, 0, 0);
    page = 0;
    return page;
}

// the group that is the n-th one with anything in it
static s32 GroupAt(const Unk_ArrangeView* self, u32 number) {
    u32 found = 0;
    for (s32 i = 0; i < 14; i++) {
        if (self->m_counts[i] != 0) {
            found++;
            if (found > number) {
                return i;
            }
        }
    }
    return 0;
}

static const u8* Items(const Unk_ArrangeView* self, u32 number) {
    return self->m_items[GroupAt(self, number)];
}

static void HideCell(Unk_ArrangeView* self, const Unk_Cell_f_DllKawaigariArrange_00004B70* cell) {
    f_DllKawaigariArrange_000001B8(self->m_window, 0, cell->icon, 0);
    f_DllKawaigariArrange_000001B8(self->m_window, 0, cell->frame, 0);
}

extern "C" void f_DllKawaigariArrange_00004B70(void* memory, void* save, u32 number, u32 side, u32 flip) {
    Unk_ArrangeView* self = static_cast<Unk_ArrangeView*>(memory);
    s32 at = PageAt(self->m_current, side);
    void* page = self->m_pages[at];
    const Unk_Cell_f_DllKawaigariArrange_00004B70* cells = f_DllKawaigariArrange_000049A4(self->m_current, side);
    self->m_scroll[at] = 0;
    for (u32 i = 0; i < 15; i++) {
        f_DllKawaigariArrange_000004C8(page, i);
    }
    const u8* items = Items(self, number);
    u32 count = self->m_counts[GroupAt(self, number)];
    for (u32 i = 0; i < 15; i++) {
        u32 row = i % 3;
        u32 column = i / 3;
        u32 cell = (flip ? 4 - column : column) + row * 5;
        if (cell < count) {
            f_DllKawaigariArrange_00000238(page, 1, items[cell], cell);
            f_DllKawaigariArrange_000001B8(self->m_window, 0, cells[cell].icon, 1);
            f_DllKawaigariArrange_000001B8(self->m_window, 0, cells[cell].frame, 1);
            if (!f_DllKawaigariArrange_000003C0(save, items[cell])) {
                f_DllKawaigariArrange_00000488(self->m_window, 0, cells[cell].icon, 0x80);
            } else {
                f_DllKawaigariArrange_00000488(self->m_window, 0, cells[cell].icon, 0xff);
            }
        }
    }
    for (; count < 15; count++) {
        HideCell(self, &cells[count]);
    }
}

