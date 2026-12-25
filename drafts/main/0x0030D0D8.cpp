//@flags: fpreg
//! 0x0030D0D8 sub_main_0030D0D8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_main_00142C0C(u8 *, s32);
extern "C" s32 sub_main_0016E04C(u8 *, u8 *, s32);
extern "C" s32 sub_main_00183FA0(u8 *, u8 *, s32);
extern "C" u8 data_00616D84;



extern "C" s32 sub_main_0030D0D8(s32 arg0, u8 *arg1, u32 arg2) {
    s32 fld_1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 var_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r8;
    var_r0 = (arg2 >> 0x10) << 0x10;
    temp_r2 = var_r0 - 0x02010000;
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x14);
    u8 * arg1_in = arg1;
    var_r8 = 0;
    if (var_r0 != 0x02010000) {
        if (var_r0 < 0x02010000) {
            var_r0 = (var_r0 + 0xFF000000) - 0x10000;
            if (var_r0 == 0) {
                temp_r6 = M2C_FIELD(&data_00616D84, u8 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x102, arg0, temp_r5);
                u8 *base18 = arg1_in + 0x18;
                fld_1 = M2C_FIELD(arg1_in, s32 *, 0x18);
                u8 * temp_r6_in = temp_r6;
                if (fld_1 != 0) {
                    var_r8 = base18 + fld_1;
                }
                sub_main_00183FA0(temp_r6_in, var_r8, temp_r5);
                sub_main_00142C0C(temp_r6_in, temp_r5);
                M2C_FIELD(arg1_in, u8 **, 0x1C) = temp_r6_in;
                var_r0 = 0x10000;
                {
                    s32 *at_1 = &M2C_FIELD((arg1_in + 0x1C), s32 *, 4);
                    *at_1 = 0x10000;
                }
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_r0;
        }
        if ((temp_r2 != 0x10000) && (temp_r2 != 0x20000)) {
            return var_r0;
        }
        temp_r6_2 = var_r0 & 0x30000;
        temp_r7 = M2C_FIELD(&data_00616D84, u8 *(**)(s32, s32, s32, s32), 0)(temp_r6_2, 0x102, arg0, temp_r5);
        if (M2C_FIELD(arg1_in, s32 *, 0x18) != 0) {
            s32 val = M2C_FIELD(arg1_in, s32 *, 0x18);
            var_r8 = val + (arg1_in + 0x18);
        }
        u8 * temp_r7_in = temp_r7;
        s32 temp_r5_in = temp_r5;
        s32 temp_r6_2_in = temp_r6_2;
        temp_r0 = sub_main_0016E04C(var_r8, temp_r7_in, temp_r5_in);
        M2C_FIELD(arg1_in, u8 **, 0x1C) = temp_r7_in;
        M2C_FIELD((arg1_in + 0x1C), s32 *, 4) = temp_r6_2_in;
        return temp_r0;
    }
    u8 *arg1_18 = arg1_in + 0x18;
    temp_r0_2 = M2C_FIELD(arg1_18, s32 *, 0x0);
    if (temp_r0_2 != 0) {
        var_r8 = temp_r0_2 + (arg1_18);
    }
    return sub_main_00142C0C(var_r8, temp_r5);
}
