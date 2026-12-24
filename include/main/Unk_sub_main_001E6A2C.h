#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_001E6A2C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_001E6A2C_H
#include "types.h"

// the object sub_main_0052B1FC returns (only slot 6 is used here)
struct Unk_main_001E6A2C_ObjA {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int a1, int a2, int a3);
};

// the object sub_main_0052B114 returns (only slot 7 is used here)
struct Unk_main_001E6A2C_ObjB {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// the object registered under id 0xC; slot 13 gives the heap the work blocks come from
struct Unk_main_001E6A2C_ObjC {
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
    virtual void *vf13();
};

struct Unk_main_001E6A2C_Target {
    u8 unk_00[0x2c];
    u8 m_2c;
};

struct Unk_main_001E6A2C_Block {
    u8 m_00;
    u8 m_01;
};

struct Unk_main_001E6A2C_Self {
    u8 unk_00[0x18];
    void *m_18;
    Unk_main_001E6A2C_Target *m_1c;
    Unk_main_001E6A2C_Block *m_20;
    u32 m_24;
    u8 m_28;
    u16 m_2a;
};

struct Unk_main_001E6A2C_Context {
    u8 unk_00[0x14];
    void *m_14;
    void *m_18;
};

#endif
