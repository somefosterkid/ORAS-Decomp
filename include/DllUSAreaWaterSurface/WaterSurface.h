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
    virtual void vf2();  // slot 2 (slotsig g6t956: game call sites)
    virtual void vf3();  // slot 3 (slotsig g6t956: game call sites)
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
    virtual void vf6();  // slot 6 (slotsig g6t956: game call sites)
    virtual void vf7();  // slot 7 (slotsig g6t956: game call sites)
    virtual void vf8();  // slot 8 (slotsig g6t956: game call sites)
    virtual void vf9();  // slot 9 (slotsig g6t956: game call sites)
    virtual void vf10();  // slot 10 (slotsig g6t956: game call sites)
    virtual void vf11();  // slot 11 (slotsig g6t956: game call sites)
    virtual void vf12();  // slot 12 (slotsig g6t956: game call sites)
    virtual void vf13();  // slot 13 (slotsig g6t956: game call sites)
    virtual void vf14();  // slot 14 (slotsig g6t956: game call sites)
    virtual void vf15();  // slot 15 (slotsig g6t956: game call sites)
    virtual void vf16();  // slot 16 (slotsig g6t956: game call sites)
    virtual void vf17();  // slot 17 (slotsig g6t956: game call sites)
    virtual void vf18();  // slot 18 (slotsig g6t956: game call sites)
    virtual void vf19();  // slot 19 (slotsig g6t956: game call sites)
    virtual void vf20();  // slot 20 (slotsig g6t956: game call sites)
    virtual void vf21();  // slot 21 (slotsig g6t956: game call sites)
    virtual void vf22();  // slot 22 (slotsig g6t956: game call sites)
    virtual void vf23();  // slot 23 (slotsig g6t956: game call sites)
    virtual void vf24();  // slot 24 (slotsig g6t956: game call sites)
    virtual void vf25();  // slot 25 (slotsig g6t956: game call sites)
    virtual void vf26();  // slot 26 (slotsig g6t956: game call sites)
    virtual void vf27();  // slot 27 (slotsig g6t956: game call sites)
    virtual void vf28();  // slot 28 (slotsig g6t956: game call sites)
    virtual void vf29();  // slot 29 (slotsig g6t956: game call sites)
    virtual void vf30();  // slot 30 (slotsig g6t956: game call sites)
    virtual void vf31();  // slot 31 (slotsig g6t956: game call sites)
    virtual void vf32();  // slot 32 (slotsig g6t956: game call sites)
    virtual void vf33();  // slot 33 (slotsig g6t956: game call sites)
    virtual void vf34();  // slot 34 (slotsig g6t956: game call sites)
    virtual void vf35();  // slot 35 (slotsig g6t956: game call sites)
    virtual void vf36();  // slot 36 (slotsig g6t956: game call sites)
    virtual void vf37();  // slot 37 (slotsig g6t956: game call sites)
    virtual void vf38();  // slot 38 (slotsig g6t956: game call sites)
    virtual void vf39();  // slot 39 (slotsig g6t956: game call sites)
    virtual void vf40();  // slot 40 (slotsig g6t956: game call sites)
    virtual void vf41();  // slot 41 (slotsig g6t956: game call sites)
    virtual void vf42();  // slot 42 (slotsig g6t956: game call sites)
    virtual void vf43();  // slot 43 (slotsig g6t956: game call sites)
    virtual void vf44();  // slot 44 (slotsig g6t956: game call sites)
    virtual void vf45();  // slot 45 (slotsig g6t956: game call sites)
    virtual void vf46();  // slot 46 (slotsig g6t956: game call sites)
    virtual void vf47();  // slot 47 (slotsig g6t956: game call sites)
    virtual void vf48();  // slot 48 (slotsig g6t956: game call sites)
    virtual void vf49();  // slot 49 (slotsig g6t956: game call sites)
    virtual void vf50();  // slot 50 (slotsig g6t956: game call sites)
    virtual void vf51();  // slot 51 (slotsig g6t956: game call sites)
    virtual void vf52();  // slot 52 (slotsig g6t956: game call sites)
    virtual void vf53(s32 a1, f32 a2);  // slot 53 (slotsig g6t956: game call sites)
    virtual void vf54();  // slot 54 (slotsig g6t956: game call sites)
    virtual void vf55();  // slot 55 (slotsig g6t956: game call sites)
    virtual void vf56();  // slot 56 (slotsig g6t956: game call sites)
    virtual void vf57();  // slot 57 (slotsig g6t956: game call sites)
    virtual void vf58();  // slot 58 (slotsig g6t956: game call sites)
    virtual void vf59();  // slot 59 (slotsig g6t956: game call sites)
    virtual void vf60();  // slot 60 (slotsig g6t956: game call sites)
    virtual void vf61();  // slot 61 (slotsig g6t956: game call sites)
    virtual void vf62();  // slot 62 (slotsig g6t956: game call sites)
    virtual void vf63();  // slot 63 (slotsig g6t956: game call sites)
    virtual void vf64(s32 a1, s32 a2);  // slot 64 (slotsig g6t956: game call sites)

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
