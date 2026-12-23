// A matrix with its scale and flag word (0x40 bytes) and the hit record of code.bin 0x004CC8E8.
#ifndef MAIN_UNK_MAIN_TRANSFORM40_004CCBC8_H
#define MAIN_UNK_MAIN_TRANSFORM40_004CCBC8_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj17C.h"

struct Unk_main_Transform40 {
    Unk_Mtx34 m_0;
    f32 m_30;
    f32 m_34;
    f32 m_38;
    u32 m_3c;

    explicit Unk_main_Transform40(const Unk_Mtx34 &mtx) {
        m_0 = mtx;
        m_30 = 1.0f;
        m_34 = 1.0f;
        m_38 = 1.0f;
        m_3c = 0x801;
    }
};
struct Unk_main_Hit28 {
    u8 m_0[0x18];
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    u32 m_24;
};
#endif
