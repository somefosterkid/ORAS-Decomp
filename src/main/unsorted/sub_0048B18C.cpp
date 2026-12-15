#include "types.h"

extern "C" u8 data_0063106C[];
u32 sub_0011F074(u32, u32, u32);
u32 sub_003AA8D4(u32 v);   // the tail-call target: a jump into sub_003AA8BC

//! 0x0048B18C sub_0048B18C
u32 sub_0048B18C() {
    if (*(u32 *)(data_0063106C + 16) == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_003AA8D4(*(u32 *)(data_0063106C + 16));
}
