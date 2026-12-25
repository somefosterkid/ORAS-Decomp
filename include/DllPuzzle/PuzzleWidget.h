#ifndef INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H
#define INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H

#include "types.h"
#include "Unk_main_LytUtil.h"
namespace gfl { namespace grp { class RenderTargetController; } }

struct PuzzleWidget {
    u8 m_0[4];
    Unk_main_LytUtil m_4;
    u8 m_c[8];
    gfl::grp::RenderTargetController *m_14;
};

#endif
