#ifndef MAIN_UNK_MAIN_GRIDVIEW_004C41B0_H
#define MAIN_UNK_MAIN_GRIDVIEW_004C41B0_H

#include "types.h"
#include "NwRect.h"

// g6t978: a scrolled grid of cells (names are guesses; offsets are the game's). The source gives the
// column/row counts (slots 2/3) and an item count (slot 9); the view keeps the cell size and the scroll position.
class Unk_main_GridSource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2();      // columns (0x004C41B0)
    virtual s32 vf3();      // rows (0x004C4208)
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual s32 vf9();      // 0x0054D024 / 0x0054D2D4
};

struct Unk_main_GridView {
    u8 unk_0[0x24];
    f32 m_cellW24;
    f32 m_cellH28;
    f32 m_x2c;
    f32 m_y30;
    u8 unk_34[4];
    f32 m_pageW38;
    Unk_main_GridSource* m_source3c;
    u8 unk_40[8];
    u8 m_fixedPage48;
    u8 unk_49[0xB];
    f32 m_offset54;
    s32 m_pages58;
};

// the view's content width / height (count x cell size)
extern "C" f32 sub_main_004C41B0(Unk_main_GridView* view);
extern "C" f32 sub_main_004C4208(Unk_main_GridView* view);

// the argument block of the 0x0054D024 / 0x0054D2D4 bounds callbacks
struct Unk_main_GridBoundsArg {
    Unk_main_GridView* m_view0;
    u32 m_4;
    f32 m_x8;
};

#endif
