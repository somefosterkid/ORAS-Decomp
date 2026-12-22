//@flags: O2
#include "types.h"
// Packed id flags: the low 12 bits are the flags; 0xFFFFFFFF or kind 0xFF means flag 0 only.
static inline u32 PackedFlags(u32 v) {
    u32 kind = v >> 24;
    u32 flags = v & 0xFFF;
    bool single = true;
    if (v == 0xFFFFFFFF || kind == 0xFF) {
        flags = single;
    }
    return flags;
}

//! 0x004032B4 sub_004032B4
bool sub_004032B4(u32 v) {
    if (!((PackedFlags(v) & 0x40) != 0)) return 0; return 1;
}

//! 0x00403B9C sub_00403B9C
bool sub_00403B9C(u32 v) {
    if (!((PackedFlags(v) & 0x80) != 0)) return 0; return 1;
}

//! 0x00403BFC sub_00403BFC
bool sub_00403BFC(u32 v) {
    if (!((PackedFlags(v) & 0x100) != 0)) return 0; return 1;
}

//! 0x00403E98 sub_00403E98
bool sub_00403E98(u32 v) {
    if (!((PackedFlags(v) & 0x1) != 0)) return 0; return 1;
}

//! 0x00403EC0 sub_00403EC0
bool sub_00403EC0(u32 v) {
    if (!((PackedFlags(v) & 0x8) != 0)) return 0; return 1;
}

//! 0x00403EE8 sub_00403EE8
bool sub_00403EE8(u32 v) {
    if (!((PackedFlags(v) & 0x2) != 0)) return 0; return 1;
}

//! 0x00403F58 sub_00403F58
bool sub_00403F58(u32 v) {
    if (!((PackedFlags(v) & 0x4) != 0)) return 0; return 1;
}

//! 0x00403E40 sub_00403E40
u32 sub_00403E40(u32 v) {
    return PackedFlags(v);
}

//! 0x00403C4C sub_00403C4C
bool sub_00403C4C(u32 v) {
    u32 kind = v >> 24;
    if (!((PackedFlags(v) & 0x80) != 0 && kind == 0xFE)) return 0; return 1;
}

//! 0x00403C88 sub_00403C88
bool sub_00403C88(u32 v) {
    u32 kind = v >> 24;
    if (!((PackedFlags(v) & 0x80) != 0 && kind == 0xFC)) return 0; return 1;
}

//! 0x00403CC4 sub_00403CC4
bool sub_00403CC4(u32 v) {
    u32 kind = v >> 24;
    if (!((PackedFlags(v) & 0x80) != 0 && kind == 0xFD)) return 0; return 1;
}
