#ifndef INCLUDE_UNK_MAIN_003FA4A0_H
#define INCLUDE_UNK_MAIN_003FA4A0_H

#include "types.h"

// one of two actor slots at object +0xA30, 0x20 bytes each (layout from the 0x003FA4A0 listing)
struct Unk_main_003FA4A0_Slot {
    void *m_00;      // actor from sub_main_004E3F90; the slot is re-bound when it changes
    u8 m_04;         // kind byte; 0x0E skips the slot
    u8 m_05[3];
    s32 m_08;        // handle from sub_main_0019C7F8
    s32 m_0C;        // flag: set to 1 once the slot settles, cleared on every pass
    s32 m_10;        // state flag used by the distance test
    f32 m_14[3];     // three float values, each the absolute difference of two results
};

struct Unk_main_003FA4A0_Sub {
    u8 m_00[0x7C];
    s32 m_7c;
};

struct Unk_main_003FA4A0_Obj {
    u8 m_000[0x148];
    u32 m_148;
    u8 m_14c[0x8BC - 0x14C];
    Unk_main_003FA4A0_Sub *m_8bc;
    u8 m_8c0[0xA30 - 0x8C0];
    Unk_main_003FA4A0_Slot m_a30[2];
};

#endif
