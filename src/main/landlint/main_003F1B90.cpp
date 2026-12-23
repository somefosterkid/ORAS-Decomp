//! 0x003F1B90 sub_main_003F1B90
#include "types.h"
extern "C" const s16 data_00586EA8[8];
extern "C" const s16 data_00586EB8[8];
extern "C" void sub_main_0019C3F8(u32, s32, s32);
static inline s16 lookupA(u32 i) { return i < 8 ? data_00586EA8[i] : 0; }
static inline s16 lookupB(u32 i) { return i < 8 ? data_00586EB8[i] : 0; }
extern "C" void sub_main_003F1B90(u32 kind, u32 handle, s32 scale)
{
    s32 arg1_10 = lookupA(kind) * scale;
    sub_main_0019C3F8(handle, arg1_10, lookupB(kind) * scale);
}
