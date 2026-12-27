#ifndef INCLUDE_UNK_MAIN_003F88D8_H
#define INCLUDE_UNK_MAIN_003F88D8_H
#include "types.h"
// object updated by sub_main_003F88D8 (same flag words and tail members as the one tested by sub_main_004E3EFC)
// interface called through vtable slots 4 and 5 by sub_main_003F87A8
struct Unk_main_003F88D8_If {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void *p);
    virtual void vf5(void *p);
};
struct Unk_main_003F88D8_Data {
    u8 m_000[0x36b0];
    u32 m_36b0;
};
struct Unk_main_003F88D8 {
    u8 m_000[4];
    u32 m_4;
    u32 m_8;
    u16 m_c;
    u8 m_00e[2];
    u16 m_10;
    u8 m_012[0x90 - 0x12];
    f32 m_90[3];
    u8 m_09c[0xbc - 0x9c];
    f32 m_bc[3];
    u8 m_0c8[0xe8 - 0xc8];
    u16 m_e8;
    u8 m_0ea[0x148 - 0xea];
    u32 m_148;
    u8 m_14c[0x8b4 - 0x14c];
    Unk_main_003F88D8_Data *m_8b4;
    u8 m_8b8[8];
    u8 m_8c0[0x1c];
    u8 m_8dc[0x20];
    u8 m_8fc;
    u8 m_8fd[0xa10 - 0x8fd];
    Unk_main_003F88D8_If *m_a10;
    Unk_main_003F88D8_If *m_a14;
    u8 m_a18[8];
    u32 m_a20;
};
// the part of the actor from sub_main_004E3F90 that this function reads
struct Unk_main_003F88D8_Actor {
    u8 m_000[0x2e5];
    s8 m_2e5;
};
#endif
