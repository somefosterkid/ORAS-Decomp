#ifndef INCLUDE_MAIN_UNK_MAIN_003F99E0_H
#define INCLUDE_MAIN_UNK_MAIN_003F99E0_H
#include "types.h"
#include "Vec3.h"
// the two bytes of the object at +0x8B4 that 0x003F99E0 tests
struct Unk_main_003F99E0_Mgr {
    u8 m_0000[0x3afc];
    u8 m_3afc;
    u8 m_3afd[0x3b1c - 0x3afd];
    u8 m_3b1c;
};
// the object 0x003F99E0 works on (layout from its listing); it is also what sub_main_004E3F90 takes
struct Unk_main_003F99E0_Obj {
    u8 m_000[0x864];
    Vec3 m_864;
    Vec3 m_870;
    u8 m_87c[0x8b4 - 0x87c];
    Unk_main_003F99E0_Mgr *m_8b4;
    u8 m_8b8[0x9f6 - 0x8b8];
    u16 m_9f6;
    u8 m_9f8;
    u8 m_9f9[3];
    s32 m_9fc;
    s8 m_a00;
    s8 m_a01;
    u8 m_a02[2];
    Vec3 m_a04;
};
#endif
