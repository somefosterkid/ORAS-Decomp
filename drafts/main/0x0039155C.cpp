//@flags: O2
//! 0x0039155C sub_main_0039155C
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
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



static __forceinline void Piece1(u8 *temp_r3, u32 temp_r0_2) { M2C_FIELD ( temp_r3 , u32 * , 8 ) = ( u32 ) ( temp_r0_2 + 0x10 ) ; }
static __forceinline void Part1(u32 val_1, u8 *temp_r3_1, Vec3 &val_2, u8 *var_ip_1) { u32 temp_r0_2; temp_r0_2 = val_1 ; Piece1 ( temp_r3_1 , temp_r0_2 ) ; if ( temp_r0_2 != 0 ) { M2C_FIELD ( temp_r0_2 , Vec3 * , 0 ) = val_2 ; M2C_FIELD ( ( temp_r0_2 + 8 ) , f32 * , 4 ) = ( f32 ) M2C_FIELD ( ( var_ip_1 + 8 ) , f32 * , 4 ) ; } }
extern "C" void sub_main_0039155C(u8 * arg0, u8 * arg1, s32 arg3, u8 * arg2) {
    M2C_UNK32 temp_r8_3;
    M2C_UNK32 temp_sb_2;
    s32 temp_r3_2;
    s32 temp_r3_2_c;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 temp_r8;
    s32 temp_s0;
    s32 temp_s0_c;
    s32 temp_s1;
    s32 temp_sb;
    s32 var_ip_2;
    s32 var_r0_2;
    u32 temp_ip;
    u32 temp_ip_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_ip_3;
    u32 var_r0;
    u32 var_r4;
    u32 var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r8_2;
    u8 *var_ip;
    u8 *var_r0_3;
    u8 *var_r2;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x10);
    temp_r3 = temp_r4 + 8;
    {
        temp_ip = M2C_FIELD(temp_r3, u32 *, 4);
    }
    s32 temp_r5 = temp_r0 - temp_ip;
    if (temp_r0 > temp_ip) {
        var_r0 = (u32) (temp_r5 << 0x1B) >> 0x1F;
    } else {
        var_r0 = 0;
    }
    var_r0_2 = var_r0 + 1;
    if ((s32) ((temp_r5 >> 4) + 1) > var_r0_2) {
        do {
            var_r0_2 += 2;
        } while ((s32) ((temp_r5 >> 4) + 1) > var_r0_2);
    }
    M2C_FIELD(temp_r3, u32 *, 8) = temp_ip;
    temp_r5_2 = M2C_FIELD(arg3, u8 **, 8);
    var_ip = M2C_FIELD(arg1, u8 **, 4);
    if (var_ip != temp_r5_2) {
        do {
            Part1(M2C_FIELD(temp_r3, u32 *, 8), temp_r3, M2C_FIELD(var_ip, Vec3 *, 0), var_ip);
            var_ip += 0x10;
        } while (var_ip != temp_r5_2);
    }
    temp_r0_3 = M2C_FIELD(arg1, u8 **, 4);
    temp_ip_2 = M2C_FIELD((arg1 + 4), u32 *, 4);
    if (temp_ip_2 > (u32) temp_r0_3) {
        var_r5 = (u32) ((temp_ip_2 - ((int)temp_r0_3)) << 0x1B) >> 0x1F;
    } else {
        var_r5 = 0;
    }
    var_ip_2 = var_r5 + 1;
    if (((s32) (((s32) (temp_ip_2 - ((int)temp_r0_3)) >> 4) + 1)) > var_ip_2) {
        do {
            var_ip_2 += 2;
        } while (((s32) (((s32) (temp_ip_2 - ((int)temp_r0_3)) >> 4) + 1)) > var_ip_2);
    }
    M2C_FIELD(arg1, u8 **, 8) = temp_r0_3;
    var_r0_3 = M2C_FIELD(temp_r3, u8 **, 4);
    var_r2 = M2C_FIELD(arg2, u8 **, 12);
    var_r4 = 0;
    var_ip_3 = 0;
    s32 h0 = (s32) (M2C_FIELD(temp_r3, u32 *, 8) - ((int)var_r0_3)) >> 4;
    temp_r6 = h0;
    u16 h1 = (s16)M2C_FIELD(arg2, s32 *, 8);
    s32 h2 = (s32) (h1 - ((int)var_r2)) >> 4;
    temp_r5_3 = h2;
    while (var_r4 < (u32) temp_r6 && var_ip_3 < (u32) temp_r5_3) {
        temp_r8 = M2C_FIELD(var_r2, s32 *, 0);
        temp_sb = M2C_FIELD(var_r2, s32 *, 4);
        temp_r7 = M2C_FIELD(var_r0_3, s32 *, 0);
        temp_r3_2 = M2C_FIELD(var_r0_3, s32 *, 4);
        temp_r3_2_c = temp_r3_2;
        temp_r7_c = temp_r7;
        if ((((u64) (u32) temp_sb) << 32 | (u32) temp_r8) >= (((u64) (u32) temp_r3_2_c) << 32 | (u32) temp_r7_c)) {
            temp_r8_2 = M2C_FIELD(arg1, u8 **, 8);
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (temp_r8_2 + 0x10);
            if (temp_r8_2 != 0) {
                M2C_UNK32 ahead = M2C_FIELD(var_r0_3, M2C_UNK32 *, 0xC);
                M2C_FIELD(temp_r8_2, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(var_r0_3, M2C_UNK32 *, 8);
                M2C_FIELD(temp_r8_2, M2C_UNK32 *, 0xC) = (M2C_UNK32) ahead;
                M2C_FIELD(temp_r8_2, s32 *, 4) = temp_r3_2_c;
                M2C_FIELD(temp_r8_2, s32 *, 0) = temp_r7_c;
            }
            var_r0_3 += 0x10;
            var_r4 += 1;
        } else {
            temp_r3_3 = M2C_FIELD(arg1, u8 **, 8);
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (temp_r3_3 + 0x10);
            if (temp_r3_3 != 0) {
                M2C_FIELD(temp_r3_3, f32 *, 8) = M2C_FIELD(var_r2, f32 *, 8);
                M2C_FIELD(temp_r3_3, f32 *, 0xC) = M2C_FIELD(var_r2, f32 *, 0xC);
                M2C_FIELD(temp_r3_3, s32 *, 0) = temp_r8;
                M2C_FIELD(temp_r3_3, s32 *, 4) = temp_sb;
            }
            var_r2 += 0x10;
            var_ip_3 += 1;
        }
    }
    if (var_r4 < (u32) temp_r6) {
        do {
            temp_s0 = M2C_FIELD(var_r0_3, s32 *, 0);
            temp_s0_c = temp_s0;
            temp_s1 = M2C_FIELD(var_r0_3, s32 *, 4);
            var_r4 += 1;
            temp_r8_3 = M2C_FIELD(var_r0_3, M2C_UNK32 *, 8);
            temp_sb_2 = M2C_FIELD(var_r0_3, M2C_UNK32 *, 0xC);
            temp_r3_4 = M2C_FIELD(arg1, u8 **, 8);
            var_r0_3 += 0x10;
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (temp_r3_4 + 0x10);
            if (temp_r3_4 != 0) {
                M2C_FIELD(temp_r3_4, M2C_UNK32 *, 8) = temp_r8_3;
                M2C_FIELD(temp_r3_4, M2C_UNK32 *, 0xC) = temp_sb_2;
                M2C_FIELD(temp_r3_4, s32 *, 0) = temp_s0_c;
                M2C_FIELD(temp_r3_4, s32 *, 4) = temp_s1;
            }
        } while ((u8)var_r4 < (u32) temp_r6);
    }
    if (var_ip_3 < (u32) temp_r5_3) {
        do {
            temp_r0_4 = M2C_FIELD(arg1, u8 **, 12);
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (temp_r0_4 + 0x10);
            var_ip_3 += 1;
            if (temp_r0_4 != 0) {
                M2C_FIELD(temp_r0_4, Vec4 *, 0) = M2C_FIELD(var_r2, Vec4 *, 0);
            }
            var_r2 += 0x1;
        } while (var_ip_3 < (u32) temp_r5_3);
    }
}
