#include "types.h"

u32 sub_0014EA9C(u32, u32, u32);

// Maps a group id (0 / 0xA..0x13 / 0x54..0x59) to a pair of ids; others pass through.

//! 0x003F446C sub_003F446C
u32 sub_003F446C(u32 v) {
    switch (v) {
    case 0x00:
    case 0x54:
        return 0x64;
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
        return 0x65;
    }
    return v;
}

//! 0x003F44E4 sub_003F44E4
u32 sub_003F44E4(u32 v) {
    switch (v) {
    case 0x00:
    case 0x54:
        return 0x5E;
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
        return 0x5F;
    }
    return v;
}

//! 0x003F455C sub_003F455C
u32 sub_003F455C(u32 v) {
    switch (v) {
    case 0x00:
    case 0x54:
        return 0x5A;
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
        return 0x5B;
    }
    return v;
}

//! 0x003F45D4 sub_003F45D4
u32 sub_003F45D4(u32 v) {
    switch (v) {
    case 0x00:
    case 0x54:
        return 0x5C;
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
        return 0x5D;
    }
    return v;
}

//! 0x00403FB4 sub_00403FB4
u32 sub_00403FB4(u32 v) {
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    }
    sub_0014EA9C(0, 0, 0);
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x0040404C sub_0040404C
u32 sub_0040404C(u32 v) {
    switch (v) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    }
    sub_0014EA9C(0, 0, 0);
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x00403A8C sub_00403A8C
u32 sub_00403A8C(u32 v) {
    u32 k = v >> 24;
    if (k == 0x82 || k == 0x83) {
        return 0;
    }
    if (k == 0x84 || k == 0x85) {
        return 0;
    }
    if (k == 0x87 || k == 0x88) {
        return 1;
    }
    if (k == 0x89 || k == 0x8A) {
        return 1;
    }
    if (k == 0xF7 || k == 0xF8) {
        return 0;
    }
    if (k == 0xF9 || k == 0xFA) {
        return 0;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
