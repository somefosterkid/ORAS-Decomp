#include "types.h"

// Maps a group id to its "kind" id (0x4C/0x4D); ids outside the groups pass through.
//! 0x003F46BC sub_003F46BC
u32 sub_003F46BC(u32 v) {
    switch (v) {
    case 0x00:
    case 0x41:
        return 0x4C;
    case 0x0A:
    case 0x0E:
    case 0x0F:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x42:
        return 0x4D;
    }
    return v;
}

//! 0x003F4868 sub_003F4868
u32 sub_003F4868(u32 v) {
    switch (v) {
    case 0x00:
    case 0x41:
        return 0x4E;
    case 0x0A:
    case 0x0E:
    case 0x0F:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x42:
        return 0x4F;
    }
    return v;
}

//! 0x004038EC sub_004038EC
u32 sub_004038EC(u32 v) {
    u32 k = v >> 24;
    if (k == 0x79) {
        return 1;
    }
    if (k == 0x77) {
        return 2;
    }
    if (k == 0x76) {
        return 3;
    }
    if (k == 0x78) {
        return 0;
    }
    return 9;
}

// 0x004035F0 (kinds 2,4,0x33,0x34,0x2B predicate): 5 words off in every form tried (mov r1,r0 placement)
