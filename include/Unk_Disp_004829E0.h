#ifndef UNK_DISP_004829E0_H
#define UNK_DISP_004829E0_H

#include "types.h"

// Scene objects sub_main_004829E0 moves (names unknown).
struct Unk_Node_004829E0 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 unk_4[0x90];
    Unk_Node_004829E0* m_94;
    Unk_Node_004829E0* m_98;
    Unk_Node_004829E0* m_9c;
};

struct Unk_Disp_004829E0 {
    u8 unk_0[0x10];
    Unk_Node_004829E0* m_10;
    u8 m_14;
    u8 unk_15[0x5c];
    u8 m_71;
};

#endif
