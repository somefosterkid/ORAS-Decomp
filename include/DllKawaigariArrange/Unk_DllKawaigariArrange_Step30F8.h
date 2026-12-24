#ifndef INCLUDE_UNK_DLLKAWAIGARIARRANGE_STEP30F8_H
#define INCLUDE_UNK_DLLKAWAIGARIARRANGE_STEP30F8_H
#include "types.h"

struct Unk_DllKawaigariArrange_Scene30F8 {
    u8 unk_0[0x4];
    void *m_4;
    u8 unk_8[0x28];
    s32 m_30;
};

struct Unk_DllKawaigariArrange_Input30F8 {
    u8 unk_0[0x14];
    void *m_14;
    void *m_18;
};

struct Unk_DllKawaigariArrange_Work30F8 {
    u8 unk_0[0xC];
    Unk_DllKawaigariArrange_Scene30F8 *m_c;
    Unk_DllKawaigariArrange_Input30F8 *m_10;
    u8 unk_14[0x14];
    u16 m_28;
    u16 m_2a;
    u8 unk_2c[0x4];
    u8 m_30;
    u8 unk_31;
    u8 m_32;
    u8 unk_33;
    s16 m_34;
    s16 m_36;
    u8 unk_38;
    u8 m_39;
};

struct Unk_DllKawaigariArrange_Step30F8 {
    u8 unk_0[0x14];
    void *m_14;
    u8 unk_18[0x10];
    s32 m_28;
    u8 unk_2c[0x8];
    Unk_DllKawaigariArrange_Work30F8 *m_34;
};

struct Unk_DllKawaigariArrange_Entry827C {
    u32 m_0;
    u32 m_4;
};
#endif
