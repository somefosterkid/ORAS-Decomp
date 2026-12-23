#ifndef UNK_DLLFIELD_00075324_H
#define UNK_DLLFIELD_00075324_H
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000A5858.h"

// names unknown: the object and the input record of sub_DllField_00075324, offsets from its code
struct Unk_DllField_00075324_Self : Unk_DllField_A5858_Self {
    u8 pad_18[0x80];
    u8 m_98;
    u8 pad_99;
    u16 m_9a;
    u8 m_9c;
    u8 pad_9d;
    u8 m_9e;
    u8 pad_9f[0xD];
    u8 m_ac_lo : 4;
    u8 m_ac_hi : 4;
    u8 pad_ad[0x3F3];
    s32 m_4a0;
};

struct Unk_DllField_00075324_Input {
    u8 m_0;
    u8 m_1;
    u8 pad_2[6];
    Vec3 m_8;
    u8 pad_14[0x10];
    Vec3 m_24;
    u8 pad_30[4];
    f32 m_34;
};
#endif
