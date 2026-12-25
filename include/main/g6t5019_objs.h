#ifndef INCLUDE_MAIN_G6T5019_OBJS_H
#define INCLUDE_MAIN_G6T5019_OBJS_H

#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"

class Unk_FieldUnit_0016BD7C;
struct Unk_sub_main_00402CF0_Arg0;
struct Unk_g6t5019_Obj18C;
struct Unk_g6t5019_Obj1AC;
struct Unk_g6t5019_Obj54;
struct Unk_g6t5019_EventSrc;

// the object found at Work::m_0; 0x003E2A00 clears one word far into it
struct Unk_g6t5019_Big {
    u8 unk_0[0x2F794];
    s32 m_2f794;
};

// the object at Unk_g6t5019_Ctx::m_1c
struct Unk_g6t5019_Work {
    Unk_g6t5019_Big *m_0;
    u8 unk_4[0x1c];
    u32 m_20;
    u8 unk_24[4];
    s32 m_28;
    u8 unk_2c[0xbc];
    f32 m_e8;
    union {
        f32 m_ec;
        u8 m_ecBytes[4];
    };
    f32 m_f0, m_f4, m_f8, m_fc, m_100, m_104;
    f32 m_108, m_10c, m_110, m_114, m_118, m_11c;
    u8 unk_120[0x64];
    Unk_sub_main_00402CF0_Arg0 *m_184;
    u8 unk_188[4];
    Unk_g6t5019_Obj18C *m_18c;
    u8 unk_190[4];
    Unk_g6t5019_EventSrc *m_194;
    Unk_g6t5019_EventSrc *m_198;
    u8 unk_19c[0x10];
    Unk_g6t5019_Obj1AC *m_1ac;
};

struct Unk_g6t5019_Info2C {
    u8 unk_0[0x1c];
    u8 m_1c;
};

// the object at Unk_g6t5019_Ctx::m_48: what sub_0019C360 takes, with one more member
struct Unk_g6t5019_Owner48 : public Unk_sub_003D2D78_Owner {
    u8 unk_64[0x110];
    void *m_174;
};

// the second argument of the event functions 0x003D51D0, 0x003DB128 and 0x003E2A00
struct Unk_g6t5019_Ctx {
    u8 unk_0[0x1c];
    Unk_g6t5019_Work *m_1c;
    u8 unk_20[0xc];
    Unk_g6t5019_Info2C *m_2c;
    u8 unk_30[8];
    Unk_FieldUnit_0016BD7C *m_38;
    u8 unk_3c[0xc];
    Unk_g6t5019_Owner48 *m_48;
    u8 unk_4c[8];
    Unk_g6t5019_Obj54 *m_54;
};

#endif
