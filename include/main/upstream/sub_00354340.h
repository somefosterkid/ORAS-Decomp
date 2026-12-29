#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00354340_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00354340_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00354340.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_main_Scroll {
public:
    typedef void (Unk_main_Scroll::*Step)();

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();

    u8 unk_4[0x88];
    void* m_first;
    u8 unk_90[0x2C];
    Step m_step;
    u32 m_time;
    s16 m_position;
    u8 unk_CA[0x41];
    bool m_on;
    u8 unk_10C[0x14];
    u32 unk_120;
};

#endif
