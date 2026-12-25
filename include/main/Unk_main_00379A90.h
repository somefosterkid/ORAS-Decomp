#ifndef INCLUDE_MAIN_UNK_MAIN_00379A90_H
#define INCLUDE_MAIN_UNK_MAIN_00379A90_H
#include "types.h"
// The object of code.bin 0x00379A90: six sets of three parts, one set shown (names are placeholders).
struct Unk_main_00379A90_Part {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetVisible(s32 on);
};
struct Unk_main_00379A90 {
    u8 m_0[0x180];
    Unk_main_00379A90_Part *m_180[6][3];
    s32 m_1c8;
    s32 m_1cc;
    u8 m_1d0;
};
#endif
