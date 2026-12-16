//! 0x0010D578 sub_0010D578
// twin of 0x0048B18C sub_0048B18C (tools/g6/twinxfer.py, distance 1)
#include "types.h"

extern "C" u8 data_0063106C[];
u32 sub_0011F074(u32, u32, u32);
u32 sub_0011A2E0(u32 v);   // the tail-call target: a jump into sub_003AA8BC

u32 sub_0010D578() {
    if (*(u32 *)(data_0063106C + 16) == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_0011A2E0(*(u32 *)(data_0063106C + 16));
}