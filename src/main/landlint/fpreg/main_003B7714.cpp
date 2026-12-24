//@flags: fpreg
//! 0x003B7714 sub_main_003B7714
#include "types.h"

extern "C" s32 sub_main_004D3C84(u8 *work, u32 id);

extern "C" s32 sub_main_003B7714(u8 *work)
{
    if (sub_main_004D3C84(work, 0xF) == 1) {
        if (sub_main_004D3C84(work, 0x1D)) {
            return 0;
        }
        if (sub_main_004D3C84(work, 0x1E)) {
            return 1;
        }
        s32 bits = sub_main_004D3C84(work, 0x14);
        bits += sub_main_004D3C84(work, 0x15) << 1;
        bits += sub_main_004D3C84(work, 0x16) << 2;
        bits += sub_main_004D3C84(work, 0x17) << 3;
        bits += sub_main_004D3C84(work, 0x18) << 4;
        bits += sub_main_004D3C84(work, 0x19) << 5;
        switch (bits) {
        case 1:
            return 2;
        case 2:
            return 3;
        case 4:
            return 4;
        case 8:
            return 5;
        case 0x10:
            return 6;
        case 0x20:
            return 7;
        case 0x3F:
            if (!sub_main_004D3C84(work, 0x2B)) {
                return 8;
            }
            return 0xA;
        }
        if (sub_main_004D3C84(work, 0x1A)) {
            return 9;
        }
        if (sub_main_004D3C84(work, 0x2B)) {
            return 0xA;
        }
        if (sub_main_004D3C84(work, 0x1C)) {
            return 0xB;
        }
        s32 value = sub_main_004D3C84(work, 0x36);
        if (value > 0) {
            return 0xC;
        }
        if (value < 0) {
            return 0x12;
        }
        value = sub_main_004D3C84(work, 0x37);
        if (value > 0) {
            return 0xD;
        }
        if (value < 0) {
            return 0x13;
        }
        value = sub_main_004D3C84(work, 0x38);
        if (value > 0) {
            return 0xE;
        }
        if (value < 0) {
            return 0x14;
        }
        value = sub_main_004D3C84(work, 0x3A);
        if (value > 0) {
            return 0xF;
        }
        if (value < 0) {
            return 0x15;
        }
        value = sub_main_004D3C84(work, 0x39);
        if (value > 0) {
            return 0x11;
        }
        if (value < 0) {
            return 0x17;
        }
        value = sub_main_004D3C84(work, 0x3B);
        if (value > 0) {
            return 0x10;
        }
        if (value < 0) {
            return 0x16;
        }
        if (sub_main_004D3C84(work, 0x1F)) {
            return 0x18;
        }
        if (sub_main_004D3C84(work, 0x27)) {
            return 0x19;
        }
        if (sub_main_004D3C84(work, 0x28)) {
            return 0x1A;
        }
        if (sub_main_004D3C84(work, 0x29) || sub_main_004D3C84(work, 0x2A)) {
            return 0x1B;
        }
    }
    return 0x1C;
}
