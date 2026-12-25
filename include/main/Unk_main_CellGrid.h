#ifndef G6_MAIN_UNK_MAIN_CELLGRID_H
#define G6_MAIN_UNK_MAIN_CELLGRID_H

#include "types.h"

// grid read by sub_main_00403DAC: a width and a height, then width*height u32 cells
// that start right after this struct (at +4)
struct Unk_main_CellGrid {
    u16 m_w;  // +0
    u16 m_h;  // +2
};

#endif
