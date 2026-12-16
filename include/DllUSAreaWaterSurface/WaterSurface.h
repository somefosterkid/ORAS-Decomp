#ifndef INCLUDE_DLLUSAREAWATERSURFACE_WATERSURFACE_H
#define INCLUDE_DLLUSAREAWATERSURFACE_WATERSURFACE_H

#include "types.h"

struct WaterSurfaceEntry {
    u8 m_0;
    u8 pad_1[0x17];
    u16 m_18;
    u16 m_1a;
    u16 m_1c;
};

struct WaterSurfaceOwner60 {
    u8 pad_0[0x1C];
    u8 **m_1c;
};

struct WaterSurfaceOwner {
    u8 pad_0[0x60];
    WaterSurfaceOwner60 *m_60;
};

struct WaterSurface {
    u8 pad_0[8];
    WaterSurfaceOwner *m_8;
    u8 pad_c[4];
    WaterSurfaceEntry *m_10;
    u8 pad_14[0x2C];
    u32 *m_40;

    u32 f_DllUSAreaWaterSurface_00000790();
};

#endif
