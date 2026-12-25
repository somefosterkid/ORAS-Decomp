//! DllTownmap:0x00003208 sub_DllTownmap_00003208
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllTownmap_00000258(s32, u16);
extern "C" u32 sub_DllTownmap_000002C8(s32, s32);
extern "C" u8 *sub_DllTownmap_000002D0(s32, s32, int);
extern "C" s32 sub_DllTownmap_00005394(u8 *, s32, s32, s32, f32);
extern "C" s32 sub_DllTownmap_00005A80(u8 *, s32);





extern "C" s32 sub_DllTownmap_00003208(u8 *arg0, s32 arg1, s32 arg2, f32 arg_s0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r2_2;
    u32 temp_r3;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r2;
    u32 var_r5;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r2;
    u8 *temp_sb;
    s32 arg1_l = arg1;
    var_r5 = 0;
    int kHeld1 = 1;
    if (sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x94), arg1_l) > 0U) {
loop_1:
        temp_r0 = sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x94), arg1_l, var_r5);
        temp_r0_2 = sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(temp_r0, u16 *, 0));
        temp_ip = M2C_FIELD(arg0, u8 **, 0xB4);
        {
            u32 rc = M2C_FIELD(temp_ip, u32 *, 0x32B0);
            temp_r3 = rc;
        }
        if (temp_r3 != 0) {
            var_r1 = temp_r3 & kHeld1;
            var_r2 = 0;
            if (IsIndexValid(0, var_r1)) {
loop_3:
                if (M2C_FIELD((temp_ip + (var_r2 * 0xA0)), u16 *, 0xB4) != temp_r0_2) {
                    var_r2 += 1;
                    if (var_r1 <= var_r2) {
                        goto block_5;
                    }
                    goto loop_3;
                }
                goto block_10;
            }
block_5:
            if (temp_r3 > var_r1) {
loop_6:
                temp_r2 = temp_ip + (var_r1 * 0xA0);
                if ((M2C_FIELD(temp_r2, u16 *, 0xB4) != temp_r0_2) && (M2C_FIELD(temp_r2, u16 *, 0x154) != temp_r0_2)) {
                    var_r1 += 2;
                    if (temp_r3 <= var_r1) {
                        goto block_19;
                    }
                    goto loop_6;
                }
block_10:
                var_r2_2 = 0;
                var_r1_2 = 0;
                if (temp_r3 > 0U) {
loop_11:
                    temp_sb = temp_ip + (var_r1_2 * 0xA0);
                    if (M2C_FIELD(temp_sb, u16 *, 0xB4) == temp_r0_2) {
                        if (M2C_FIELD(temp_sb, s32 *, 0xB8) != 1) {
                            var_r2_2 = 1;
                            goto block_15;
                        }
                        goto block_17;
                    }
block_15:
                    var_r1_2 += 1;
                    if (temp_r3 <= var_r1_2) {
                        if (var_r2_2 != 0) {
block_17:
                            sub_DllTownmap_00005394(temp_ip, temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0x10), arg2, arg_s0);
                            var_r0 = 1;
                            /* Duplicate return node #18. Try simplifying control flow for better match */
                            return var_r0;
                        }
                        goto block_19;
                    }
                    goto loop_11;
                }
                goto block_19;
            }
            goto block_19;
        }
block_19:
        var_r5 += 1;
        if (!(sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x94), arg1_l) <= var_r5)) {
        } else {
            goto block_20;
        }
        goto loop_1;
    }
block_20:
    temp_r0_3 = sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x94), arg1_l, 0U);
    temp_r0_4 = sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(temp_r0_3, u16 *, 0));
    var_r0 = sub_DllTownmap_00005A80(M2C_FIELD(arg0, u8 **, 0xB4), temp_r0_4);
    if (var_r0 != 0) {
        sub_DllTownmap_00005394(M2C_FIELD(arg0, u8 **, 0xB4), temp_r0_4, M2C_FIELD(temp_r0_3, s32 *, 0x10), arg2, arg_s0);
        return 1;
    }
    return var_r0;
}
