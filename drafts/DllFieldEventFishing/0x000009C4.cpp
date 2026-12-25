//! DllFieldEventFishing:0x000009C4 sub_DllFieldEventFishing_000009C4
#include "types.h"

extern "C" s32 sub_DllFieldEventFishing_00000208(s32, s32, s32, u8);
extern "C" u8 *sub_DllFieldEventFishing_00000210(s32);
extern "C" s32 sub_DllFieldEventFishing_00000218(...);
extern "C" s32 sub_DllFieldEventFishing_00000220(...);
extern "C" s32 sub_DllFieldEventFishing_00000228(u8 *, int, int);
extern u16 data_DllFieldEventFishing_0000204C[];
extern u16 data_DllFieldEventFishing_00002074[];
extern s32 data_DllFieldEventFishing_0000209C[][3];

extern "C" s32 sub_DllFieldEventFishing_000009C4(u8 *arg0) {
    u8 *self = arg0;
    s32 kind = 2;
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0: {
        u8 const &on = 1U;
        *(u8 *)(self + 0x4C) = on;
        u8 motion = *(u8 *)(*(u8 **)(self + 0x38) + 0x24);
        *(u8 *)(self + 0xE8) = motion;
        switch (motion) {
        case 1:
        case 2:
        case 0xB:
            sub_DllFieldEventFishing_00000228(*(u8 **)(arg0 + 0x38), 0, 1);
            *(u8 *)(arg0 + 0xE9) = 0;
            break;
        default:
            *(u8 *)(arg0 + 0xE9) = motion;
            break;
        }
        *(s32 *)(arg0 + 0x1C) += 1;
    }
    case 1: {
        if (*(s32 *)(arg0 + 0xE0) != 0) {
            if (*(s32 *)(arg0 + 0xE0) == 1) {
                kind = 8;
            } else if (*(s32 *)(arg0 + 0xE0) == 2) {
                kind = 9;
            }
        }
        if (sub_DllFieldEventFishing_00000208(*(s32 *)(arg0 + 0x34), *(s32 *)(arg0 + 0x3C), kind, *(u8 *)(arg0 + 0x4C)) == 0) {
            return 1;
        }
        const u16 *items;
        if (*(s32 *)(sub_DllFieldEventFishing_00000210(*(s32 *)(arg0 + 0x2C)) + 0x10) == 1) {
            items = data_DllFieldEventFishing_00002074;
        } else {
            items = data_DllFieldEventFishing_0000204C;
        }
        u16 item = items[*(s32 *)(arg0 + 0xDC)];
        sub_DllFieldEventFishing_00000218(*(s32 *)(arg0 + 0x3C), item, *(u8 *)(arg0 + 0x40));
        sub_DllFieldEventFishing_00000220(*(s32 *)((u8 *)data_DllFieldEventFishing_0000209C + *(s32 *)(arg0 + 0xDC) * 0xC + *(s32 *)(arg0 + 0xE0) * 4));
        *(s32 *)(arg0 + 0x1C) += 1;
        *(s32 *)(arg0 + 0x48) = 0;
    }
    case 2:
        if (*(u8 *)(*(u8 **)(arg0 + 0x38) + 0x24) == *(u8 *)(arg0 + 0xE9)) {
    default:
            return 3;
        }
    }
    return 1;
}
