#ifndef UNK_MODEL004DDDF4_H
#define UNK_MODEL004DDDF4_H
// The move model as far as sub_main_004DDDF4 reads it; names are guesses, offsets are from the binary.
#include "types.h"
#include "Vec3.h"
struct Unk_Model004DDDF4_Sub14 {
    u8 m_000[0xE54];
    s8 m_E54;
};
struct Unk_Model004DDDF4_Ref89C {
    u8 m_00[0x14];
    Unk_Model004DDDF4_Sub14 *m_14;
};
struct Unk_Model004DDDF4 {
    u8 m_00[4];
    u32 m_04;
    u8 m_08[0x1C - 0x8];
    Vec3 m_1C;
    Vec3 m_28;
    u8 m_34[0xE8 - 0x34];
    u16 m_E8;
    u8 m_EA[0x108 - 0xEA];
    f32 m_108;
    f32 m_10C;
    f32 m_110;
    u8 m_114[0x89C - 0x114];
    Unk_Model004DDDF4_Ref89C *m_89C;
};
#endif
