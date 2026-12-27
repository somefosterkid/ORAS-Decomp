//@flags: O2
//! 0x00123074 sub_main_00123074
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

// bit array object: [0] = bit count, [4] = byte storage
static inline void TwinHeld(int kHeld)
{
        sub_00126174(kHeld, kHeld, kHeld);
}

static inline bool BitTest(u8 *bs, const u32 &i) {
    if (M2C_FIELD(bs, u32 *, 0) <= i) {
        {
        sub_00126174(0, 0, 0);
        }
    }
    return (M2C_FIELD(bs, u32 *, 0) > i) && (((u8) M2C_FIELD((M2C_FIELD(bs, s32 *, 4) + (i >> 3)), u8 *, 0) >> (i & 7)) & 1);
}

// find first index whose bit is clear; writes it through out (when non-null)
static inline bool FindClearBit(u8 *bs, u32 *out) {
    int kHeld0 = 0;
    u32 i = kHeld0;
    for (; M2C_FIELD(bs, u32 *, 0) > i; i += 1) {
        if (!BitTest(bs, i)) {
            if (out != 0) {
                *out = i;
            }
            return true;
        }
    }
    return false;
}

static inline void InitBlockHeader(u32 blk, u32 size, s8 idx, const s32 *prio) {
    int kHeld0 = 0;
    M2C_FIELD(blk, u32 *, 0) = kHeld0;
    M2C_FIELD(blk, u32 *, 4) = size;
    M2C_FIELD(blk, s8 *, 8) = idx;
    {
        s8 *at = &M2C_FIELD(blk, s8 *, 9);
        *at = (s8) *prio;
    }
    M2C_FIELD(blk, s32 *, 0x10) = 0;
    M2C_FIELD(blk, s16 *, 0x14) = 0;
    M2C_FIELD(blk, s32 *, 0x3C) = 0;
    M2C_FIELD(blk, s32 *, 0x40) = 0;
}

extern "C" s8 sub_main_00123074(s32 arg2, u8 * arg0, s32 arg3, s32 arg1) {
    u32 sp0;
    s8 var_sb;
    u32 temp_r1;
    u32 temp_r7;
    u32 temp_r8;
    u32 var_r0;
    var_sb = -1;
    if ((s32) M2C_FIELD(arg0, s8 *, 4) < 0x10) {
        temp_r1 = arg1 + arg3;
        s8 h5 = (u8)temp_r1;
        var_r0 = (h5 + 3) & ~3;
        temp_r8 = (arg3 + 3) & ~3;
        if (temp_r1 < var_r0) {
            if (var_r0 >= 4U) {
                var_r0 -= 4;
                goto block_5;
            }
        } else {
block_5:
            if (temp_r8 < var_r0) {
                temp_r7 = var_r0 - temp_r8;
                u32 hdr = 0x44;
                if (temp_r7 >= hdr) {
                    sp0 = 0;
                    if (FindClearBit(M2C_FIELD(arg0, u8 **, 0x10), &sp0)) {
                        u32 body;
                        u32 rest;
                        u32 temp_ip;
                        u32 var_r2;
                        u32 temp_r3;
                        u8 *temp_r0_2;
                        u8 *temp_r2_2;
                        u32 *var_r0_2;
                        u32 *var_r1;
                        u32 *temp_ip_2;
                        var_sb = (s8) sp0;
                        u32 h0 = temp_r7 - hdr;
                        InitBlockHeader(temp_r8, temp_r7, var_sb, &arg2);
                        body = (s8)temp_r8 + hdr;
                        rest = h0;
                        temp_ip = body + rest;
                        temp_r0_2 = (u8 *) (temp_r8 + 0x10);
                        u32 h3 = body + 3;
                        var_r2 = (temp_ip + 3) & ~3;
                        temp_r3 = (h3) & ~3;
                        if (temp_ip < var_r2) {
                            if (var_r2 >= 4U) {
                                var_r2 -= 4;
                                goto block_20;
                            }
                        } else {
block_20:
                            u32 h1 = temp_r3;
                            if (h1 < var_r2) {
                                M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (var_r2 - h1);
                                M2C_FIELD(temp_r0_2, u32 *, 0x30) = h1;
                            }
                        }
                        temp_r2_2 = temp_r0_2 + 8;
                        M2C_FIELD(temp_r0_2, u8 **, 0xC) = temp_r2_2;
                        M2C_FIELD(temp_r0_2, u8 **, 8) = temp_r2_2;
                        M2C_FIELD(temp_r2_2, s32 *, 0x8) = -1;
                        {
                            s32 *at_12 = &M2C_FIELD(temp_r0_2, s32 *, 0x18);
                            *at_12 = 0;
                        }
                        M2C_FIELD(temp_r0_2, s32 *, 0x14) = -1;
                        M2C_FIELD(temp_r0_2, s16 *, 0x1C) = -1;
                        M2C_FIELD(temp_r0_2, s8 *, 0x1E) = 0xFF;
                        var_r0_2 = M2C_FIELD(arg0, u32 **, 0xC);
                        u8 * h2 = arg0;
                        var_r1 = 0;
                        temp_ip_2 = var_r0_2;
                        if (temp_ip_2 != 0) {
loop_25:
                            s32 h4 = M2C_FIELD(temp_r8, s8 *, 9);
                            if ((s32) M2C_FIELD(var_r0_2, s8 *, 9) <= (s32) h4) {
                                var_r1 = var_r0_2;
                                var_r0_2 = M2C_FIELD(var_r0_2, u32 **, 0);
                                if (var_r0_2 != 0) {
                                    goto loop_25;
                                }
                            }
                            if (var_r1 != 0) {
                                M2C_FIELD(temp_r8, u32 *, 0) = (u32) *var_r1;
                                *var_r1 = temp_r8;
                            } else {
                                goto block_29;
                            }
                        } else {
block_29:
                            M2C_FIELD(temp_r8, u32 *, 0) = (u32) temp_ip_2;
                            M2C_FIELD(h2, u32 **, 0xC) = (u32 *) temp_r8;
                        }
                        M2C_FIELD(h2, s8 *, 4) = (s8) ((u8) M2C_FIELD(h2, s8 *, 4) + 1);
                    }
                }
            }
        }
    }
    return var_sb;
}
