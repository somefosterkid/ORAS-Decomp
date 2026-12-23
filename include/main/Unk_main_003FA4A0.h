#ifndef INCLUDE_UNK_MAIN_003FA4A0_H
#define INCLUDE_UNK_MAIN_003FA4A0_H
#include "types.h"
#include "Vec3.h"
struct FieldEvActor;
// object at +0x8bc: only the word handed to sub_main_0019C2C8 / sub_main_0019C2E8 is known
struct Unk_main_003FA4A0_Src {
    u8 m_0[0x7c];
    u32 m_7c;
};
// per-slot tracking record, two of them at +0xa30
struct Unk_main_003FA4A0_Track {
    FieldEvActor *m_0;
    u8 m_4;            // 0xE: slot not tracked
    u8 m_5[3];
    void *m_8;         // looked up from the actor by m_4
    s32 m_C;           // pending: set when the movement average leaves the threshold
    s32 m_10;          // the average was under the threshold last time
    f32 m_14[3];       // last three height differences
};
struct Unk_main_003FA4A0 {
    u8 m_0[0xbc];
    Vec3 m_bc;
    u8 m_c8[0x148 - 0xc8];
    u32 m_148;         // top byte: kind
    u8 m_14c[0x8bc - 0x14c];
    Unk_main_003FA4A0_Src *m_8bc;
    u8 m_8c0[0xa30 - 0x8c0];
    Unk_main_003FA4A0_Track m_a30[2];
};
#endif
