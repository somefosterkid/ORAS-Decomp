#ifndef UNK_PATH003CF52C_H
#define UNK_PATH003CF52C_H

#include "types.h"

// Grid path search (A* without a heuristic): a fixed array of nodes over a small map window. Names are guesses.
struct GridPoint {
    s32 x;
    s32 y;

    GridPoint() {}
    GridPoint(s32 ax, s32 ay) : x(ax), y(ay) {}
    bool operator==(const GridPoint &o) const { return x == o.x && y == o.y; }
};

struct GridSize {
    s32 w;
    s32 h;

    GridSize() {}
    GridSize(s32 aw, s32 ah) : w(aw), h(ah) {}
};

// constructor: 0x003CF078
struct Unk_PathNode003CF52C {
    u8 m_00;    // 1 free, 2 open, 3 closed, 0 never set
    GridPoint m_04;
    u32 m_0C;   // steps from the start
    u8 m_10;    // direction it was entered with (0-7), 9 none
    Unk_PathNode003CF52C *m_14;

    void Set(u8 state, const GridPoint &pos, u32 cost, u8 dir, Unk_PathNode003CF52C *parent) {
        m_00 = state;
        m_04 = pos;
        m_0C = cost;
        m_10 = dir;
        m_14 = parent;
    }
};

// constructor: 0x003CFADC
struct Unk_Path003CF52C {
    const u8 *m_00;     // one byte per cell of the window, 0 = walkable
    GridPoint m_04;     // map position of the window
    GridSize m_0C;
    GridPoint m_14;     // start, inside the window
    GridPoint m_1C;     // goal, inside the window
    u32 m_24;           // node capacity
    u32 m_28;           // nodes used
    Unk_PathNode003CF52C *m_2C;
    Unk_PathNode003CF52C *m_30; // node being expanded
    Unk_PathNode003CF52C *m_34; // goal node once reached
    u8 m_38;            // next direction to try from m_30

    // inside the window and walkable
    bool IsOpen(s32 x, s32 y) const {
        s32 index = y * m_0C.w + x;
        return index < m_0C.w * m_0C.h && index >= 0 && m_00[index] == 0;
    }
};

#endif
