//@flags: fpreg
//! 0x004B6B2C sub_main_004B6B2C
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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" s32 sub_main_001452B4(u8 *);
extern "C" s32 sub_main_00195F84(u8 *, u8 *, s32 *);
extern "C" s32 sub_main_0053FF90(u8 *, u8 *, u8 *);



static __forceinline bool Ask1(s32 temp_ip) {
    if (temp_ip & 0x60) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_004B6B2C(u8 *arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 *arg5) {
    u8 * arg5_l = arg5;
    u8 * arg4_l = arg4;
    u8 * arg1_in = arg1;
    u8 * arg2_l = arg2;
    u8 * arg1_l = arg1_in;
    s32 twinVec[3];
    u8 * arg3_l = arg3;
    f32 temp_r0;
    {
        s32 temp_r0_2;
        s32 temp_r0_3;
        s32 temp_r2;
        u8 *var_r1;
        s32 v_3C = M2C_FIELD(arg3_l, s32 *, 0x28);
        var_r1 = arg4_l;
        temp_r2 = 0x200 & ~M2C_FIELD(arg5_l, s32 *, 0x3C);
        s32 temp_r2_in = temp_r2;
        if (Ask1(v_3C)) {
            if (temp_r2_in != 0) {
                M2C_FIELD(arg1_l, f32 *, 0) = (f32) (M2C_FIELD(var_r1, f32 *, 0) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x10) = (f32) (M2C_FIELD(var_r1, f32 *, 0x10) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x20) = (f32) (M2C_FIELD(var_r1, f32 *, 0x20) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 4) = (f32) (M2C_FIELD(var_r1, f32 *, 4) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x14) = (f32) (M2C_FIELD(var_r1, f32 *, 0x14) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x24) = (f32) (M2C_FIELD(var_r1, f32 *, 0x24) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 8) = (f32) (M2C_FIELD(var_r1, f32 *, 8) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x18) = (f32) (M2C_FIELD(var_r1, f32 *, 0x18) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x28) = (f32) (M2C_FIELD(var_r1, f32 *, 0x28) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, s32 *, 0xC) = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
                M2C_FIELD(arg1_l, s32 *, 0x1C) = (s32) M2C_FIELD(var_r1, s32 *, 0x1C);
                M2C_FIELD(arg1_l, s32 *, 0x2C) = (s32) M2C_FIELD(var_r1, s32 *, 0x2C);
            } else {
                sub_main_001452B4(arg1_l);
            }
        } else if (0x80 & ~v_3C) {
            if (temp_r2_in != 0) {
                s32 first1 = M2C_FIELD(arg3_l, s32 *, 0xC);
                s32 first2 = M2C_FIELD(arg3_l, s32 *, 0x1C);
                s32 first2_in = first2;
                s32 first3 = M2C_FIELD(arg3_l, s32 *, 0x2C);
                twinVec[0] = first1;
                twinVec[1] = first2_in;
                twinVec[2] = first3;
                M2C_FIELD(arg1_l, f32 *, 0) = (f32) (M2C_FIELD(var_r1, f32 *, 0) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x10) = (f32) (M2C_FIELD(var_r1, f32 *, 0x10) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x20) = (f32) (M2C_FIELD(var_r1, f32 *, 0x20) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 4) = (f32) (M2C_FIELD(var_r1, f32 *, 4) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x14) = (f32) (M2C_FIELD(var_r1, f32 *, 0x14) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x24) = (f32) (M2C_FIELD(var_r1, f32 *, 0x24) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 8) = (f32) (M2C_FIELD(var_r1, f32 *, 8) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x18) = (f32) (M2C_FIELD(var_r1, f32 *, 0x18) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x28) = (f32) (M2C_FIELD(arg5_l, f32 *, 0x38) * (M2C_FIELD(var_r1, f32 *, 0x28)));
                M2C_FIELD(arg1_l, s32 *, 0xC) = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
                M2C_FIELD(arg1_l, s32 *, 0x1C) = (s32) M2C_FIELD(var_r1, s32 *, 0x1C);
                M2C_FIELD(arg1_l, s32 *, 0x2C) = (s32) M2C_FIELD(var_r1, s32 *, 0x2C);
                s32 *sp0_at = &twinVec[0];
                sub_main_00195F84(arg1_l, arg1_l, sp0_at);
                sub_main_0053FF90(arg1_l, arg1_l, arg3_l);
            } else {
                u8 *part = arg3_l + 0xC;
                twinVec[0] = M2C_FIELD(part, s32 *, 0x0);
                twinVec[1] = M2C_FIELD(part, s32 *, 0x10);
                twinVec[2] = M2C_FIELD(part, s32 *, 0x20);
                sub_main_00195F84(arg1_l, var_r1, &twinVec[0]);
                sub_main_0053FF90(arg1_l, arg1_l, arg3_l);
            }
        } else {
            s32 h1 = M2C_FIELD(arg3_l, s32 *, 0x1C);
            if (temp_r2_in != 0) {
                twinVec[0] = M2C_FIELD(arg3_l, s32 *, 0xC);
                twinVec[1] = h1;
                twinVec[2] = M2C_FIELD(arg3_l, s32 *, 0x2C);
                M2C_FIELD(arg1_l, f32 *, 0) = (f32) (M2C_FIELD(var_r1, f32 *, 0) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x10) = (f32) (M2C_FIELD(var_r1, f32 *, 0x10) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 0x20) = (f32) (M2C_FIELD(var_r1, f32 *, 0x20) * M2C_FIELD(arg5_l, f32 *, 0x30));
                M2C_FIELD(arg1_l, f32 *, 4) = (f32) (M2C_FIELD(var_r1, f32 *, 4) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x14) = (f32) (M2C_FIELD(var_r1, f32 *, 0x14) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 0x24) = (f32) (M2C_FIELD(var_r1, f32 *, 0x24) * M2C_FIELD(arg5_l, f32 *, 0x34));
                M2C_FIELD(arg1_l, f32 *, 8) = (f32) (M2C_FIELD(var_r1, f32 *, 8) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x18) = (f32) (M2C_FIELD(var_r1, f32 *, 0x18) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, f32 *, 0x28) = (f32) (M2C_FIELD(var_r1, f32 *, 0x28) * M2C_FIELD(arg5_l, f32 *, 0x38));
                M2C_FIELD(arg1_l, s32 *, 0xC) = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
                M2C_FIELD(arg1_l, s32 *, 0x1C) = (s32) M2C_FIELD(var_r1, s32 *, 0x1C);
                temp_r0_3 = M2C_FIELD(var_r1, s32 *, 0x2C);
                var_r1 = arg1_l;
                M2C_FIELD(arg1_l, s32 *, 0x2C) = temp_r0_3;
            } else {
                twinVec[0] = M2C_FIELD(arg3_l, s32 *, 0xC);
                twinVec[1] = M2C_FIELD(arg3_l, s32 *, 0x1C);
                twinVec[2] = M2C_FIELD(arg3_l, s32 *, 0x2C);
            }
            sub_main_00195F84(arg1_l, var_r1, &twinVec[0]);
        }
        temp_r0_2 = 0x200 & ~M2C_FIELD(arg4_l, s32 *, 0x3C);
        u8 * h0 = arg3_l;
        if (temp_r0_2 != 0) {
            M2C_FIELD(arg2_l, f32 *, 0) = (f32) (M2C_FIELD(arg4_l, f32 *, 0x30) * M2C_FIELD(arg3_l, f32 *, 0x30));
            M2C_FIELD(arg2_l, f32 *, 4) = (f32) (M2C_FIELD(arg4_l, f32 *, 0x34) * M2C_FIELD(h0, f32 *, 0x34));
            M2C_FIELD(arg2_l, f32 *, 8) = (f32) (M2C_FIELD(arg4_l, f32 *, 0x38) * M2C_FIELD(arg3_l, f32 *, 0x38));
            return temp_r0_2;
        }
    }
    M2C_FIELD(arg2_l, f32 *, 0) = (f32) M2C_FIELD(arg3_l, f32 *, 0x30);
    M2C_FIELD(arg2_l, f32 *, 4) = (f32) M2C_FIELD(arg3_l, f32 *, 0x34);
    f32 ahead = M2C_FIELD(arg3_l, f32 *, 0x38);
    M2C_FIELD(arg2_l, s32 *, 8) = M2C_FIELD(arg3_l, s32 *, 0x38);
    temp_r0 = ahead;
    return M2C_BITWISE(s32, temp_r0);
}
