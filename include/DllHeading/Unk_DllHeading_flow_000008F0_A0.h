#ifndef G6_UNK_DLLHEADING_FLOW_000008F0_A0_H
#define G6_UNK_DLLHEADING_FLOW_000008F0_A0_H

#include "types.h"
#include "Vec3.h"

// the parameter table DllHeading:0000D920 (rows of 30 entries, DllHeading:000059C0)
struct Unk_DllHeading_Params_000059C0 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
};
struct Unk_DllHeading_Entry_000059C0 {
    u32 m_0;
    u32 m_4;
    Unk_DllHeading_Params_000059C0 m_8[8];
};
// the same six words as the falling slot of DllHeading:000008F0 uses them
struct Unk_DllHeading_Fall_000008F0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;   // height offset of a hit slot (state bit 0x80)
    f32 m_c;   // its step per frame
    f32 m_10;  // height offset of a missed slot (state bit 0x100)
    f32 m_14;  // its step per frame
};
// one of the heading slots at +0x1c (stride 0x3c), from DllHeading:000058FC
struct Unk_DllHeading_Slot_000058FC {
    s32 m_0;
    u8 m_4;
    u8 m_5;
    u8 m_pad6[0x2];
    u32 m_8;
    u32 m_c;
    union {
        f32 m_10;
        Unk_DllHeading_Params_000059C0 m_params;  // the six words DllHeading:000059C0 copies from its table
        Unk_DllHeading_Fall_000008F0 m_fall;
    };
    Vec3 m_28;
    u16 m_34;
    u8 m_36;
    u8 m_37;
    u8 m_38[3];
    u8 m_pad3b;
};

// the table object at +0x4c of the object at +0xc (DllHeading:000008F0 reads it)
struct Unk_DllHeading_Table_000008F0 {
    s32 m_0;  // kind; 3 takes the row from a remap table (DllHeading:000059C0)
    u8 m_pad4[0x4c];
    s8 m_50[3];
    s8 m_53[3];
    u8 m_56;
};

struct Unk_DllHeading_Obj_000008F0 {
    u8 m_pad0[0x4c];
    Unk_DllHeading_Table_000008F0 *m_4c;
};

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 8F0/0 D18/0 58FC/0 5C9C/0 5208/0
struct Unk_DllHeading_flow_000008F0_A0 {
    u8 m_pad0[0xc];
    Unk_DllHeading_Obj_000008F0 *m_c;
    s32 m_10;
    u8 m_pad1[0x8];
    Unk_DllHeading_Slot_000058FC m_1c[20];
    u8 m_pad1b[0x4];
    s32 m_4d0[3];
    s32 m_4dc[3];
    u8 m_pad3[0x4];
    s32 m_4ec;  // column of the parameter table (DllHeading:000059C0)
    s8 m_4f0;
    u8 m_pad4[0x3];
};

#endif
