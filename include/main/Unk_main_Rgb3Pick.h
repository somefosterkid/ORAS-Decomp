#ifndef INCLUDE_UNK_MAIN_RGB3PICK_H
#define INCLUDE_UNK_MAIN_RGB3PICK_H
#include "types.h"

// the object of 0x004C49D4: the three bytes of whichever source ranks higher (names are guesses)
struct Unk_main_Color3 {
    u8 m_0, m_1, m_2;
};
struct Unk_main_Color3Source {
    virtual void vf0();
    virtual void vf1();
    virtual int vf2();  // the rank
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_main_Color3 vf10();
};
struct Unk_main_Color3Pick {
    u32 m_0;
    Unk_main_Color3Source *m_4;
    Unk_main_Color3Source *m_8;
};
#endif
