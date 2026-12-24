#ifndef G6_UNK_DLLFIELD_GRIDAREASET_H
#define G6_UNK_DLLFIELD_GRIDAREASET_H
#include "types.h"
// g6t963: DllField 0x0008C560 picks the active area of a set from a world position (cells of 18 units on x/z):
// kind 0 = circle (centre + radius), 1 = rectangle with an edge rule, 2 = tested by 0x0002D6C0. The chosen
// index goes to m_current; m_changed tells a change since the last pick.
union Unk_DllField_GridAreaStep {       // kind 2 reads the two steps, kind 1 passes the halfword on
    u16 m_value;
    u8 m_xz[2];
};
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
struct Unk_DllField_GridArea {          // 100 bytes
    u8 m_00[0x11];
    u8 m_kind;      // +0x11
    u8 m_12[2];
    s8 m_priority;  // +0x14
    u8 m_15[2];
    u8 m_17;        // +0x17
    u8 m_18[0x1c];
    union {
        Unk_DllField_GridAreaRect m_rect;       // +0x34
        Unk_DllField_GridAreaCircle m_circle;   // +0x34
    };
    u8 m_44[2];
    Unk_DllField_GridAreaStep m_step;   // +0x46
    u8 m_48[0x1c];
};
struct Unk_DllField_GridAreaOut {       // what 0x000879FC copies out of the set (0x1c bytes), read by 0x00087CA0
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
struct Unk_DllField_GridAreaArg {
    u8 m_00[0xc];
    f32 m_range;    // +0xc
};
struct Unk_DllField_GridAreaState {     // +0x18 of the set (0x30 bytes)
    u8 m_00[0x30];
};
struct Unk_DllField_GridAreaSet {
    u32 m_00;
    Unk_DllField_GridArea *m_areas;     // +0x4
    s32 m_count;                        // +0x8
    s32 m_current;                      // +0xc
    bool m_changed;                     // +0x10
    f32 m_weight;                       // +0x14
    Unk_DllField_GridAreaState m_state; // +0x18
    u32 m_48;                           // +0x48
    f32 m_4c;                           // +0x4c
    u8 m_50[0x50];
    u8 m_disabled;                      // +0xa0
    u8 m_a1[0xf];
    u32 m_handle;                       // +0xb0
    u32 m_b4;                           // +0xb4
    u32 m_b8;                           // +0xb8
};
#endif
