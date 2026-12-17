//! 0x003F423C sub_003F423C
// fuzzy twin of 0x003F44E4 sub_003F44E4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

u32 sub_0014EA9C(u32, u32, u32);

u32 sub_003F423C(u32 v) {
    switch (v) {
    case 0x00:
    case 0x54:
        return 0x62;
    case 0x0A:
    case 0x0E:
    case 0x0F:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
        return 0x63;
    }
    return v;
}