#ifndef INCLUDE_UNK_MAIN_STRUCT_0048EC18_H
#define INCLUDE_UNK_MAIN_STRUCT_0048EC18_H
#include "types.h"
// entry of the table at data_00631140; slots 9 (+0x24) and 12 (+0x30) are called
class Unk_main_struct_0048EC18_Entry {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(s32 a1);
    virtual void vf9(s32 a1);
    virtual void vf10();
    virtual void vf11();
    virtual s32 vf12();
};
// a flag and a table index (9 = none)
struct Unk_main_struct_0048EC18_Slot {
    u8 m_0;
    u8 m_1;
};
struct Unk_main_struct_0048EC18 {
    u8 pad_0[0x8];
    s32 m_8; // set while the two slots are live
    s32 m_c;
    Unk_main_struct_0048EC18_Slot m_10;
    Unk_main_struct_0048EC18_Slot m_12;
};
#endif
