#ifndef UNK_MAIN_00472324_H
#define UNK_MAIN_00472324_H
#include "types.h"
#include "Unk_main_0039DE78.h"

struct Unk_main_00472324Vec {
    f32 x;
    f32 y;
    f32 z;
};

// the 0x90-byte object built by sub_main_0039D2B8
struct Unk_main_0039D2B8Obj {
    u8 unk_00[0x90];
};

struct Unk_main_00472324Res {
    u8 unk_00[0x14];
    u32 m_14;
};

// the last arguments of sub_main_00472324, passed by value (r2, r3 and the stack)
struct Unk_main_00472324Args {
    void *sink;
    u32 a3;
    u32 a4;
    s32 a5;
};

struct Unk_main_00472324Obj {
    u8 unk_000[0xC];
    Unk_main_00395220Env *m_00c;
    void *m_010;
    u8 unk_014[0x20 - 0x14];
    void *m_020;
    u8 unk_024[0x228 - 0x24];
    Unk_main_00472324Vec m_228;
    Unk_main_00472324Vec m_234;
    u8 unk_240[0x258 - 0x240];
    u8 m_258[0x14];
    bool m_26c;
    u8 unk_26d[0x2B0 - 0x26D];
    s32 m_2b0;
    Unk_main_0039D2B8Obj *m_2b4;
    Unk_main_0039DE78Obj *m_2b8;
    void *m_2bc;
    u8 m_2c0;
    u8 unk_2c1[0x336 - 0x2C1];
    bool m_336;
    u8 unk_337[0x341 - 0x337];
    bool m_341;
    u8 unk_342[0x3EC - 0x342];
    u32 m_3ec;
    f32 m_3f0;
    u8 unk_3f4[0x448 - 0x3F4];
    Unk_main_00472324Res *m_448;
};
#endif
