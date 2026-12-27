//@flags: fpreg
//! 0x003CF2FC sub_main_003CF2FC
#include "types.h"
#include "Unk_Path003CF52C.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);

static __forceinline void SubFrom(GridPoint *pos, GridPoint o) {
    pos->x -= o.x;
    pos->y -= o.y;
}

extern "C" void sub_main_003CF2FC(Unk_Path003CF52C *path, GridSize size, GridPoint origin, GridPoint start,
                                  GridPoint goal, const u8 *cells) {
    Unk_Path003CF52C * h0 = path;
    if (size.w * size.h > h0->m_24) {
        sub_00126174(0, 0, 0);
        size.w = h0->m_24;
        size.h = 1;
    }
    path->m_00 = cells;
    path->m_0C = size;
    path->m_04 = origin;
    path->m_14 = start;
    Unk_Path003CF52C * h1 = path;
    h1->m_1C = goal;
    for (u32 i = 0; i < path->m_24; i++) {
        Unk_PathNode003CF52C &node = path->m_2C[i];
        node.m_00 = 1;
        node.m_04.x = -1;
        node.m_04.y = -1;
        node.m_0C = 0;
        node.m_10 = 9;
        node.m_14 = 0;
    }
    path->m_28 = 0;
    path->m_30 = 0;
    path->m_34 = 0;
    path->m_38 = 0;
    GridPoint from = path->m_14;
    GridPoint to = path->m_1C;
    GridPoint offset = path->m_04;
    SubFrom(&to, offset);
    SubFrom(&from, offset);
    path->m_1C = to;
    path->m_14 = from;
}
