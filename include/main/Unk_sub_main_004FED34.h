#ifndef INCLUDE_UNK_SUB_MAIN_004FED34_H
#define INCLUDE_UNK_SUB_MAIN_004FED34_H
#include "types.h"

// four bytes, copied as one word (names are guesses)
struct Unk_sub_main_004FED34_Color8 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    void Set(u8 r_, u8 g_, u8 b_, u8 a_)
    {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

struct Unk_sub_main_004FED34_Entry {
    u8 pad_0[0x2F];
    Unk_sub_main_004FED34_Color8 color;
    u8 pad_33;
};

struct Unk_data_005F3D98 {
    u8 pad_0[0xC];
    Unk_sub_main_004FED34_Color8 colors[2];
    Unk_sub_main_004FED34_Entry entries[14];
};

// four floats stored together (vstmia s0-s3)
struct Unk_sub_main_004FED34_Float4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 x_, f32 y_, f32 z_, f32 w_);
};
#endif
