//! 0x003B4028 sub_main_003B4028
#include "types.h"
static inline s32 Convert_003B3E38(s32 id) {
    switch (id) {
    case 0x12A: return 9;
    case 0x12B: return 0xA;
    case 0x12C: return 0xC;
    case 0x12D: return 0xB;
    case 0x12E: return 0xE;
    case 0x12F: return 1;
    case 0x130: return 3;
    case 0x131: return 4;
    case 0x132: return 2;
    case 0x133: return 0xD;
    case 0x134: return 6;
    case 0x135: return 5;
    case 0x136: return 7;
    case 0x137: return 0xF;
    case 0x138: return 0x10;
    case 0x139: return 8;
    case 0x284: return 0x11;
    default: return 0;
    }
}
static __forceinline void Conv289(s32 id, u8 *out) {
    switch (id) {
    case 0x74: *out = 1; break;
    case 0x75: *out = 2; break;
    case 0x76: *out = 3; break;
    case 0x77: *out = 4; break;
    }
}
extern "C" bool sub_main_003B4028(s32 kind, s32 id, u8 *out) {
    *out = 0;
    switch (kind) {
    case 0x1ED: *out = Convert_003B3E38(id); return true;
    case 0x289: Conv289(id, out); break;
    case 0x1E7: if (id == 0x70) *out = 1; break;
    default: return false;
    }
    return true;
}
