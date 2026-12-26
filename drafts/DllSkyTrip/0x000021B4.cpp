//! DllSkyTrip:0x000021B4 sub_DllSkyTrip_000021B4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy


extern "C" f32 sub_DllSkyTrip_000002C8(float);

extern f32 data_005A5730;
extern f32 data_DllSkyTrip_00000150[9];

extern "C" void sub_DllSkyTrip_000021B4(s32 arg2, s32 arg1, u8 *arg0) {
    s32 *count;
    u8 *arg0_c = arg0;
    {
        f32 temp_s0_2;
        s32 temp_r0;
        s32 temp_r1_2;
        count = &M2C_FIELD(arg0_c, s32 *, 0x50);
        switch (((*count))) {
            /* irregular */
        case 0:
            {
                f32 v = M2C_FIELD(arg0_c, f32 *, 0x5C) + M2C_FIELD(arg0_c, f32 *, 0x58);
                M2C_FIELD(arg0_c, f32 *, 0x5C) = v;
                if (M2C_BITWISE(s32, v) >= 0x3F800000) {
                    M2C_FIELD(arg0_c, f32 *, 0x5C) = 1.0f;
                    M2C_FIELD(arg0_c, s32 *, 0x54) = 0;
                    (*count) = 1;
                }
                break;
            }
        case 1:
            temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x54) + 1;
            M2C_FIELD(arg0_c, s32 *, 0x54) = temp_r0;
            if (temp_r0 >= 0x1E) {
                M2C_FIELD(arg0_c, s32 *, 0x50) = 2;
            }
            break;
        case 2:
            temp_s0_2 = M2C_FIELD(arg0_c, f32 *, 0x5C) - M2C_FIELD(arg0_c, f32 *, 0x58);
            M2C_FIELD(arg0_c, f32 *, 0x5C) = temp_s0_2;
            if (!(temp_s0_2 <= 0.0f)) {
            } else {
                M2C_FIELD(arg0_c, f32 *, 0x5C) = 0.0f;
                M2C_FIELD(arg0_c, s32 *, 0x54) = 0;
                (*(&M2C_FIELD(arg0_c, s32 *, 0x50))) = 3;
            }
            break;
        case 3:
            temp_r1_2 = M2C_FIELD(arg0_c, s32 *, 0x54) + 1;
            M2C_FIELD(arg0_c, s32 *, 0x54) = temp_r1_2;
            if (temp_r1_2 >= 0x1E) {
                M2C_FIELD(arg0_c, s32 *, 0x50) = 0;
            }
            break;
        }
    }
    f32 t = (1.0f - sub_DllSkyTrip_000002C8(M2C_FIELD(arg0_c, f32 *, 0x5C) * data_005A5730 * 40.743664f)) * 0.5f;
    f32 t_in = t;
    f32 qy_d = (data_DllSkyTrip_00000150[7] - data_DllSkyTrip_00000150[4]) * t;
    f32 pz_d = (data_DllSkyTrip_00000150[5] - data_DllSkyTrip_00000150[2]) * t_in;
    f32 pz = data_DllSkyTrip_00000150[2] + pz_d;
    f32 px_d = (data_DllSkyTrip_00000150[3] - data_DllSkyTrip_00000150[0]) * t;
    f32 qx_d = (data_DllSkyTrip_00000150[6] - data_DllSkyTrip_00000150[3]) * t;
    f32 px_d_in = px_d;
    f32 qz_d = (data_DllSkyTrip_00000150[8] - data_DllSkyTrip_00000150[5]) * t;
    f32 px = data_DllSkyTrip_00000150[0] + px_d_in;
    f32 py_d = (data_DllSkyTrip_00000150[4] - data_DllSkyTrip_00000150[1]) * t;
    f32 py = data_DllSkyTrip_00000150[1] + py_d;
    f32 qx = data_DllSkyTrip_00000150[3] + qx_d;
    f32 qy = data_DllSkyTrip_00000150[4] + qy_d;
    f32 qz = data_DllSkyTrip_00000150[5] + qz_d;
    f32 rx_d = (qx - px) * t;
    f32 ry_d = (qy - py) * t;
    f32 rz_d = (qz - pz) * t;
    M2C_FIELD(arg0_c, f32 *, 0x20) = px + rx_d;
    M2C_FIELD(arg0_c, f32 *, 0x24) = py + ry_d;
    M2C_FIELD(arg0_c, f32 *, 0x28) = pz + rz_d;
}
