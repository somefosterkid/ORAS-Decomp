//@flags: O2
//! 0x00403D00 sub_main_00403D00
#include "types.h"
static inline u32 PackedFlags(u32 v) {
    u32 kind = v >> 24;
    u32 flags = v & 0xFFF;
    bool single = true;
    if (v == 0xFFFFFFFF || kind == 0xFF) {
        flags = single;
    }
    return flags;
}
extern "C" u32 sub_main_00403D00(u32 v) {
    u32 kind = v >> 24;
    return (PackedFlags(v) & 0x80) != 0 && kind != 0xFC && kind != 0xFD && kind != 0xFE;
}
