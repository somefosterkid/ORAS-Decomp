//@flags: fpreg
//! DllSkyTrip:0x00009730 sub_DllSkyTrip_00009730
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
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllSkyTrip_00000390(...);
extern "C" s32 sub_DllSkyTrip_00000398(...);
extern "C" s32 sub_DllSkyTrip_00000598(...);
extern "C" s32 sub_DllSkyTrip_00006788(...);
extern "C" s32 sub_DllSkyTrip_0000691C(...);





extern "C" void sub_DllSkyTrip_00009730(u8 *arg0) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s7;
    s32 temp_r5;
    s32 temp_r5_c;
    s8 var_r0_3;
    u32 var_r1;
    u8 *var_r0_2;
    u8 temp_r0;
    u8 temp_r0_5;
    u8 temp_r0_7;
    u8 temp_r0_7_c;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r3;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xA5);
    switch (temp_r0) {
        /* irregular */
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u8 *, 0) != 2) {
            var_r0 = 1;
block_6:
            M2C_FIELD(arg0, u8 *, 0xA5) = var_r0;
        }
        return;
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB0);
        const u8 c0 = 1U;
        M2C_FIELD(temp_r0_2, u8 *, 0) = c0;
        M2C_FIELD(temp_r0_2, u8 *, 1) = 0U;
        M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
        M2C_FIELD(arg0, u8 *, 0xA5) = (u8) (M2C_FIELD(arg0, u8 *, 0xA5) + 1);
        /* fallthrough */
    case 1:
        sub_DllSkyTrip_0000691C(arg0);
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB0);
        if ((M2C_FIELD(temp_r0_3, u8 *, 0) == 1) && (M2C_FIELD(temp_r0_3, u8 *, 1) == 0)) {
            u8 * temp_r0_3_in = temp_r0_3;
            temp_r0_4 = temp_r0_3_in + 0xC;
            var_r1 = 0;
loop_14:
            {
                s32 c45_0 = M2C_FIELD(arg0, s32 *, 0x154);
                var_r0_2 = M2C_FIELD((c45_0 + (var_r1 * 4)), u8 **, 0x28);
            }
            if ((var_r0_2 == 0) || (temp_r3 = M2C_FIELD(var_r0_2, u8 **, 0xC), temp_s7 = M2C_FIELD(var_r0_2, f32 *, 8), temp_s2 = M2C_FIELD(temp_r0_3, f32 *, 0xC) - (M2C_FIELD(temp_r3, f32 *, 0) + M2C_FIELD(var_r0_2, f32 *, 0x10)), temp_s0 = M2C_FIELD(temp_r0_4, f32 *, 4) - (M2C_FIELD(temp_r3, f32 *, 4) + M2C_FIELD(var_r0_2, f32 *, 0x14)), temp_s1 = M2C_FIELD(temp_r0_4, f32 *, 8) - (M2C_FIELD(temp_r3, f32 *, 8) + M2C_FIELD(var_r0_2, f32 *, 0x18)), (((temp_s0 * temp_s0) + ((temp_s2 * temp_s2)) + (temp_s1 * temp_s1)) > (temp_s7 * temp_s7)))) {
                var_r1 += 1;
                if (var_r1 >= 5U) {
                    var_r0_2 = 0;
                } else {
                    goto loop_14;
                }
            }
            {
                u8 **at_5 = &M2C_FIELD(arg0, u8 **, 0x158);
                *at_5 = var_r0_2;
            }
            const u8 &k0 = 0;
            if (var_r0_2 != 0) {
                temp_r0_5 = *var_r0_2;
                M2C_FIELD(arg0, u8 *, 0xA5) = k0;
                M2C_FIELD(arg0, s8 *, 0xA6) = k0;
                if ((temp_r0_5 != 0) && (temp_r0_5 != 1)) {
                    var_r0_3 = 7;
                } else {
                    var_r0_3 = 6;
                }
                M2C_FIELD(arg0, s8 *, 0xA4) = var_r0_3;
                return;
            }
        }
        temp_r5 = sub_DllSkyTrip_00006788(M2C_FIELD(arg0, u8 **, 0xB0));
        u8 * arg0_in = arg0;
        temp_r5_c = temp_r5;
        u8 *arg0_180 = arg0_in + 0x180;
        u8 *rec = M2C_FIELD(arg0_in, u8 **, 0xB0);
        s32 first1 = (s32) M2C_FIELD((M2C_FIELD(arg0_in, u8 **, 0xB0)), s32 *, 0xB0);
        u8 *arg0_a8 = arg0_in + 0xA8;
        s32 first2 = (s32) M2C_FIELD((M2C_FIELD(arg0_a8, u8 **, 0x8)), s32 *, 0xA8);
        s32 first3 = (s32) M2C_FIELD(((M2C_FIELD(arg0_in, u8 **, 0xB0)) + 0xA8), s32 *, 4);
        M2C_FIELD(arg0_180, s32 *, 0x8) = first1;
        M2C_FIELD(arg0_180, s32 *, 0x0) = first2;
        M2C_FIELD((arg0_180), s32 *, 4) = first3;
        temp_r0_6 = M2C_FIELD(arg0_in, u8 **, 0xB0);
        if ((M2C_FIELD(temp_r0_6, u8 *, 0) == 1) && (M2C_FIELD(temp_r0_6, u8 *, 1) == 0)) {
            temp_r0_7 = M2C_FIELD(temp_r0_6, u8 *, 0x84);
            temp_r0_7_c = temp_r0_7;
            if ((temp_r0_7_c != 0xC) && (temp_r0_7_c != 7)) {
                if (sub_DllSkyTrip_00000398(sub_DllSkyTrip_00000390(sub_DllSkyTrip_00000598(M2C_FIELD(arg0_in, s32 *, 0x140)), 0), 0x10, 0) != 0) {
                    temp_r0_8 = M2C_FIELD(arg0_in, u8 **, 0xB0);
                    if (temp_r5_c != 0) {
                        M2C_FIELD(temp_r0_8, u8 *, 0) = 3U;
                        M2C_FIELD(temp_r0_8, u8 *, 1) = 0U;
                        M2C_FIELD(temp_r0_8, s8 *, 2) = 0;
                        M2C_FIELD(arg0_in, s8 *, 0xA4) = 3;
                        M2C_FIELD(arg0_in, u8 *, 0xA5) = 0U;
                        M2C_FIELD(arg0_in, s8 *, 0xA6) = 0;
                        return;
                    }
                    M2C_FIELD(temp_r0_8, u8 *, 0) = 2U;
                    M2C_FIELD(temp_r0_8, u8 *, 1) = 0U;
                    M2C_FIELD(temp_r0_8, s8 *, 2) = 0;
                    var_r0 = M2C_FIELD(arg0_in, u8 *, 0xA5) + 1;
                    goto block_6;
                }
            }
        }
        break;
    }
}
