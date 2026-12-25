#ifndef MAIN_UNK_MAIN_00457C34_H
#define MAIN_UNK_MAIN_00457C34_H

#include "types.h"

// the object sub_main_00457C34 drives (address names: no RTTI)
struct Unk_main_Model_00457C34 {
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
    virtual void vf11(void* sys);
    virtual void vf12();
    virtual void vf13(void* sys, s32 a, s32 b);
};
struct Unk_main_Owner_00457C34 {
    u8 m_0[0x18];
    u8 m_18;
};
struct Unk_main_Self_00457C34 {
    u8 m_0[2];
    s8 m_2;
    u8 m_3[0xD];
    Unk_main_Model_00457C34* m_10;
    u8 m_14[0x78];
    Unk_main_Owner_00457C34* m_8c;
};

#endif
