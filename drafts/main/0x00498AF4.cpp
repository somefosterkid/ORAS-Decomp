//! 0x00498AF4 sub_main_00498AF4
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



extern "C" s32 sub_main_00498AF4(s32 arg2, u8 * arg1, u8 * arg0) {
    s16 var_r3_2;
    s32 h0;
    u8 *arg0_s2 = arg0;
    s16 temp_ip_c;
    u8 *arg0_s = arg0_s2;
    s16 temp_ip;
    s16 var_r3;
    s32 var_r0;
    s8 temp_r3;
    s8 held2 = M2C_FIELD(arg0, s8 *, 0);
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r2_c;
    var_r0 = 0;
    s8 held1 = M2C_FIELD(arg1, s8 *, 0);
    if (held2 == held1) {
        u8 * h7 = arg0;
        temp_r3 = M2C_FIELD(h7, s8 *, 1);
        s32 h1 = M2C_FIELD(arg1, s8 *, 1);
        if (temp_r3 != h1) {
            ;
            return var_r0;
        }
        u8 * h2 = h7;
        if (M2C_FIELD(h2, s8 *, 2) != M2C_FIELD(arg1, s8 *, 2)) {
            ;
            return var_r0;
        }
        if (M2C_FIELD(h2, u8 *, 3) == M2C_FIELD(arg1, u8 *, 3)) {
            s32 h6 = M2C_FIELD(h2, s16 *, 4);
            temp_ip = h6;
            temp_ip_c = temp_ip;
            if (temp_ip_c != M2C_FIELD(arg1, s16 *, 4)) {
                ;
                return var_r0;
            }
            u8 * h5 = arg1;
            s16 h3 = M2C_FIELD(h5, s16 *, 6);
            if (M2C_FIELD(arg0_s, s16 *, 6) != h3) {
                ;
                return var_r0;
            }
            if (!(temp_ip_c == -1)) {
                var_r0 = 1;
                ;
                return var_r0;
            }
            temp_r2 = M2C_FIELD(arg0_s, u8 **, 8);
            temp_r2_c = temp_r2;
            if (!(temp_r2_c == 0)) {
                temp_r1 = M2C_FIELD(arg1, u8 **, 8);
                if (temp_r1 == 0) {
                    ;
                    ;
                    return var_r0;
                }
            } else {
block_11:
                ;
                ;
                return var_r0;
            }
            ;
            if (temp_r3 == 0) {
                goto block_20;
            }
            if (temp_r3 == 1) {
                if (M2C_FIELD(temp_r2_c, s16 *, 0) != M2C_FIELD(temp_r1, s16 *, 0)) {
                    ;
                    return 0;
                }
                if (M2C_FIELD(temp_r1, s16 *, 2) != (M2C_FIELD(temp_r2_c, s16 *, 2))) {
                } else {
                    var_r3 = 0;
                    goto loop_18;
                }
                goto block_27;
loop_18:
                ;
                arg1 = temp_r1;
                u32 h8 = var_r3 * 2;
                if (M2C_FIELD((temp_r2_c + (var_r3 * 2)), s16 *, 4) != M2C_FIELD((arg1 + (h8)), s16 *, 4)) {
                    goto block_27;
                }
                goto block_28;
block_20:
                ;
                var_r0 = 1;
                temp_ip = M2C_FIELD(temp_r2_c, s16 *, 0);
                if (M2C_FIELD(temp_r1, s16 *, 0) != temp_ip) {
                    goto block_27;
                } else if (!(M2C_FIELD(temp_r2_c, s16 *, 2) != M2C_FIELD(temp_r1, s16 *, 2))) {
                    var_r3_2 = 0;
                    goto loop_24;
                }
                goto block_27;
loop_24:
                ;
                if (M2C_FIELD((temp_r2_c + (var_r3_2 * 2)), s16 *, 4) != M2C_FIELD((temp_r1 + (var_r3_2 * 2)), s16 *, 4)) {
                    goto block_27;
                }
                var_r3_2 += 1;
                if ((s32) var_r3_2 < 0xE) {
                    goto loop_24;
                }
            }
        }
    }
block_26:
    ;
    return var_r0;
block_27:
    ;
    return 0;
block_28:
    ;
    s32 h4 = 1;
    var_r3 += 1;
    if ((s32) var_r3 < 0xD) {
        goto loop_18;
    }
    return h4;
}
