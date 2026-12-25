#ifndef INCLUDE_MAIN_UNK_REC337330_H
#define INCLUDE_MAIN_UNK_REC337330_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// record read by code.bin 0x00337330: float window at +0 and +4, u32 word at +8,
// flag word at +0xC, bit array at +0x10 (also passed as the table call's argument)
// one key of a vector curve
struct Unk_CurveKey {
    Vec3 m_value;
    u32 m_flags;
};
struct Unk_Rec337330 {
    float m_00;
    float m_04;
    union {
        u32 m_08;
        u8 m_kinds[4];         // table indices for before / after the window (0x00337A90)
    };
    union {
        struct {
            u32 m_flags;               // +0xC
            union {
                u8 m_bits[1];          // +0x10, length not known
                Unk_CurveKey m_keys[1];  // vector curves (0x003377A8, 0x00337918)
            };
        };
        Mtx34 m_frames[1];             // +0xC, matrix curves (0x003378D4)
    };
};

#endif
