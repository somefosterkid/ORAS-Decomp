#ifndef UNK_STEPTASK_H
#define UNK_STEPTASK_H

#include "types.h"

// Names guessed; offsets are the game's.
struct Unk_StepSub {  // vptr at +0, slot 15 (+0x3c) is a ready query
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
    virtual int vf15();
    struct Unk_StepChild* m_4;  // +0x04 (owner +0x0c)
};

struct Unk_StepChild {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();  // +0x14
    u8 m_unk4[0x14 - 4];
    u8 m_14[0x10];       // +0x14 sub-object released by sub_00170414
    u8 m_24;
    u8 m_unk25;
    u8 m_26;             // started flag
};

struct Unk_StepOwner {
    virtual void vf0();
    virtual void vf1();  // +0x04
    u32 m_unk4;
    Unk_StepSub m_8;
};

struct Unk_StepTask {
    void** m_0;          // +0x00 -> allocation slot
    void* m_4;           // +0x04 allocation
    u8 m_unk8[0x14 - 8];
    Unk_StepOwner* m_14;
    u8 m_unk18[0x20 - 0x18];
    s32 m_20;            // state
};

void sub_00170414(void* p);

#endif
