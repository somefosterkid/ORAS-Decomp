#include "types.h"

// Decodes one of four consecutive packed-id kinds to an index 0..3 (optional out).

//! 0x00403624 sub_00403624
bool sub_00403624(u32 v, u8* out) {
    switch (v >> 24) {
    case 0xEC:
        if (out) {
            *out = 0;
        }
        return true;
    case 0xED:
        if (out) {
            *out = 1;
        }
        return true;
    case 0xEE:
        if (out) {
            *out = 2;
        }
        return true;
    case 0xEF:
        if (out) {
            *out = 3;
        }
        return true;
    }
    return false;
}

//! 0x00403A04 sub_00403A04
bool sub_00403A04(u32 v, u8* out) {
    switch (v >> 24) {
    case 0xE3:
        if (out) {
            *out = 0;
        }
        return true;
    case 0xE4:
        if (out) {
            *out = 1;
        }
        return true;
    case 0xE5:
        if (out) {
            *out = 2;
        }
        return true;
    case 0xE6:
        if (out) {
            *out = 3;
        }
        return true;
    }
    return false;
}

//! 0x00403B2C sub_00403B2C
bool sub_00403B2C(u32 v, u8* out) {
    switch (v >> 24) {
    case 0xE7:
        if (out) {
            *out = 0;
        }
        return true;
    case 0xE8:
        if (out) {
            *out = 1;
        }
        return true;
    case 0xE9:
        if (out) {
            *out = 2;
        }
        return true;
    case 0xEA:
        if (out) {
            *out = 3;
        }
        return true;
    }
    return false;
}

// 0x0040306C: the 12-kind superset of the three decoders above (jump table, 9 for 0xE2/0xFB); not reproduced (68+ words off).
