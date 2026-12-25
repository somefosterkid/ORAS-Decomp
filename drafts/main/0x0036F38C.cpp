//@flags: O2
//! 0x0036F38C sub_main_0036F38C
#include "types.h"

extern "C" s32 sub_main_0054010C(u32);

struct Unk_CodeBits;

static __forceinline u32 CodeGroup(u32 code) {
    return (code >> 10) & 0xFF;
}

static __forceinline s32 CodeNo(u32 code) {
    u32 v = code << 22;
    return v >> 22;
}

extern "C" s32 sub_main_0036F38C(u16 code) {
    u32 code_in = code;
    if (!((s32)(code_in & 0x80000000) < 0)) {
        return 0;
    }
    if (sub_main_0054010C(code_in)) {
        if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0x82 && CodeNo(code_in) <= 0xB3) {
            return 0xA;
        }
        return 1;
    }
    if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0xB4 && CodeNo(code_in) <= 0xC7) {
        return 2;
    }
    if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0x186 && CodeNo(code_in) < 0x190) {
        return 4;
    }
    if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0xDC && CodeNo(code_in) <= 0xE5) {
        return 0xC;
    }
    s32 no = CodeNo(code_in);
    if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0xE6 && CodeNo(code_in) < 0x154) {
        if (CodeNo(code_in) >= 0x104 && CodeNo(code_in) < 0x118) {
            return 9;
        }
        if (CodeNo(code_in) >= 0x118 && CodeNo(code_in) <= 0x14E) {
            return 0xB;
        }
        return 0xD;
    }
    if (CodeGroup(code_in) == 0x11 && CodeNo(code_in) >= 0xC8 && CodeNo(code_in) <= 0xDB) {
        return 6;
    }
    return 5;
}
