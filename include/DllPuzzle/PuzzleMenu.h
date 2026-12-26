#ifndef PUZZLE_MENU_H
#define PUZZLE_MENU_H

#include "types.h"

// A DllPuzzle screen helper (names are guesses; offsets are the game's).
#include "Unk_main_LytUtil.h"
class Unk_main_vtable_005DE89C;
namespace gfl { namespace grp { class RenderTargetController; } }

struct PuzzleMenuData {   // +0x2C target of PuzzleMenuSrc
    u8 m_00;              // 3: the screen variant without per-row times
    u8 m_pad01[3];
    s32 m_04;             // a time in 1/30 s frames
    u8 m_pad08[0x18 - 8];
    s32 m_18;
    u8 m_pad1c[0x58 - 0x1c];
    s32 m_58;
    u8 m_pad5c[4];
    u8 m_60;
    u8 m_61;
    u8 m_pad62[3];
    u8 m_65;
};

struct PuzzleMenuSrc {   // +0xC target: carries the two values handed to the draw call
    u8 m_pad00[0x14];
    void *m_14;           // handle of the input devices
    u8 m_pad18[8];
    void *m_20;
    Unk_main_vtable_005DE89C *m_24;
    u8 m_pad28[4];
    PuzzleMenuData *m_2c;
};

// five message ids per row of the menu
struct PuzzleMenuMsgRow {
    s32 m_msg[5];
};

// the text colour handed to the 0x3C8 draw call
struct PuzzleMenuColor {
    u8 r, g, b, a;
    PuzzleMenuColor() {}
    PuzzleMenuColor(int r_, int g_, int b_, int a_) : r(r_), g(g_), b(b_), a(a_) {}
};

struct PuzzleMenu {
    u8 m_pad00[4];
    app::util::LytUtil m_04;   // +0x04 passed to the draw calls
    PuzzleMenuSrc *m_0c;
    u16 m_10[5];         // row times in seconds
    u16 m_1a[5];
    u16 m_24[5];
    u16 m_2e[5];
    s8 m_38;             // the selected row
    u8 m_pad39[3];
    gfl::grp::RenderTargetController *m_3c;
    u8 m_pad40[0x54 - 0x40];
    s32 m_54;            // -1 until drawn
};

#endif
