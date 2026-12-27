//@flags: O2
//! 0x002F6198 sub_main_002F6198
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern s32 data_005DB65C;
extern "C" void sub_main_002F6198(u8 *arg0, s32 arg1) {
    u8 *arg0_c = arg0;
    int kHeld0 = 0;
    M2C_FIELD(arg0_c, s32 *, 4) = arg1;
    M2C_FIELD(arg0_c, s32 **, 0) = &data_005DB65C;
    { s32 *g_8 = &M2C_FIELD(arg0_c, s32 *, 8); g_8[0] = kHeld0;
    u8 * arg0_in = arg0_c;
    { s32 *g_c = &M2C_FIELD(arg0_in, s32 *, 0xC); g_c[0] = kHeld0;
    M2C_FIELD(arg0_in, s8 *, 0x10) = kHeld0;
    {
        s32 *at_5 = &g_c[2];
        *at_5 = ((s32) (0x7FFF0000));
    }
    s32 word1 = (s32) (kHeld0);
    { s32 *at_5 = &g_c[4]; *at_5 = word1; }
    s32 word2_2 = (s32) (kHeld0);
    s32 word3 = (s32) (kHeld0);
    s32 word4 = (s32) (kHeld0);
    s32 word5 = (s32) (0x10244);
    {
        s32 *at_6 = &g_c[3];
        *at_6 = ((s32) (0x804F02B0));
    }
    {
        { s32 *g_30 = &M2C_FIELD(arg0_in, s32 *, 0x30); s32 *at_8 = &(*g_30);
        *at_8 = -0x7FB0FD80; }
}
    {
        s32 *at = &g_c[5];
        at[0] = kHeld0;
        at[1] = kHeld0;
        at[2] = kHeld0;
    }
    { s32 *g_2c = &M2C_FIELD(arg0_in, s32 *, 0x2C); (*g_2c) = 0x7FFF0000;
    s32 word0_2 = (s32) (kHeld0);
    s32 word1_2 = (s32) (kHeld0);
    {
        s32 *at_2 = &M2C_FIELD(arg0_in, s32 *, 0x34);
        at_2[0] = word0_2;
        at_2[1] = word1_2;
        at_2[2] = word2_2;
        at_2[3] = word3;
        at_2[4] = word4;
    }
    M2C_FIELD(arg0_in, s32 *, 0x48) = word5; }
} }
}
