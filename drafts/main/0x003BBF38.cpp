//! 0x003BBF38 sub_main_003BBF38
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


extern "C" s32 sub_main_003B81F4(u8 *);
extern "C" s32 sub_main_003B82E0(u8 *);
extern "C" s32 sub_main_003BC564(u8 *, u8 *);



static __forceinline u8 * Step1(s32 var_r1, u8 *var_r6, u8 *arg0_50_in) {
    if (var_r1 != 0) {
        sub_main_003B81F4(((u8 *) (arg0_50_in)));
        var_r6 = ((u8 *) (arg0_50_in));
    }
    return var_r6;
}
extern "C" u8 *sub_main_003BBF38(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r0_2;
    s32 var_r1;
    u32 temp_r2;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r4;
    u8 *var_r6;
    s32 *count = &M2C_FIELD(temp_r5, s32 *, 8);
    {
        u8 * rc = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x40)(arg0);
        var_r0 = rc;
    }
    if (var_r0 != 0) {
        var_r6 = 0;
        {
            {
                s32 rc = M2C_FIELD(((u8 *) (arg0 + 0x50)), s32 *, 0x1C) & 1;
                var_r1 = rc;
            }
            if (var_r1 != 0) {
                var_r1 = 1;
            }
            var_r6 = Step1(var_r1, var_r6, ((u8 *) (arg0 + 0x50)));
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x88);
            temp_r1 = M2C_FIELD(((u8 *) (arg0 + 0x50)), s32 *, 0x40);
        }
loop_6:
        if ((temp_r5 = (u8 *) (var_r0_2 - temp_r1)) != ((arg0 + 0x84) - M2C_FIELD(arg0, s32 *, 0x90))) {
            if ((M2C_FIELD(temp_r5, u8 **, 0xC) + 0x10 + ((int)temp_r5)) != arg1) {
                var_r0_2 = M2C_FIELD((temp_r5 + temp_r1), s32 *, 4);
                goto loop_6;
            }
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 8) - arg2;
            if (temp_r2 >= 0x10U) {
                goto block_18;
            }
            var_r4 = temp_r5 + (M2C_FIELD(temp_r5, s32 *, 0xC) + 0x10);
            if (var_r6 == 0) {
                return var_r4;
            }
block_11:
            sub_main_003B82E0(var_r6);
            goto block_21;
        }
        if (var_r6 != 0) {
            sub_main_003B82E0(var_r6);
        }
        var_r0 = 0;
    }
    return var_r0;
block_18:
    (*count) = arg2;
    temp_r1_2 = M2C_FIELD(temp_r5, s32 *, 0xC) + 0x10 + temp_r5 + arg2;
    if (temp_r1_2 != 0) {
        M2C_FIELD(temp_r1_2, s32 *, 0) = 0;
        {
            s32 *at = &M2C_FIELD(temp_r1_2, s32 *, 4);
            *at = 0;
        }
        M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r1_2, s32 *, 0xC) = 0;
    }
    M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (temp_r2 - 0x10);
    sub_main_003BC564(arg0, temp_r1_2);
    var_r4 = temp_r5 + (M2C_FIELD(temp_r5, s32 *, 0xC) + 0x10);
    if (var_r6 != 0) {
        goto block_11;
    }
block_21:
    return var_r4;
}
