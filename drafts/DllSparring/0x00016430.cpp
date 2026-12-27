//@flags: O2
#include <math.h>
//! DllSparring:0x00016430 sub_DllSparring_00016430
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"
#include "Unk_Rec12_DllSparring_000006C8.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSparring_000006B8(...);
extern "C" s32 sub_DllSparring_000006C0(...);
extern "C" s32 sub_DllSparring_000006C8(...);
extern "C" s32 sub_DllSparring_00009FCC(u8 *, u8 *, u8 *, int, float, float);
extern s32 data_0062F878;
extern s32 data_006AD54C;
static inline f32 ihget_parring_00016430_0_c(u8 * p) { return M2C_FIELD(p, f32 *, 0); }
static inline f32 ihget_parring_00016430_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 4); }
static inline f32 ihget_parring_00016430_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 8); }
extern "C" void sub_DllSparring_00016430(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, s32 arg4, s32 arg5) {
    u8 * h9 = arg2;
    arg0 = arg0;
    Unk_Rec12_DllSparring_000006C8 rec_0;
    f32 temp_s0_2;
    s8 var_r0;
    rec_0.m_8 = arg3;
    rec_0.m_0 = 0x12C;
    f32 h1 = 0.0f;
    f32 h3 = 0.0f;
    rec_0.m_4 = 0;
    u8 * h7 = arg0;
    u8 * h14 = arg2;
    sub_DllSparring_00009FCC(h7, arg1, h14, 0, arg_s1, 0.0f);
    u8 * h0 = h7;
    M2C_FIELD(h0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(h7, f32 *, 0x20) = h1;
    M2C_FIELD(h7, f32 *, 0x24) = h3;
    M2C_FIELD(h7, s32 *, 0xA8) = 1;
    f32 temp_s2 = ihget_parring_00016430_0_c(arg1) - ihget_parring_00016430_0_c(h14);
    f32 temp_s1 = M2C_FIELD(arg1, f32 *, 4) - ihget_parring_00016430_1_c(h9);
    f32 temp_s0 = M2C_FIELD(arg1, f32 *, 8) - ihget_parring_00016430_2_c(h14);
    {
        temp_s1 = temp_s1 * temp_s1;
        temp_s0_2 = (sqrtf((temp_s2 * temp_s2) + (temp_s1) + (temp_s0 * temp_s0)) / arg_s1) * 0.5f;
    }
    f32 temp_s2_2 = arg_s0 / (temp_s0_2 * (temp_s0_2 + 1.0f) * 0.5f);
    M2C_FIELD(h7, f32 *, 0xB8) = temp_s2_2;
    M2C_FIELD(h7, f32 *, 0xBC) = (f32) (temp_s0_2 * temp_s2_2);
    reinterpret_cast<Unk_DllSparring_vtable_00019708 *>(h7)->vf28(arg_s2);
    M2C_FIELD(h7, s32 *, 0xB0) = arg3;
    M2C_FIELD(h7, f32 *, 0x34) = arg_s2;
    u8 * h10 = h7;
    M2C_FIELD(h10, f32 *, 0x38) = arg_s2;
    M2C_FIELD(h10, f32 *, 0x3C) = arg_s2;
    M2C_FIELD(h10, s8 *, 0xC4) = (s8) arg4;
    M2C_FIELD(h10, f32 *, 0xC8) = arg_s3;
    if (arg5 == 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    u8 * h11 = h10;
    M2C_FIELD(h11, s32 *, 0xCC) = 0;
    M2C_FIELD(h10, s8 *, 0xC5) = var_r0;
    if (arg5 == 2) {
        s32 * h2 = (s32 *)&rec_0;
        if (!(data_0062F878 & 1) && (sub_DllSparring_000006B8(&data_0062F878, var_r0) != 0)) {
            M2C_FIELD(&data_006AD54C, f32 *, 0) = 1.0f;
            f32 h5 = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 4) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 8) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 0xC) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 0x10) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 0x14) = h5;
            M2C_FIELD(&data_006AD54C, f32 *, 0x18) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = h3;
            s32 h8 = 0x28;
            M2C_FIELD(&data_006AD54C, f32 *, 0x20) = h3;
            M2C_FIELD(&data_006AD54C, f32 *, 0x24) = h3;
            s32 h6 = 0x2C;
            M2C_FIELD(&data_006AD54C, f32 *, h8) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, h6) = h3;
            sub_DllSparring_000006C0(&data_0062F878);
        }
        sub_DllSparring_000006C8(h2, &data_006AD54C);
        M2C_FIELD(M2C_FIELD(h10, u8 **, 0), s32 (**)(u8 *, s32 *), 0x54)(h10, (s32 *)&rec_0);
    }
}
