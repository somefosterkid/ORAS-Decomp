#include "types.h"

// Predicates on a packed id: top byte == kind.

//! 0x004031B8 sub_004031B8
bool sub_004031B8(u32 v) {
    u32 k = v >> 24;
    return k == 0xA;
}

//! 0x00403240 sub_00403240
bool sub_00403240(u32 v) {
    u32 k = v >> 24;
    return k == 0xD8;
}

//! 0x0040328C sub_0040328C
bool sub_0040328C(u32 v) {
    u32 k = v >> 24;
    return k == 0x40;
}

//! 0x004032A0 sub_004032A0
bool sub_004032A0(u32 v) {
    u32 k = v >> 24;
    return k == 0xDF;
}

//! 0x004032DC sub_004032DC
bool sub_004032DC(u32 v) {
    u32 k = v >> 24;
    return k == 0x9;
}

//! 0x00403368 sub_00403368
bool sub_00403368(u32 v) {
    u32 k = v >> 24;
    return k == 0xD4;
}

//! 0x0040337C sub_0040337C
bool sub_0040337C(u32 v) {
    u32 k = v >> 24;
    return k == 0xD9;
}

//! 0x0040352C sub_0040352C
bool sub_0040352C(u32 v) {
    u32 k = v >> 24;
    return k == 0xDD;
}

//! 0x00403540 sub_00403540
bool sub_00403540(u32 v) {
    u32 k = v >> 24;
    return k == 0x91;
}

//! 0x00403554 sub_00403554
bool sub_00403554(u32 v) {
    u32 k = v >> 24;
    return k == 0xDC;
}

//! 0x004035B8 sub_004035B8
bool sub_004035B8(u32 v) {
    u32 k = v >> 24;
    return k == 0x59;
}

//! 0x00403740 sub_00403740
bool sub_00403740(u32 v) {
    u32 k = v >> 24;
    return k == 0x3F;
}

//! 0x00403754 sub_00403754
bool sub_00403754(u32 v) {
    u32 k = v >> 24;
    return k == 0xDA;
}

//! 0x00403798 sub_00403798
bool sub_00403798(u32 v) {
    u32 k = v >> 24;
    return k == 0x42;
}

//! 0x004037AC sub_004037AC
bool sub_004037AC(u32 v) {
    u32 k = v >> 24;
    return k == 0xDE;
}

//! 0x004037C0 sub_004037C0
bool sub_004037C0(u32 v) {
    u32 k = v >> 24;
    return k == 0x30;
}

//! 0x004037D4 sub_004037D4
bool sub_004037D4(u32 v) {
    u32 k = v >> 24;
    return k == 0xDB;
}

//! 0x004038C4 sub_004038C4
bool sub_004038C4(u32 v) {
    u32 k = v >> 24;
    return k == 0x6D;
}

//! 0x004038D8 sub_004038D8
bool sub_004038D8(u32 v) {
    u32 k = v >> 24;
    return k == 0x6E;
}

//! 0x00403924 sub_00403924
bool sub_00403924(u32 v) {
    u32 k = v >> 24;
    return k == 0xFB;
}

//! 0x0040398C sub_0040398C
bool sub_0040398C(u32 v) {
    u32 k = v >> 24;
    return k == 0x20;
}

//! 0x004039A0 sub_004039A0
bool sub_004039A0(u32 v) {
    u32 k = v >> 24;
    return k == 0x21;
}

//! 0x004039B4 sub_004039B4
bool sub_004039B4(u32 v) {
    u32 k = v >> 24;
    return k == 0x22;
}

//! 0x004039C8 sub_004039C8
bool sub_004039C8(u32 v) {
    u32 k = v >> 24;
    return k == 0x23;
}

//! 0x004039DC sub_004039DC
bool sub_004039DC(u32 v) {
    u32 k = v >> 24;
    return k == 0x27;
}

//! 0x004039F0 sub_004039F0
bool sub_004039F0(u32 v) {
    u32 k = v >> 24;
    return k == 0x1F;
}

//! 0x00403C24 sub_00403C24
bool sub_00403C24(u32 v) {
    u32 k = v >> 24;
    return k == 0x93;
}

//! 0x00403C38 sub_00403C38
bool sub_00403C38(u32 v) {
    u32 k = v >> 24;
    return k == 0x6F;
}

//! 0x00403F30 sub_00403F30
bool sub_00403F30(u32 v) {
    u32 k = v >> 24;
    return k == 0x41;
}

//! 0x00403F80 sub_00403F80
bool sub_00403F80(u32 v) {
    u32 k = v >> 24;
    return k == 0xD5;
}

//! 0x00403F94 sub_00403F94
bool sub_00403F94(u32 v) {
    u32 k = v >> 24;
    return k == 0xD7;
}

//! 0x004032F0 sub_004032F0
bool sub_004032F0(u32 v) {
    u32 k = v >> 24;
    return k == 0x7 || k == 0x28;
}

//! 0x00403390 sub_00403390
bool sub_00403390(u32 v) {
    u32 k = v >> 24;
    return k == 0xE2 || k == 0xFB;
}

//! 0x00403A74 sub_00403A74
bool sub_00403A74(u32 v) {
    u32 k = v >> 24;
    return k == 0x31 || k == 0x33;
}

//! 0x00403D7C sub_00403D7C
bool sub_00403D7C(u32 v) {
    u32 k = v >> 24;
    return k == 0xF9 || k == 0xFA;
}

//! 0x00403D94 sub_00403D94
bool sub_00403D94(u32 v) {
    u32 k = v >> 24;
    return k == 0xF7 || k == 0xF8;
}
