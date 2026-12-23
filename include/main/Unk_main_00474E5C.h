#ifndef UNK_MAIN_00474E5C_H
#define UNK_MAIN_00474E5C_H
#include "types.h"
#include "HeapNew.h"
struct Unk_main_00474E5C_Entry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};
struct Unk_main_00474E5C_Frame {
    u8 m_0;
    u8 m_1;
};
struct Unk_main_00474E5C_Sheet {
    u8 m_0[0x30];
    Unk_main_00474E5C_Entry *m_30;
    Unk_main_00474E5C_Frame *m_34;
};
struct Unk_main_00474E5C_Self {
    u8 m_0[0x36D];
    u8 m_36d;
    u8 m_36e[0xDA];
    Unk_main_00474E5C_Sheet *m_448;
    u8 m_44c;
    u8 m_44d;
};
struct Unk_main_00474E5C_Out {
    void *m_0;
    u32 m_4;
    s32 m_8;
    u32 m_c;
    s32 m_10;
    s32 m_14;
    u8 m_18[0x10];
    s32 m_28;
    s32 m_2c;
    u8 m_30;
    u8 m_31;
    u8 m_32;
    u8 m_33;
    u32 m_34;
    s32 m_38;
};
struct Unk_main_00474E5C_Request {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
};
struct Unk_main_00474E5C_Context {
    u32 m_0;
    Unk_main_Heap *m_4;
};
#endif
