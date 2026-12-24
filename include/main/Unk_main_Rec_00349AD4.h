#ifndef UNK_MAIN_REC_00349AD4_H
#define UNK_MAIN_REC_00349AD4_H
#include "types.h"
#include "Vec3.h"
// Record at the end of the three vector tables built by 0x00349AD4. Offsets are the ones the stores use.
class Unk_main_Rec_00349AD4 {
public:
    u8 m_unk0[0x1f0];
    s32 m_1f0;
    u8 m_1f4;
    u8 m_unk1f5[3];
    s32 m_1f8;
    s32 m_1fc;
    s32 m_200;
    Vec3 m_204;
    Vec3 m_210;
    Vec3 m_21c;
    f32 m_228[4];
    s32 m_238;
    f32 m_23c;
    f32 m_240;
    u8 m_unk244[0x258 - 0x244];
    s32 m_258;
    s32 m_25c;
};
#endif
