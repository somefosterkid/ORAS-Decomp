#ifndef INCLUDE_MAIN_UNK_SUB_003F6CEC_H
#define INCLUDE_MAIN_UNK_SUB_003F6CEC_H
#include "types.h"

struct Unk_sub_003F6CEC_Color {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};
struct Unk_sub_003F6CEC_Pair {
    u32 lo : 16;
    u32 hi : 16;
};
struct Unk_sub_003F6CEC_Entry {
    Unk_sub_003F6CEC_Color m_0;
    Unk_sub_003F6CEC_Pair m_4;
    u32 m_8;  // not 0: the entry holds something 0x00123274 releases
};
// the list at +0x3b2c of the object 0x003F6CEC resets
struct Unk_sub_003F6CEC_List {
    u32 m_0;  // entries used
    Unk_sub_003F6CEC_Entry m_4[20];
};
struct Unk_sub_003F6CEC {
    u8 unk_0[0x36aa];
    u8 m_36aa;
    u8 unk_36AB[0x1d];
    u32 m_36c8;
    u8 unk_36CC[0x18];
    u8 m_36e4[0x300];
    u8 unk_39E4[0x148];
    Unk_sub_003F6CEC_List m_3b2c;
};
#endif
