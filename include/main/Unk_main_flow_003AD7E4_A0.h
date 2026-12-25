#ifndef G6_UNK_MAIN_FLOW_003AD7E4_A0_H
#define G6_UNK_MAIN_FLOW_003AD7E4_A0_H

#include "types.h"
#include "MathTypes.h"
#include "Unk_Entry3BE.h"
#include "main/Unk_main_flow_Motion.h"

class Unk_main_flow_003A84CC_A0;
struct Unk_Interest003C31B0;

// the object at +0x5C (sub_main_003BF9BC): its owner, key count and on flag
struct Unk_main_flow_Morph {
    void *m_0;
    u8 m_4[0x14];
    u8 m_18;
    u8 m_19[3];
};

// the object at +0x78, handed to sub_main_003BF9BC next to the morph
struct Unk_main_flow_MorphList {
    void *m_0;
    u8 m_4[0x10];
};

// one entry of the list at +0xE0 (sub_main_003BE53C runs each)
struct Unk_main_flow_Chain {
    u8 m_pad0[0xC0];
    Unk_main_flow_Chain *m_c0;
};

// g6t1662: the object behind +0xD8 as 0x003C1CDC tests it (current and end frame, forced flag); names are guesses.
// g6t3438: one look-at channel of the array at +0xD8 (0x24 bytes, 0x003C3DE8 steps through it).
struct Unk_main_flow_Playback {
    u8 m_pad0[0xC];
    const Vec3 *m_c;                 // look-at target, or 0
    Unk_Interest003C31B0 **m_10;     // the links, from the end joint back to the first
    f32 m_14;                        // turn speed factor, below 1 while it starts
    f32 m_18;                        // fade-out frame
    f32 m_1c;                        // fade-out length
    u8 m_20;                         // link count
    u8 m_21;
    u8 m_22;                         // follow the target at any angle
    u8 m_23;                         // restart

    bool IsActive() const {
        if (m_21)
            return true;
        return m_18 < m_1c;
    }
};

// g6t272 typeclus.py: the argument class of 10 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3BEF4C/1 3AE874/0 3C09BC/0 3AD7E4/0 3AEC48/0 3C25CC/0 3C12A8/0 3C15E8/0 ...
struct Unk_main_flow_003AD7E4_A0 {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    u8 m_pad0[0xE];
    u8 m_12;
    u8 m_pad1[0x1];
    f32 m_14;
    u8 m_pad2[0x8];
    f32 m_20;                        // frame step
    u8 m_pad12[0x2];
    u8 m_26;
    u8 m_pad3[0x19];
    Unk_main_flow_003A84CC_A0 *m_40;  // fieldinfer: was s32, 10 fn (asm)
    void *m_44;  // fieldinfer: was s32, 3 fn (asm)
    u8 m_48;
    u8 m_49;
    u8 m_pad4[0x2];
    u16 m_4c;
    u16 m_4e;
    s8 m_50;
    u8 m_pad5[0x3];
    Unk_Entry3BE *m_54;
    s32 m_58;
    Unk_main_flow_Morph m_5c;
    Unk_main_flow_MorphList m_78;
    union {
        Mtx34 m_8c;
        Vec4 m_8cr[3];
    };
    Unk_Owner3BE *m_bc;
    u32 m_c0;
    u8 m_c4;
    u8 m_c5[3];
    union {
        struct {
            f32 m_c8;
            u32 m_cc;
            f32 m_d0;
        };
        Vec3 m_c8v;                      // the root's translation
    };
    s32 m_d4;
    Unk_main_flow_Playback *m_d8;    // m_14b look-at channels
    void *m_dc;
    Unk_main_flow_Chain *m_e0;
    Unk_main_flow_Motion *m_e4[8];
    u8 m_pad11[0x14];
    u32 m_118;
    f32 m_11c;  // fieldinfer: was u32, 2 fn (asm)
    f32 m_120;  // fieldinfer: was u32, 3 fn (asm)
    f32 m_124;  // fieldinfer: was u32, 4 fn (asm)
    f32 m_128;
    f32 m_12c;  // fieldinfer: was u32, 2 fn (asm)
    f32 m_130;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad7[0x8];
    u32 m_13c;
    u32 m_140;  // flag bits
    u16 m_144;
    u8 m_pad8[0x2];
    u8 m_148;
    u8 m_149;
    u8 m_14a;
    u8 m_14b;
    u8 m_14c;
    u8 m_14d;
    u8 m_pad10[0x2];
};

#endif
