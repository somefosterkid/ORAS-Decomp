#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003663C4_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003663C4_H
#include "types.h"
class Unk_main_vtable_005DF560;

struct Unk_sub_main_003663C4_Obj {
    u8 unk_0[0xc];
    Unk_main_vtable_005DF560 *m_c;
    u32 m_10;
    u8 unk_14[0x10];
    u8 m_24;
    u8 unk_25;
    u8 m_26;
    u8 unk_27[0x7bd];
    u32 m_7e4;
};

struct Unk_sub_main_003663C4_Sub {
    u8 unk_0[0x36c0];
    void *m_36c0;
};

struct Unk_sub_main_003663C4_Entry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_sub_main_003663C4_Work {
    Unk_sub_main_003663C4_Obj *m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    Unk_sub_main_003663C4_Entry m_10[2];
};
#endif
