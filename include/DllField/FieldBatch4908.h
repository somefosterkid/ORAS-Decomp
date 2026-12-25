#ifndef INCLUDE_DLLFIELD_FIELDBATCH4908_H
#define INCLUDE_DLLFIELD_FIELDBATCH4908_H

#include "types.h"
#include "Vec3.h"

// argument words of the field script commands (names unknown)
struct Unk_DllField_4908Args {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};

// object of DllField 000983F0
struct Unk_004028D0;
struct Unk_DllField_4908Obj983F0 {
    Unk_004028D0 *m_0;
    u8 unk_4[0x31 - 4];
    u8 m_31;
    u8 unk_32[0x60 - 0x32];
    s32 m_60;
};

// returned by sub_DllField_0008AED4
struct Unk_DllField_4908Obj140 {
    u8 unk_0[0x140];
    u32 m_140;
};

// the input record of DllField 000A58FC
struct Unk_DllField_4908Stick {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 unk_4[4];
    Vec3 m_8;
    u8 unk_14[0x24 - 0x14];
    Vec3 m_24;
    u8 unk_30[4];
    f32 m_34;
};

#endif
