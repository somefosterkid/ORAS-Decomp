// xy_system::weather::EffectFallBase (RTTI, base of EffectMist, Rain, Sand, Cloud, Thunder, Storm, Ash, Dry): 18 slots.
// Members as the base code uses them: 0x0048E544 clears +0xc..+0x38, 0x00490984 (slot 3) fills +0x28..+0x38 and reads +0x3c.
#ifndef INCLUDE_MAIN_UNK_MAIN_WEATHEREFFECTFALL_H
#define INCLUDE_MAIN_UNK_MAIN_WEATHEREFFECTFALL_H

#include "types.h"
#include "main/Unk_main_WeatherEffectParam.h"

struct Unk_main_WeatherEffectFall {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();    // sets m_3c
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
    void *m_4;             // heap of the arrays (0x00490984)
    void *m_8;             // heap of the archive request (0x00490C18)
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    f32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    Unk_main_WeatherEffectParam m_3c;
};

#endif
