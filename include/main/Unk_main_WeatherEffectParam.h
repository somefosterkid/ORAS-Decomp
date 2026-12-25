// xy_system::weather::EffectFallBase (RTTI) +0x3c: what an effect loads and which emitters it starts; set in each effect's vf2
// (0x0048E0EC mist, 0x0048E198 rain, 0x0048E298 sand, 0x0048E360 cloud, 0x0048E44C storm, 0x0048F04C thunder, 0x00491B84 ash, 0x00491C38 dry)
#ifndef INCLUDE_MAIN_UNK_MAIN_WEATHEREFFECTPARAM_H
#define INCLUDE_MAIN_UNK_MAIN_WEATHEREFFECTPARAM_H

#include "types.h"

struct Unk_main_WeatherEffectParam {
    u8 m_0;                // number of resources (0x00490984 allocates its arrays by it)
    u16 m_2;               // first model resource, number (0x0048F16C, 0x0048F28C)
    u16 m_4;
    u16 m_6;               // first texture resource, number (0x0048F16C)
    u16 m_8;
    u16 m_a;               // three resource numbers (0x0048FD1C)
    u16 m_c;
    u16 m_e;
    f32 m_10;              // play length (0x0048FD1C, 0x00490984)
    u32 m_14;              // file number in the archive (0x00490C18)
    const char *m_18[4];   // emitter names
    u32 m_28;
    s32 m_2c;
    u16 m_30;              // 0x0048FFF4
    u16 m_32;
    u16 m_34;
    u16 m_36;
    u16 m_38;
};

#endif
