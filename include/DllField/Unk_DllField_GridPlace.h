#ifndef G6_UNK_DLLFIELD_GRIDPLACE_H
#define G6_UNK_DLLFIELD_GRIDPLACE_H
#include "types.h"
// g6t900: DllField 0x0007F4D4 places an object from a grid record (cells of 18 units on x/z, the height as is,
// a 16-bit direction) by tail-calling 0x0007F510 (object, direction, x, y, z).
struct Unk_DllField_GridPlace {
    u32 m_00;
    s32 m_cellX;    // +0x4
    s32 m_height;   // +0x8
    s32 m_cellZ;    // +0xc
    s32 m_dir;      // +0x10
};
class Unk_DllField_GridPlaced;
#endif
