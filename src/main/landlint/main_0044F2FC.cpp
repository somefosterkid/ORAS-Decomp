//! 0x0044F2FC sub_main_0044F2FC
#include "types.h"
extern "C" void sub_main_0011523C(u8 *, u32);
#include "proto/sub_main_0011F074.h"
extern "C" void sub_main_0044DA28(u8 *, u32);
extern u8 data_005F4F88[];
#define OBJ (*(u8 **)(data_005F4F88 + 0x10))
extern "C" void sub_main_0044F2FC(void) {
    s32 v = *(s32 *)(*(u8 **)(OBJ + 0x14) + 0x10);
    if (v == 3) {
        sub_main_0044DA28(OBJ, 0x80001);
        sub_main_0011523C(OBJ, 0xF0000);
    } else if (v == 2) {
        sub_main_0011523C(OBJ, 0xF0000);
    } else {
        sub_main_0011F074(0, 0, 0);
    }
}
