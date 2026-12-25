#ifndef INCLUDE_MAIN_UNK_MAIN_CURVE_00548E1C_H
#define INCLUDE_MAIN_UNK_MAIN_CURVE_00548E1C_H

#include "types.h"

// a key of the curve sub_main_00548E1C searches: the frame in 1/32 and two more halfwords
struct Unk_main_Key_00548E1C {
    u16 m_frame;
    u16 m_value;
    u16 m_4;
};

struct Unk_main_Curve_00548E1C {
    u8 unk_0[0xe];
    u16 m_count;                   // +0xe
    f32 m_10;                      // +0x10, value scale
    f32 m_14;                      // +0x14, value offset
    f32 m_18;                      // +0x18, frame scale (divides the time)
    f32 m_1c;                      // +0x1c, keys per unit of time
    Unk_main_Key_00548E1C *m_keys; // +0x20

    const Unk_main_Key_00548E1C *Last() const { return m_keys + (m_count - 1); }
};

#endif
