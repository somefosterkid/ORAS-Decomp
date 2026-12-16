#ifndef INCLUDE_DLLPUZZLE_PUZZLEBOARD_H
#define INCLUDE_DLLPUZZLE_PUZZLEBOARD_H

#include "types.h"
#include "DllPuzzle/PuzzleWidget.h"

struct PuzzleBoardEntry {
    u32 m_0;
    u8 m_4;
    u8 m_5[3];
};

struct PuzzleBoard {
    u8 m_0[4];
    PuzzleWidgetSub m_4;
    s32 m_14;
    u8 m_18;
    u8 m_19;
    u8 m_1a[2];
    s32 m_1c;
    s32 m_20;
    s8 m_24;
    s8 m_25;
    u8 m_26;
    u8 m_27[5];
    u8 m_2c;
    u8 m_2d[3];
    void *m_30[2];
    u8 m_38[0xc];
    s32 m_44;
    u8 m_48;
    u8 m_49;
    u8 m_4a;
};

#endif
