#ifndef INCLUDE_DLLUSAREAWATERSURFACE_WATERSURFACE_H
#define INCLUDE_DLLUSAREAWATERSURFACE_WATERSURFACE_H

#include "types.h"

struct WaterSurfaceEntry {
    u8 m_0;
    u8 pad_1[3];
    u32 m_4;
    u8 pad_8[2];
    u16 m_a;
    u8 pad_c[0xC];
    u16 m_18;
    u16 m_1a;
    u16 m_1c;
    u8 pad_1e[2];
};

struct WaterSurfaceSetup2C {
    u8 pad_0[0x30];
    u8 m_30;
};

struct WaterSurfaceSetup1C {
    u8 *m_0;
    u8 pad_4[0x28];
    WaterSurfaceSetup2C *m_2c;
};

struct WaterSurfaceSetup5C {
    u8 pad_0[0x1C];
    WaterSurfaceSetup1C *m_1c;
};

struct WaterSurfaceHost {
    u8 pad_0[4];
    u32 m_4;
    u8 pad_8[8];
    u32 m_10;
    u8 pad_14[0x4C];
    WaterSurfaceSetup5C *m_60;
};

struct WaterSurfaceBase {
    WaterSurfaceBase();
    u32 pad_0[2];
};

struct WaterSurface {
    WaterSurface(WaterSurfaceHost *host);
    virtual ~WaterSurface();

    WaterSurfaceHost *m_4;
    WaterSurfaceHost *m_8;
    void *m_c;
    WaterSurfaceEntry *m_10;
    u8 m_14;
    u8 m_15;
    WaterSurfaceBase m_18;
    u8 pad_20[0x20];
    u32 *m_40;

    u32 f_DllUSAreaWaterSurface_00000790();
};

#endif
