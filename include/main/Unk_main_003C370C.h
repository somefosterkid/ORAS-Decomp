#ifndef MAIN_UNK_MAIN_003C370C_H
#define MAIN_UNK_MAIN_003C370C_H

#include <stdint.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// The object of sub_main_003C370C: a table of matrices and a table of named offsets (names are guesses).
struct Unk_main_003C370C_Offset {
    u32 m_0;
    Vec3 m_offset;
};

// A count, one matrix index per offset, then the offsets at the next 4-byte boundary.
struct Unk_main_003C370C_Table {
    u8 m_count;
    u8 m_data[1];
    const Unk_main_003C370C_Offset *GetOffsets() const
    {
        uintptr_t end = reinterpret_cast<uintptr_t>(m_data + m_count);
        return reinterpret_cast<const Unk_main_003C370C_Offset *>((end + 3) & ~static_cast<uintptr_t>(3));
    }
};

struct Unk_main_003C370C {
    u8 unk_00[0x40];
    u8 *m_matrices;                    // +0x40, records of m_stride bytes with a matrix at +0x30
    u8 unk_44[4];
    u8 m_matrixCount;                  // +0x48
    u8 unk_49[3];
    u16 m_stride;                      // +0x4c
    u8 unk_4E[0xc2];
    const Unk_main_003C370C_Table *m_table; // +0x110
};

#endif
