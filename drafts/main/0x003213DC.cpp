//! 0x003213DC sub_main_003213DC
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


extern "C" s32 sub_main_00328FEC(s32, u8 *);
extern "C" s32 sub_main_00329F7C(s32, u8 *);


extern "C" u32 sub_main_003213DC(u8 *arg0, s32 arg1, s8 arg2) {
    u16 var_r4;
    var_r4 = 0;
    u8 *temp_r5;
    u8 * h7 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r5 = h7;
    s32 arg1_l = arg1;
    u8 *temp_r5_c;
    temp_r5_c = temp_r5;
    u8 *arg0_s = arg0;
    u32 var_r7;
    s8 arg2_l = arg2;
    {
        u8 *temp_r1;
        u8 *temp_r6;
        var_r7 = 0;
        {
            s32 h10 = M2C_FIELD(temp_r5_c, s32 *, 0x10);
            u8 * rc = h10 + temp_r5_c;
            u8 * h3 = rc;
            temp_r6 = h3;
        }
        if (IsIndexValid(0, (u32) M2C_FIELD(temp_r5_c, u16 *, 0xE))) {
loop_1:
            u8 * h11 = temp_r5_c;
            temp_r1 = M2C_FIELD((temp_r6 + (var_r4 * 4)), s32 *, 0) + h11;
            s8 h1 = M2C_FIELD(temp_r1, u8 *, 0x15);
            if ((h1 == 1) && (sub_main_00329F7C(arg1_l + 0x38, temp_r1) != 0)) {
                if (var_r7 == 0) {
                    var_r7 = M2C_FIELD(arg0, u32 *, 0x18);
                    if (var_r7 == 0) {
                        goto block_9;
                    }
                }
                s32 h9 = M2C_FIELD(arg0, u16 *, 0x1C);
                s32 h5 = h9 * 0x10;
                u32 h4 = M2C_FIELD(arg0, u32 *, 0x18);
                s8 h2 = arg2_l;
                s32 h12 = arg1_l;
                if ((u32) (h4 + (h5)) > var_r7) {
loop_7:
                    if (M2C_FIELD(var_r7, u8 **, 8) != 0) {
                        s32 h6 = M2C_FIELD(arg0_s, u32 *, 0x18);
                        s32 h8 = M2C_FIELD(arg0_s, u16 *, 0x1C) * 0x10;
                        u32 h0 = h6 + (h8);
                        var_r7 += 0x10;
                        if ((u32) (h0) <= var_r7) {
                            goto block_9;
                        }
                        goto loop_7;
                    }
                    if (var_r7 != 0) {
                        M2C_FIELD(var_r7, u8 **, 8) = arg0_s;
                        M2C_FIELD(var_r7, u16 *, 0xC) = var_r4;
                        M2C_FIELD(var_r7, s8 *, 0xE) = h2;
                        sub_main_00328FEC(h12, (u8 *) var_r7);
                        var_r7 += 0x10;
                        goto block_12;
                    }
                } else {
block_9:
                    var_r7 = 0;
block_12:
                    if (var_r7 != 0) {
                        goto block_13;
                    }
                }
            } else {
block_13:
                var_r4 += 1;
                if ((u32) M2C_FIELD(temp_r5_c, u16 *, 0xE) > (u32) var_r4) {
                    goto loop_1;
                }
            }
        }
    }
    return var_r7;
}
