#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_GRID_00036D70_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_GRID_00036D70_H
#include "types.h"
#include "Vec3.h"

#if !defined(__ARMCC_VERSION)
#define __value_in_regs
#endif

// grid dimensions in cells (guessed names)
struct Unk_DllField_GridSize_00036D70 {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllField_Grid_00036D70 {
    u8 pad_0[0xc];
    f32 m_c;                                // cell size
    u8 pad_10[4];
    u16 m_14;                               // window width
    u16 m_16;                               // window height
    u8 pad_18[0x38 - 0x18];
    Unk_DllField_GridSize_00036D70 m_38;    // columns, rows
};

struct Unk_DllField_GridCell_00036D70 {
    s32 m_0;
    Vec3 m_4;
};

// quotient and remainder as the module's divide stub returns them (r0, r1)
struct Unk_DllField_DivMod_00036D70 {
    s32 m_0;
    s32 m_4;
};
#endif
