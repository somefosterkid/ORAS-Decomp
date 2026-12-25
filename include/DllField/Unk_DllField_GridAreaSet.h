#ifndef G6_UNK_DLLFIELD_GRIDAREASET_H
#define G6_UNK_DLLFIELD_GRIDAREASET_H
#include "types.h"
// g6t963: DllField 0x0008C560 picks the active area of a set from a world position (cells of 18 units on x/z):
// kind 0 = circle (centre + radius), 1 = rectangle with an edge rule, 2 = tested by 0x0002D6C0. The chosen
// index goes to m_current; m_changed tells a change since the last pick.
struct Unk_DllField_GridAreaRect {      // +0x34 of a kind 1/2 area (passed on by address)
    u16 m_zMin;     // +0x0
    u16 m_zMax;     // +0x2
    u16 m_xMin;     // +0x4
    u16 m_xMax;     // +0x6
    u16 m_heightOn; // +0x8
    s16 m_height;   // +0xa
    u16 m_rule;     // +0xc (low byte: edge rule)

    // the test DllField 0x0002D6C0 does; 0x0008C560 has it inline for kind 1
    __forceinline bool Contains(s32 x, s32 z, s32 y, s32 index, s32 prev) const;
};
struct Unk_DllField_GridAreaCircle {    // +0x34 of a kind 0 area
    u16 m_x;        // +0x0
    u16 m_z;        // +0x2
    u16 m_w;        // +0x4
    u16 m_d;        // +0x6
    u16 m_radius;   // +0x8
    u16 m_0a;
    u16 m_heightOn; // +0xc
    s16 m_height;   // +0xe
};
struct Unk_DllField_GridAreaOut {       // seven words: 0x000879FC copies them out of a state, 0x00087CA0 puts them into one
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
struct Unk_DllField_GridAreaEdge {      // +0x34 of a kind 1 area
    Unk_DllField_GridAreaRect m_rect;   // +0x0
    u16 m_fromId;                       // +0xe (0xffff: the set's own, 0x00087CF8)
    u16 m_toId;                         // +0x10 (0xffff: the set's own)
    u16 m_step;                         // +0x12
    Unk_DllField_GridAreaOut m_from;    // +0x14
};
struct Unk_DllField_GridAreaSlope {     // +0x34 of a kind 2 area (0x0002DAE8 reads the borders signed)
    s16 m_zMin;     // +0x0
    s16 m_zMax;     // +0x2
    s16 m_xMin;     // +0x4
    s16 m_xMax;     // +0x6
    u16 m_heightOn; // +0x8
    s16 m_height;   // +0xa
    u16 m_rule;     // +0xc
    u8 m_0e[4];
    u8 m_xStep;     // +0x12 (cells per 18 units of the argument's range)
    u8 m_zStep;     // +0x13
};
struct Unk_DllField_GridArea {          // 100 bytes
    u8 m_00[0x10];
    u8 m_id;        // +0x10
    u8 m_kind;      // +0x11
    u16 m_12;       // +0x12
    s8 m_priority;  // +0x14
    u8 m_15;        // +0x15
    u8 m_16;        // +0x16
    u8 m_17;        // +0x17
    Unk_DllField_GridAreaOut m_18;      // +0x18
    union {
        Unk_DllField_GridAreaRect m_rect;       // +0x34
        Unk_DllField_GridAreaCircle m_circle;   // +0x34
        Unk_DllField_GridAreaEdge m_edge;       // +0x34
        Unk_DllField_GridAreaSlope m_slope;     // +0x34
    };
};
struct Unk_DllField_GridAreaArg {
    u8 m_00[0xc];
    f32 m_range;    // +0xc
};
struct Unk_DllField_GridAreaState {     // 0x44 bytes (0x00087CF8 copies one with that size)
    u16 m_id;       // +0x0
    u32 m_04;       // +0x4 (the words of a GridAreaOut, 0x00087CA0)
    u32 m_08;       // +0x8
    u32 m_0c;       // +0xc
    u32 m_10;       // +0x10
    u32 m_14;       // +0x14
    u8 m_18[8];
    u32 m_20;       // +0x20
    u32 m_24;       // +0x24
    u8 m_28[8];
    u32 m_30;       // +0x30
    f32 m_34;       // +0x34
    u32 m_38;       // +0x38
    u32 m_3c;       // +0x3c
    u32 m_40;       // +0x40
};
struct Unk_DllField_GridAreaSet {
    u32 m_00;
    Unk_DllField_GridArea *m_areas;     // +0x4
    s32 m_count;                        // +0x8
    s32 m_current;                      // +0xc
    bool m_changed;                     // +0x10
    f32 m_weight;                       // +0x14
    Unk_DllField_GridAreaState m_state; // +0x18
    Unk_DllField_GridAreaState m_5c;    // +0x5c (where 0x00087CF8 starts from)
    u8 m_disabled;                      // +0xa0
    u8 m_a1[0xf];
    u32 m_handle;                       // +0xb0
    u32 m_b4;                           // +0xb4
    u32 m_b8;                           // +0xb8
};
#endif
