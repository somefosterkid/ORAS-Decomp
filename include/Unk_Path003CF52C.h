#ifndef UNK_PATH003CF52C_H
#define UNK_PATH003CF52C_H

#include "types.h"
#include "Vec2f.h"

// A grid search with a fixed array of nodes. Names are guesses.
struct Unk_PathNode003CF52C {
    u8 m_00;
    Vec2f m_04;
    u32 m_0C;
    u8 m_10;
    u32 m_14;
};

struct Unk_Path003CF52C {
    u8 *m_00;
    u8 m_04[0x0C - 4];
    s32 m_0C;
    s32 m_10;
    Vec2f m_14;
    s32 m_1C;
    s32 m_20;
    u32 m_24;
    u32 m_28;
    Unk_PathNode003CF52C *m_2C;
    Unk_PathNode003CF52C *m_30;
    Unk_PathNode003CF52C *m_34;
    u8 m_38;

    void Push(u8 type, Vec2f pos, u32 a, u8 b, u32 c) {
        if (m_28 < m_24) {
            Unk_PathNode003CF52C &node = m_2C[m_28];
            node.m_00 = type;
            node.m_04 = pos;
            node.m_0C = a;
            node.m_10 = b;
            node.m_14 = c;
            if (m_28 < m_24)
                m_28++;
        }
    }
    bool IsOpen(s32 x, s32 y) const {
        s32 index = y * m_0C + x;
        return index < m_0C * m_10 && index >= 0 && m_00[index] == 0;
    }
};

#endif
