#ifndef UNK_MAIN_R9U7_G6T1366_H
#define UNK_MAIN_R9U7_G6T1366_H

#include "types.h"
#include "InlineCopy.h"

// 0x0032A2D8: the object whose +0x2b8 member 0x0050C0FC sets a colour on
struct Unk_main_0032A2D8 { u8 m_0[0x2b8]; void *m_2b8; };
extern "C" void sub_main_0050C0FC(void *target, float r, float g, float b, float a);

// DllSkyTrip 0x0000371C: the state copied out of the object at +0x2c
struct Unk_DllSkyTrip_0000371C_Src {
    u8 m_0[0x24];
    u32 m_24;
    u32 m_28;
    u8 m_2c[0xc];
    u32 m_38;
    u8 m_3c[0x48];
    u8 m_84;
};
struct Unk_DllSkyTrip_0000371C {
    u8 m_0[5];
    u8 m_5;
    u8 m_6;
    u8 m_7;
    CopyBlock<u32, 3> m_8;
    u8 m_14[0x18];
    Unk_DllSkyTrip_0000371C_Src *m_2c;
};

// 0x0041B630: +0x33 takes the flag, +0x31 only when the first argument is set too
struct Unk_main_0041B630 { u8 m_0[0x31]; u8 m_31; u8 m_32; u8 m_33; };

// 0x004CE8D0: a block flagged 0x20000000 carries a table of words at +0x10
struct Unk_main_004CE8D0_Block {
    u32 m_flags;
    u32 m_4[3];
    u32 At(u32 i) const {
        u32 ofs = sizeof(Unk_main_004CE8D0_Block) + i * sizeof(u32);
        return *reinterpret_cast<const u32 *>(reinterpret_cast<const u8 *>(this) + ofs);
    }
    // 0x004CE908: the same table read as floats, under the flag 0x80000000
    f32 FloatAt(u32 i) const {
        u32 ofs = sizeof(Unk_main_004CE8D0_Block) + i * sizeof(u32);
        return *reinterpret_cast<const f32 *>(reinterpret_cast<const u8 *>(this) + ofs);
    }
};
struct Unk_main_004CE8D0 { u8 m_0[4]; u8 m_4; u8 m_5[3]; Unk_main_004CE8D0_Block *m_8; };

// a 44-byte record (eight floats and three words) copied as one assignment in 0x00404254 and DllField 0x0008EEE0
struct Unk_Record2C {
    CopyBlock<f32, 8> m_0;
    CopyBlock<u32, 3> m_20;
};

// 0x00404254
struct Unk_main_00404254 {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u32 m_8;
    Unk_Record2C m_c;
};

#endif
