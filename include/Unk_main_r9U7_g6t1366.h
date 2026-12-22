#ifndef UNK_MAIN_R9U7_G6T1366_H
#define UNK_MAIN_R9U7_G6T1366_H

#include "types.h"
#include "InlineCopy.h"

// 0x0032A2D8: the object whose +0x2b8 member 0x0050C0FC sets a colour on
struct Unk_main_0032A2D8 { u8 m_0[0x2b8]; void *m_2b8; };
extern "C" void sub_main_0050C0FC(void *target, float r, float g, float b, float a);

// DllSkyTrip 0x0000371C: the state copied out of the object at +0x2c
struct Unk_DllSkyTrip_0000371C_Src {
    u8 m_0[0x24];
    u32 m_24;
    u32 m_28;
    u8 m_2c[0xc];
    u32 m_38;
    u8 m_3c[0x48];
    u8 m_84;
};
struct Unk_DllSkyTrip_0000371C {
    u8 m_0[5];
    u8 m_5;
    u8 m_6;
    u8 m_7;
    CopyBlock<u32, 3> m_8;
    u8 m_14[0x18];
    Unk_DllSkyTrip_0000371C_Src *m_2c;
};

#endif
