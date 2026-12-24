#ifndef INCLUDE_DLLFIELD_FIELDCELLGRID_H
#define INCLUDE_DLLFIELD_FIELDCELLGRID_H
#include "types.h"
#if !defined(__ARMCC_VERSION)
#define __value_in_regs
#endif
// grid of square cells around a position (names guessed): only the offsets are the game's
struct FieldCellGrid {
    u8 m_pad0[0xC];
    f32 m_c;                // cell size
    u8 m_pad10[0x14 - 0x10];
    u16 m_14;               // cells listed along x
    u16 m_16;               // cells listed along z
    u8 m_pad18[0x38 - 0x18];
    u32 m_38;               // map width in cells (low half)
    u32 m_3c;               // map depth in cells (low half)
};
struct FieldCellEntry {
    s32 m_0;                // cell index in the map
    f32 m_4;
    f32 m_8;
    f32 m_c;
};
struct FieldDivResult {
    s32 quot;
    s32 rem;
};
#endif
