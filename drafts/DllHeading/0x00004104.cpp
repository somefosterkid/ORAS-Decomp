//@flags: O2
//! DllHeading:0x00004104 sub_DllHeading_00004104
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern "C" s32 sub_DllHeading_000002C8(s32);
extern "C" s32 sub_DllHeading_00000380(...);
extern "C" s32 sub_DllHeading_000003B0(s32);
extern "C" s32 sub_DllHeading_000003B8(s32);
extern "C" s32 sub_DllHeading_000003C8(...);
extern "C" s32 sub_DllHeading_00000540(s32, s32, s32, f32, f32 *, s32, s32, s32);
extern "C" s32 sub_DllHeading_00000548(s32, u8 *, u8 *, s32, f32, f32, s32, s32, s32, s32);
extern "C" s32 sub_DllHeading_00000550(s32, s32, int, s32, int, int);
extern "C" s32 sub_DllHeading_00000558(s32, s32, int, s32, int);
extern "C" s32 sub_DllHeading_00000560(s32, s32, int, s32, int);
extern s32 data_DllHeading_0000015C;
//! DllHeading:0x00004104 sub_DllHeading_00004104
extern "C" void sub_DllHeading_00004104(u8 *arg0) {
    f32 sp10[4];
    s32 temp_fp;
    s32 temp_r0;
    u16 var_r0;
    u16 var_r7;
    u32 var_r5;
    u32 var_r5_2;
    u8 var_r6;
    u8 *temp_r5;
    if (M2C_FIELD(arg0, u8 *, 0xB4) != 0) {
        temp_fp = sub_DllHeading_000002C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10));
        f32 lit0 = 0.0f;
        sp10[0] = lit0;
        sp10[1] = lit0;
        sp10[2] = lit0;
        sp10[3] = lit0;
        sub_DllHeading_00000540(temp_fp, 1, 0, 1.0f, &sp10[0], 1, 0, 0);
        var_r6 = 0;
        do {
            temp_r5 = arg0 + (var_r6 * 0x34);
            f32 held1 = M2C_FIELD(&data_DllHeading_0000015C, f32 *, 0x10);
            var_r7 = (u16) (u32) (((held1 + 225.0f) - M2C_FIELD(temp_r5, f32 *, 0x24)) + 160.0f);
            temp_r0 = sub_DllHeading_000003B0(M2C_FIELD(temp_r5, s32 *, 0x10));
            switch (temp_r0) {
            case 0x32:
                var_r7 += 0x32;
                break;
            case 0x33:
                var_r0 = var_r7 + 0x1E;
block_10:
                var_r7 = var_r0;
                break;
            case 0x2D0:
                if (sub_DllHeading_000003B8(M2C_FIELD(temp_r5, s32 *, 0x10)) == 1) {
                    var_r0 = var_r7 + 0xA;
                    goto block_10;
                }
                break;
            }
            {
                f32 k0 = 0.0f;
                u8 * temp_r5_t45 = temp_r5;
                int k80 = 0x14;
                int k59 = 0x20;
                sub_DllHeading_00000548(M2C_FIELD(temp_r5_t45, s32 *, 0xC), temp_r5_t45 + k59, temp_r5_t45 + k80, 1, k0, M2C_FIELD(temp_r5_t45, f32 *, 0x3C), 0x5A, 0x5A, (s32) var_r7, M2C_FIELD(arg0, s32 *, 0xB0));
            }
            var_r6 += 1;
        } while ((u32) var_r6 < 3U);
        var_r5 = 0;
        do {
            sub_DllHeading_00000380(M2C_FIELD((arg0 + (var_r5 * 0x34)), s32 *, 0xC));
            var_r5 += 1;
        } while (var_r5 < 3U);
        sub_DllHeading_00000550(M2C_FIELD(arg0, s32 *, 0xAC), temp_fp, 1, M2C_FIELD((arg0 + 0xAC), s32 *, 4), -1, 0);
        var_r5_2 = 0;
        do {
            sub_DllHeading_000003C8(M2C_FIELD((arg0 + (var_r5_2 * 0x34)), s32 *, 0xC));
            var_r5_2 += 1;
        } while (var_r5_2 < 3U);
        sub_DllHeading_00000558(M2C_FIELD(arg0, s32 *, 0xAC), temp_fp, 1, M2C_FIELD((arg0 + 0xAC), s32 *, 4), 0);
        sub_DllHeading_00000560(M2C_FIELD(arg0, s32 *, 0xAC), temp_fp, 1, M2C_FIELD((arg0 + 0xAC), s32 *, 4), 0);
    }
}
