#ifndef INCLUDE_MAIN_UNK_MAIN_003FC424_H
#define INCLUDE_MAIN_UNK_MAIN_003FC424_H

#include "types.h"

extern u8 data_005885BC[][4];

// objects of unnamed classes around 0x003FC000; only the members the code reads
struct EventWorkBlock;
struct Unk_main_003FC424_Slots {
    EventWorkBlock *m_0;
    EventWorkBlock **m_4;
    u8 m_8[8];
    s32 m_10[8];
    s8 m_30[8];
    u8 m_38[8];
    s32 m_40[8];
    u16 m_60[8];
    u8 m_70[8];
    u16 m_78[8];
    s32 m_88[8];
    u8 m_a8[8];
    u16 m_b0[8];
    s8 m_c0[8];
};
// 6-byte records searched by id
struct Unk_main_003FC424_Rec6 {
    u16 m_0;
    u8 unk_2[3];
    u8 m_5;
};
// 0x20-byte records
struct Unk_main_003FC424_Rec20 {
    u16 m_0;
    u8 unk_2[0x1D];
    u8 m_1f;
};
struct Unk_main_003FC424_Holder {
    u8 unk_0[0x10];
    Unk_main_003FC424_Rec20 *m_10;
    Unk_main_003FC424_Rec6 *m_14;
    Unk_main_003FC424_Slots *m_18;
};
struct Unk_sub_main_003FE758_Arg0;
struct Unk_main_003FC424_Entry {
    virtual void vf0();
    virtual void vf1();
    u8 unk_4[0x8c];
    Unk_sub_main_003FE758_Arg0 *m_90;
    s32 m_94;
    u8 unk_98[8];
    u8 m_a0;
    u8 m_a1;
};
struct Unk_main_003FC424_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
};
struct Unk_main_003FC424_Owner {
    u32 m_0;
    Unk_main_003FC424_Holder *m_4;
    Unk_main_003FC424_Object *m_8;
    Unk_main_003FC424_Entry *m_c[8];
};

#endif
