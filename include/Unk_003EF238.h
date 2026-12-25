#ifndef UNK_003EF238_H
#define UNK_003EF238_H
#include "types.h"

// a pair of f32 sample tables inside one data block; 0x3EF238 reads them at (frame + time / step)
class Unk_003EF238 {
public:
    u8 unk_0[0x3c];
    u16 m_3c;       // +0x3c: frames per second unit of the duration
    u16 m_3e;       // +0x3e: samples per unit
    u8 m_40;        // +0x40: table A is read around its middle
    u8 m_41;        // +0x41: table B is read around its middle
    u8 *m_44;       // +0x44: the data block
    u32 unk_48;
    s32 m_4c;       // +0x4c: offset of table A in the block
    s32 m_50;       // +0x50: offset of table B in the block

    const f32 *TableA() const { return reinterpret_cast<const f32 *>(m_44 + m_4c); }
    const f32 *TableB() const { return reinterpret_cast<const f32 *>(m_44 + m_50); }
};

#endif
