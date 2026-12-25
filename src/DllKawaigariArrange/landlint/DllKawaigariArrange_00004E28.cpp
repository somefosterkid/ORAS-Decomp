//! DllKawaigariArrange:0x00004E28 sub_DllKawaigariArrange_00004E28
#include "types.h"
extern s32 data_DllKawaigariArrange_00008180[][2];
static inline u32 FindFree(u32 bits) {
    for (u32 i = 0; i < 0x1E; i += 2) {
        if (!(bits & (1 << i))) return i;
        if (!(bits & (1 << (i + 1)))) return i + 1;
    }
    return 0x1E;
}
extern "C" s32 *sub_DllKawaigariArrange_00004E28(const u32 *arg0, u32 arg1) {
    if (arg1 == 0x1E) arg1 = FindFree(arg0[1]);
    if (arg1 != 0x1E) return data_DllKawaigariArrange_00008180[arg1];
    return 0;
}
