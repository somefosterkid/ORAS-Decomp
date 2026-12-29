//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0009B0DC.cpp
#include "DllField/upstream/f_DllField_0009B0DC.h"

extern const u8 data_DllField_00141F59[];

extern "C" {
void* memset(void* a0, int a1, unsigned int a2);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}

static inline s32 Pick(const u8* chances, s32 count) {
    u32 sum = 0;
    u32 roll = f_DllField_00000BF8(100);
    for (s32 i = 0; i < count; i++) {
        sum += chances[i];
        if (roll < sum) {
            return i;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}
//! DllField:0x0009B0DC f_DllField_0009B0DC
extern "C" s32 f_DllField_0009B0DC() {
    return Pick(data_DllField_00141F59, 15);
}
