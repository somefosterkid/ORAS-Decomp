#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003D6818_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003D6818_H
#include "types.h"
#include "Vec3.h"
struct Unk_sub_main_003D6818_Data {
    u8 pad_0[0x3418];
    u32 m_3418;
    u8 pad_341c[0x13140 - 0x341c];
    u32 m_13140;
    u8 pad_13144[0x20400 - 0x13144];
    u32 m_20400;
};
struct Unk_sub_main_003D6818_Frame {
    u32 m_0[14];
};
struct Unk_sub_main_003D6818_Work {
    Unk_sub_main_003D6818_Data *m_0;
    u8 pad_4[0x74];
    Unk_sub_main_003D6818_Frame m_78;
};
struct Unk_sub_main_003D6818_Arg0 {
    u8 pad_0[0x18];
    void *m_18;
    Unk_sub_main_003D6818_Work *m_1c;
    u8 pad_20[0x28];
    s32 m_48;
};
struct Unk_sub_main_003D6818_Ref {
    u32 m_0;
    u32 m_4;
};
struct Unk_sub_main_003D6818_Info {
    u8 pad_0[3];
    u8 m_3;
    u8 pad_4[0xc];
    u16 m_10;
};
struct Unk_sub_main_003D6818_Record {
    u16 m_0;
    Vec3 m_4;
    Vec3 m_10;
    Vec3 m_1c;
    u32 m_28;
};
#endif
