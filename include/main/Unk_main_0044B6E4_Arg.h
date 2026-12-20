#ifndef MAIN_UNK_MAIN_0044B6E4_ARG_H
#define MAIN_UNK_MAIN_0044B6E4_ARG_H

#include "types.h"

// 0x1c-byte request record passed by address to sub_main_0044B6E4 (built on the
// caller's stack by the sub_main_0044BCE0..0044C4D8 family).
struct Unk_main_0044B6E4_Arg {
    Unk_main_0044B6E4_Arg() : m00(0x10), m04(0), m08(0), m0C(0), m10(0), m14(0), m18(1), m19(0) {}

    u8 m00;  // +0x00 request kind
    u32 m04; // +0x04
    u32 m08; // +0x08
    u32 m0C; // +0x0C
    u32 m10; // +0x10
    u32 m14; // +0x14
    u8 m18;  // +0x18
    u8 m19;  // +0x19
};

extern "C" u32 sub_main_0044B6E4(void* self, Unk_main_0044B6E4_Arg* arg);

#endif
