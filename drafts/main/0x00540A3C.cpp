//@flags: O2
//! 0x00540A3C sub_main_00540A3C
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
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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



//! 0x00540A3C sub_main_00540A3C
extern "C" s32 sub_main_00540A3C(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    u8 *temp_r2_3;
    s32 var_r0;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r5;
    s16 var_r7;
    s32 var_r8;
    u32 temp_r2_2;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r3;
    u8 *temp_r6;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r1_2;
    s32 h1;
    var_r1 = arg1;
    var_r7 = 1;
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    temp_r3 = M2C_FIELD(arg0, u8 **, 4);
    temp_r2 = (temp_r0 - temp_r3) / 12;
    if (temp_r2 > var_r1) {
        if (var_r1 < 0) {
            s32 h2 = 0;
            var_r1 = 0;
            var_r7 = h2;
        }
        var_r0 = var_r1;
        if (temp_r2 > var_r0) {
            do {
                var_r0 += 1;
            } while (temp_r2 > var_r0);
        }
        var_r0_2 = temp_r3 + (var_r1 * 0xC);
    } else {
        temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xC);
        var_r5 = var_r1;
        s32 h3 = (s32) (temp_r2_2 & ~0xC0000000);
        s32 h0 = 0x1E;
        s32 h4 = var_r5;
        if (var_r1 > h3) {
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0);
            if ((temp_r0_2 != 0) && ((temp_r2_2 >> h0) == 1) && (var_r0_3 = M2C_FIELD(*temp_r0_2, u8 *(**)(u8 **, s32, s32), 8)(temp_r0_2, var_r5 * 0xC, 0x20), temp_r6 = var_r0_3, (temp_r6 != 0))) {
                var_r8 = 0;
                var_r1_2 = M2C_FIELD(arg0, u8 **, 4);
                temp_r2_3 = M2C_FIELD((arg0 + 4), u8 **, 4);
                if (var_r1_2 != temp_r2_3) {
                    do {
                        u8 * h6 = var_r1_2;
                        if (var_r0_3 != 0) {
                            f32 vl0 = M2C_FIELD(var_r1_2, f32 *, 0);
                            f32 vl1 = M2C_FIELD(h6, f32 *, 4);
                            f32 vl2 = M2C_FIELD(var_r1_2, f32 *, 8);
                            M2C_FIELD(var_r0_3, f32 *, 0) = (f32) vl0;
                            {
                                f32 *rt_2 = &M2C_FIELD(var_r0_3, f32 *, 4);
                                rt_2[0] = (f32) vl1;
                                rt_2[1] = (f32) vl2;
                            }
                        }
                        var_r1_2 += 0xC;
                        h1 = 0xC;
                        var_r0_3 += h1;
                    } while (var_r1_2 != temp_r2_3);
                    temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
                    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
                    var_r8 = (temp_r0_3 - temp_r1) / 12;
                }
                u8 * h7 = arg0;
                if (M2C_FIELD(h7, u8 **, 4) != 0) {
                    temp_r0_4 = M2C_FIELD(h7, u8 ***, 0);
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0xC)(temp_r0_4);
                }
                M2C_FIELD(h7, u8 **, 4) = temp_r6;
                u8 * h8 = (u8 *) (temp_r6 + (var_r8 * 0xC));
                M2C_FIELD(h7, u8 **, 8) = h8;
                s32 h5 = h4;
                M2C_FIELD(h7, u32 *, 0xC) = (u32) ((M2C_FIELD(h7, u32 *, 0xC) & 0xC0000000) | h5);
            } else {
                var_r7 = 0;
                var_r5 = M2C_FIELD(arg0, u32 *, 0xC) & ~0xC0000000;
            }
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 4);
        if ((var_r0_4 = (temp_r0_5 - temp_r1_2) / 12) < var_r5) {
            do {
                var_r0_4 += 1;
            } while (var_r0_4 < var_r5);
        }
        var_r0_2 = temp_r1_2 + (var_r5 * 0xC);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0_2;
    return var_r7;
}
