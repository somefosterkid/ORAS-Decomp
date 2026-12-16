#ifndef INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H
#define INCLUDE_DLLPUZZLE_PUZZLEWIDGET_H

#include "types.h"

struct PuzzleWidgetSub {
    u8 m_0[0x10];
};

struct PuzzleWidget {
    u8 m_0[4];
    PuzzleWidgetSub m_4;
    s32 m_14;
};

#endif
