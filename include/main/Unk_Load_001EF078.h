#ifndef INCLUDE_MAIN_UNK_LOAD_001EF078_H
#define INCLUDE_MAIN_UNK_LOAD_001EF078_H
#include "types.h"
struct Unk_main_Heap;
struct Unk_Source_001EF078 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};
struct Unk_Entry_001EF078 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u32 m_c;
};
struct Unk_Tail_001EF078 {
    Unk_Tail_001EF078() : m_0(0), m_4(0), m_8(0) {}
    s32 m_0;
    u32 *m_4;
    u32 *m_8;
};
struct Unk_Req_001EF078 {
    Unk_Req_001EF078() : m_0(0x10), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {}
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    u32 m_10;
    Unk_Source_001EF078 *m_14;
    Unk_main_Heap *m_18;
    Unk_Tail_001EF078 m_1c;
};
struct Unk_Load_001EF078 {
    s32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    Unk_Entry_001EF078 *m_14;
    u8 m_18;
    s32 m_1c;
};
#endif
