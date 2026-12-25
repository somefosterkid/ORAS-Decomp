//@flags: noai
//! 0x0032F3AC sub_main_0032F3AC
#include "types.h"
#include "gdata/main.h"

extern s32 data_005BC2F8;

//! 0x0032F224 sub_main_0032F224
extern "C" void sub_main_0032F224(u8 *arg0, f32 arg_s0) {
    { s32 *at_0 = (s32 *)(arg0 + 0x10); *at_0 = *(s32 *)((u8 *)&data_005BC2F8 + 0x1FC); }
    *(s16 *)(arg0 + 0x14) = 0;
    *(f32 *)(arg0 + 8) = 65535.0f;
    *(s8 *)(arg0 + 0x18) = 0x7F;
    *(f32 *)(arg0 + 0xC) = 65535.0f;
    *(s8 *)(arg0) = 0;
    *(f32 *)(arg0 + 4) = arg_s0 * 10.0f;
}

extern "C" u8 *sub_main_0032F3AC(u8 *self) {
    sub_main_0032F224(self, data_005BC1F4);
    return self;
}
