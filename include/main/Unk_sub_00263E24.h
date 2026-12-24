#ifndef MAIN_UNK_SUB_00263E24_H
#define MAIN_UNK_SUB_00263E24_H
#include "types.h"
// Object updated by sub_main_00263E24: two deadlines compared with the current time.
struct Unk_sub_00263E24_Arg0 {
    u8 pad_0[0x70];
    u64 m_70;
    u32 m_78;
    u8 pad_7c[4];
    u8 m_80[0x10];
    u8 m_90;
    u8 pad_91[0xe0 - 0x91];
    u8 m_e0;
    u8 pad_e1[7];
    u64 m_e8;
};
// Fields of the object at data_006124E0 that sub_main_00263E24 reads.
struct Unk_sub_00263E24_Data {
    u8 pad_0[0x5c];
    u32 m_5c;  // +0x5c, landlint_m2c owner fold
    u8 pad_60[0xd8];
    s32 m_138;
    u8 pad_13c[8];
    s32 m_144;
    u8 pad_148[0x1e0 - 0x148];
    u64 m_1e0;
};
extern Unk_sub_00263E24_Data data_006124E0;
#endif
