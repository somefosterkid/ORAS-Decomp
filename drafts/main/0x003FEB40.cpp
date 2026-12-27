//@flags: fpreg
//! 0x003FEB40 sub_main_003FEB40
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 *sub_main_003AB088(...);
extern "C" s32 sub_main_003FB594(...);
extern "C" s32 sub_main_003FDDDC(s32, s32, u16, s32);
extern "C" u8 *sub_main_003FE7C0(u8 *, s32, s32, s32, int);






static __forceinline bool Ask1(u32 temp_r3, s32 var_r0_2) {
    if (temp_r3 <= (u32) var_r0_2) {
        return true;
    }
    return false;
}

extern "C" u8 *sub_main_003FEB40(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 k0;
    s32 *temp_r0_2;
    s32 temp_r4_2;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r3;
    u32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *var_r5;
    u8 * h2;
    temp_r0 = sub_main_003FE7C0(arg0, arg2, arg3, arg1, 0x200);
    temp_r7 = temp_r0 + 0x24;
    s32 h1 = arg1;
    {
        h2 = arg0;
        u8 * h4 = h2;
        u8 * c17_0 = M2C_FIELD(h4, u8 **, 0xC);
        u8 * c17_1 = M2C_FIELD(c17_0, u8 **, 0x1C);
        sub_main_003FB594(temp_r7, M2C_FIELD(arg0, u16 *, 0x38), h1, M2C_FIELD(c17_1, s32 *, 0x28));
    }
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
    u8 *temp_r4_s = temp_r4;
    var_r5 = 0;
    if (M2C_FIELD(temp_r7, u8 *, 0x0) != 1) {
        var_r2 = 0;
    } else {
        goto block_10;
    }
    for (;;) {
        {
            u8 * rc = M2C_FIELD((temp_r4 + (var_r2 * 4)), u8 **, 4);
            temp_r1 = rc;
        }
        var_r0 = 0;
        u8 * h7 = temp_r1;
        if (!(!IsIndexValid(0, (u32) M2C_FIELD(temp_r4, u32 *, 0x1C)))) {
            for (;;) {
                if (M2C_FIELD((temp_r4 + (var_r0 * 4)), u8 **, 0x10) == h7) goto block_7;
                var_r0 += 1;
                {
                    u32 *g_1c = &M2C_FIELD(temp_r4_s, u32 *, 0x1C);
                    u32 h3 = var_r0;
                    if ((u32) (*g_1c) > h3) continue;
                }
                break;
            }
        }
        var_r5 = temp_r1;
block_7:
        var_r2 += 1;
        if (var_r2 < 3) continue;
        for (;;) {
            if (var_r5 == 0) {
                goto block_24;
block_10:
                temp_r3 = M2C_FIELD(temp_r4_s, u32 *, 0x1C);
                temp_r2 = M2C_FIELD(temp_r4_s, u8 **, 0);
                if (temp_r3 == 0) {
                    var_r0_2 = 0;
                } else {
                    s32 h8 = 0;
                    var_r0_2 = temp_r3 & 1;
                    var_r1 = h8;
                    var_r2 = var_r0_2;
                    if (!((s8)var_r0_2 <= h8)) {
                        for (;;) {
                            if (M2C_FIELD((temp_r4_s + (var_r1 * 4)), u8 **, 0x10) == temp_r2) goto block_22;
                            var_r1 += 1;
                            if (var_r2 > var_r1) continue;
                            break;
                        }
                    }
                }
                if (!(Ask1(temp_r3, var_r0_2))) {
                    for (;;) {
                        h2 = temp_r4_s + (var_r0_2 * 4);
                        if (M2C_FIELD(h2, u8 **, 0x10) != temp_r2) {
                            if (M2C_FIELD(h2, u8 **, 0x14) == temp_r2) goto block_19;
                        } else {
block_19:
                            goto block_22;
                        }
                        var_r0_2 += 2;
                        if (temp_r3 > (u32) var_r0_2) continue;
                        goto block_23;
block_22:
                        sub_00126174(0, 0, 0);
                        break;
                    }
                }
block_23:
                {
                    u8 * rc = M2C_FIELD(temp_r4_s, u8 **, 0);
                    var_r5 = rc;
                }
                continue;
block_24:
                {
                    s32 h5 = 0;
                    k0 = h5;
                    sub_00126174(k0, 0, 0);
                }
            }
            {
                u32 *g_1c = &M2C_FIELD(temp_r4_s, u32 *, 0x1C);
                M2C_FIELD((temp_r4_s + ((*g_1c) * 4)), u8 **, 0x10) = var_r5;
                (*g_1c) = (u32) ((*g_1c) + 1);
                u8 * h0 = temp_r0;
                temp_r4_s = h0;
                M2C_FIELD(var_r5, u8 **, 0x90) = temp_r4_s;
                if (M2C_FIELD(var_r5, u8 *, 0x94) != 0) {
                    {
                        {
                            s32 rc = (*&M2C_FIELD(temp_r7, s32 *, 4));
                            temp_r4_2 = rc;
                        }
                    }
                    {
                        temp_r0 = var_r5;
                        s32 * rc = sub_main_003AB088(temp_r0, "g_mode");
                        temp_r0_2 = rc;
                    }
                    if (temp_r0_2 != 0) {
                        *temp_r0_2 = temp_r4_2;
                    }
                } else {
                    sub_main_003FDDDC(M2C_FIELD((arg0 + 4), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r7, u16 *, 0x16), M2C_FIELD(temp_r7, s32 *, 0x18));
                }
                return var_r5;
            }
            break;
        }
        break;
    }
}
