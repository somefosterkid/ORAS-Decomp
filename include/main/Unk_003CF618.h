#ifndef INCLUDE_MAIN_UNK_003CF618_H
#define INCLUDE_MAIN_UNK_003CF618_H
#include "types.h"

struct Unk_003CF618_Pos {
    s32 x;
    s32 y;
};

struct Unk_003CF618_Size {
    s32 width;
    s32 height;
};

// grid of blocked cells; anything outside the grid counts as blocked
struct Unk_003CF618_Grid {
    u8 *m_cells;
    u32 m_04;
    u32 m_08;
    Unk_003CF618_Size m_size;

    __forceinline bool IsBlocked(s32 x, s32 y) const {
        s32 index = y * m_size.width + x;
        if (index >= m_size.width * m_size.height || index < 0) {
            return true;
        }
        return m_cells[index] != 0;
    }
};

#endif
