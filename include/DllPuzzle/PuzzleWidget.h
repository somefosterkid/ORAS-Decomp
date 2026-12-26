#ifndef INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H
#define INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H

#include "types.h"
#include "DllPuzzle/PuzzleMenu.h"
namespace gfl { namespace grp { class RenderTargetController; } }

struct PuzzleWidget {
    u8 m_0[4];
    app::util::LytUtil m_4;
    PuzzleMenuSrc *m_c;
    u8 m_10[4];
    gfl::grp::RenderTargetController *m_14;
    s8 m_18;
    u8 m_19[7];
    s32 m_20;
    u8 m_24[0x24];
    u8 m_48;
    u8 m_49;
    s8 m_4a;
};

#endif
