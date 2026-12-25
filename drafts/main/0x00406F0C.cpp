//! 0x00406F0C sub_main_00406F0C
// fuzzy twin of 0x004071E4 sub_main_004071E4 (tools/g6/fuzzytwin.py, similarity 0.824)
#include "types.h"

extern "C" void sub_00126174(int, int, int);

extern u8 data_005F4F80[];

extern "C" void sub_main_00406F0C(u8 *arg0) {
    for (s32 i = 0xBE0; i <= 0xC4F; i++) {
        u16 id = (u16) i;
        u8 *p;
        if (id == 0) {
            continue;
        }
        if (id < 0x3000U) {
            if (!(id < 0xD00U)) {
                sub_00126174(0, 0, 0);
                continue;
            } else {
                p = arg0 + (id >> 3) + 0x2F4;
            }
        } else {
            s32 d = id - 0x3000;
            if (d >= 0x40) {
                sub_00126174(0, 0, 0);
                continue;
            }
            p = data_005F4F80 + (d / 8);
        }
        if (p != 0) {
            *p &= (1 << (id & 7)) ^ 0xFF;
        }
    }
    arg0[0x494] = 1;
}
