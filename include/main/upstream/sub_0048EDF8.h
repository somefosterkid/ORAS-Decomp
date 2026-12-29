#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0048EDF8_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0048EDF8_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0048EDF8.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_main_Thunder {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void Flash();
    virtual bool CanFlash();
    u8 pad4[0xF4];
    bool m_fadeSound;
    bool m_soundOn;
    u8 padFA[0x26];
    u16 m_count;
    u16 m_wait;
    u16 m_countBase;
    u16 m_countRange;
    u16 m_timeBase;
    u16 m_timeRange;
    f32 m_time;
    u32 m_soundA;
    u32 m_soundB;
};

#endif
