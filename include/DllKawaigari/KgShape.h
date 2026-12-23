#ifndef DLLKAWAIGARI_KGSHAPE_H
#define DLLKAWAIGARI_KGSHAPE_H

#include "types.h"

// Names are guesses. The corner values sub_DllKawaigari_00005C20 fills in.
struct KgCorners {
    s16 m_x0;             // 0x0
    s16 m_y0;             // 0x2
    s16 m_x1;             // 0x4
    s16 m_y1;             // 0x6
    s16 m_unk08[2];
    s16 m_rect0[4];       // 0xc
};

// The input and output shape of sub_DllKawaigari_00023228.
struct KgShape {
    s16 m_pos0[2];        // 0x0
    s16 m_unk04[2];
    s16 m_pos1[2];        // 0x8
    s16 m_unk0c[2];
    s16 m_size[4];        // 0x10
    u8 m_unk18[0x150 - 0x18];
};

// One face while it is measured: the corners read and the shape made from them.
struct KgFace {
    KgCorners m_corners;  // 0x0
    KgShape m_shape;      // 0x14
};

// One found face; the list starts with the count.
struct KgResultEntry {
    union {
        u16 m_flags;      // 0x0
        struct {
            u16 m_found : 1;
            u16 m_valid : 1;
            u16 m_bit2 : 1;
            u16 m_hasCorners : 1;
            u16 m_hasRect : 1;
        };
    };
    u16 m_kind;           // 0x2
    u16 m_4;              // 0x4
    s16 m_x0;             // 0x6
    s16 m_x1;             // 0x8
    s16 m_y0;             // 0xa
    s16 m_y1;             // 0xc
    s16 m_rect[4];        // 0xe
};

struct KgResultList {
    u16 m_count;
    KgResultEntry m_entry[1];
};

#endif
