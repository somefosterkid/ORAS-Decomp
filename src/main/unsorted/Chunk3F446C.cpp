#include "types.h"

// Predicates on a packed id: top byte = kind, low 12 bits = flags .









//! 0x00403308 sub_00403308
bool sub_00403308(u32 v) {
    u32 k = v >> 24;
    return k == 0x53 || k == 0x55 || k == 0x56 || k == 0x5E;
}

//! 0x00403568 sub_00403568
bool sub_00403568(u32 v) {
    u32 k = v >> 24;
    return k == 0x54 || k == 0x57 || k == 0x58 || k == 0x5E;
}

//! 0x00403590 sub_00403590
bool sub_00403590(u32 v) {
    u32 k = v >> 24;
    return k == 0x52 || k == 0x56 || k == 0x58 || k == 0x5F;
}

//! 0x004036E0 sub_004036E0
bool sub_004036E0(u32 v) {
    u32 k = v >> 24;
    return k == 0x51 || k == 0x55 || k == 0x57 || k == 0x5F;
}

//! 0x00403B04 sub_00403B04
bool sub_00403B04(u32 v) {
    u32 k = v >> 24;
    return k == 0x20 || k == 0x21 || k == 0x22 || k == 0x23;
}

// Not matched (7 single-flag tests of the same id, 0x4032B4 0x403B9C 0x403BFC 0x403E98 0x403EC0 0x403EE8 0x403F58): scheduling of cmn/lsr/mov r3 differs after 8 tries.
