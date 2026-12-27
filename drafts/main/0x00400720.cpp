//! 0x00400720 sub_main_00400720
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
extern "C" u8 * sub_main_0033B920(const void *);


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003FB594(s8 *, u16, u16, u8 *);
extern "C" s32 sub_main_003FDDDC(s32, s32, u16, s32);
extern "C" s32 sub_main_0041951C(u32 a0);




extern u8 *data_005F46FC;

extern "C" void sub_main_00400720(u8 *arg0) {
    struct { s8 sp0[22]; u16 sp16; s32 sp18; s16 sp1C; } spf_0;
    s32 temp_r1;
    u16 temp_r5;
    u32 var_r0_2;
    u32 var_r5;
    u32 var_r6;
    u32 var_r7;
    u32 var_r8;
    u8 *temp_fp;
    u8 *temp_r0;
    u8 *temp_r0_2;
    var_r7 = 0;
    u8 *temp_r6;
    u8 *var_r0;
    var_r8 = 0;
    temp_r0 = sub_main_0033B920(M2C_FIELD(arg0, u8 **, 4));
    if (M2C_FIELD(temp_r0, u8 *, 0x1F) != 0) {
        var_r8 = 1;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x3F) != 0) {
        var_r8 += 1;
    }
    if (!IsIndexValid(0, var_r8)) {
        return;
    }
loop_7:
    temp_r6 = M2C_FIELD(arg0, u8 **, 4);
    var_r5 = var_r7;
    if (!(var_r7 < 2U)) {
        sub_00126174(0, 0, 0);
    }
    var_r0 = M2C_FIELD(temp_r6, u8 **, 0x10);
    if (M2C_FIELD(var_r0, u8 *, 0x1F) != 0) {
        if (var_r5 != 0) {
            var_r5 -= 1;
            goto block_13;
        }
    } else {
block_13:
        if (M2C_FIELD(var_r0, u8 *, 0x3F) != 0) {
            if (var_r5 != 0) {
                goto block_16;
            }
            var_r0 += 0x20;
        } else {
block_16:
            sub_00126174(0, 0, 0);
            var_r0 = 0;
        }
    }
    var_r6 = 5;
    {
        u16 rc = M2C_FIELD(var_r0, u16 *, 2);
        temp_r5 = rc;
    }
    var_r0_2 = 0;
loop_18:
    temp_r1 = M2C_FIELD((arg0 + (var_r0_2 * 4)), s32 *, 0x18);
    if (temp_r1 == temp_r5) {
        goto block_26;
    }
    int kHeldFFFF = 0xFFFF;
    if (var_r6 == 5) {
        if (temp_r1 != kHeldFFFF) {
            goto block_22;
        }
        var_r6 = var_r0_2;
    }
block_22:
    var_r0_2 += 1;
    if (var_r0_2 < 5U) {
        goto loop_18;
    }
    if (var_r6 == 5) {
        goto block_26;
    }
    {
        s32 h2 = (s32) temp_r5;
        if (data_005F46FC != 0) {
            goto block_28;
block_26:
            sub_00126174(0, 0, 0);
            var_r7 += 1;
        } else {
            sub_00126174(0, 0, 0);
block_28:
            u32 h1 = var_r6;
            {
                u8 * c81_0 = M2C_FIELD(data_005F46FC, u8 **, 0xC);
                u8 * c81_1 = M2C_FIELD(c81_0, u8 **, 0x1C);
                temp_fp = M2C_FIELD(c81_1, u8 **, 0x28);
            }
            {
                s32 h3 = 0;
                s32 h0 = 0;
                M2C_FIELD(spf_0.sp0, s32 *, 0x4) = -1;
                spf_0.sp0[h3] = 0;
                M2C_FIELD(spf_0.sp0, s32 *, 0x8) = sub_main_0041951C(8);
                M2C_FIELD(spf_0.sp0, s32 *, 0xC) = 0;
                M2C_FIELD(spf_0.sp0, s16 *, 0x14) = h0;
                M2C_FIELD(spf_0.sp0, s32 *, 0x10) = h0;
                spf_0.sp16 = kHeldFFFF;
                spf_0.sp18 = h0;
                spf_0.sp1C = h0;
                sub_main_003FB594(&spf_0.sp0[h0], M2C_FIELD(temp_fp, u16 *, 0xC), temp_r5, temp_fp);
            }
            temp_r0_2 = arg0 + (h1 * 4);
            M2C_FIELD(temp_r0_2, s32 *, 0x18) = h2;
            M2C_FIELD(temp_r0_2, s32 *, 0x14) = (s32) spf_0.sp16;
            sub_main_003FDDDC(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), spf_0.sp16, spf_0.sp18);
            var_r7 += 1;
        }
    }
    if (var_r7 < var_r8) {
        goto loop_7;
    }
    return;
}
