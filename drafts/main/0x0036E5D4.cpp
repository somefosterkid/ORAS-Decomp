//! 0x0036E5D4 sub_main_0036E5D4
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


extern "C" s32 sub_main_00124394(u8 *);
extern "C" s32 sub_main_001288DC(u8 *, s32, s32, s32, s32 * *);
extern "C" s32 sub_main_0012894C(u8 *, s32, s32 *);
extern "C" s32 sub_main_00128B7C(...);
extern "C" s32 sub_main_00128F90(u8 *, s32, int);
extern "C" s32 sub_main_0012BB30(s32, s32, s32, int);
extern "C" s32 sub_main_00137A30(u8 *, s32, s32, s32, s32, s32 *);
extern "C" s32 sub_main_0016008C(u8 *);
extern "C" s32 sub_main_00170414(u8 *);









static void sub_main_0036E5D4_body(u8 *arg0, u8 k0) {
    s32 sp14;
    s32 *sp4;
    s32 sp8;
    s32 spC;
    s32 *temp_r0;
    s32 var_r2;
    s32 var_r6;
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x30);
    if (((((s32) M2C_FIELD(temp_r5, s32 *, 0x44) >> 0x1F) + 1) == 0) && (sub_main_00124394(temp_r5 + 0x54) != 0)) {
        if (sub_main_00128F90(temp_r5 + 8, M2C_FIELD(temp_r5, s32 *, 0x30), 0) != 0) {
            sub_main_00170414(temp_r5 + 0x44);
        }
    }
    {
        u8 *p44 = temp_r5 + 0x44;
        u8 * p44_in = p44;
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x44) < 0) {
            sub_main_0016008C(p44_in);
        }
    }
    if ((((s32) M2C_FIELD(temp_r5, s32 *, 0x4C) >> 0x1F) + 1) == 0) {
        sub_main_00128B7C(temp_r5, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x4C) < 0) {
        sub_main_0016008C(temp_r5 + 0x4C);
    }
    sp8 = 0;
    var_r6 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x44);
        if (var_r2 == 0) {
            var_r2 = M2C_FIELD(arg0, s32 *, 0x40);
        }
        var_r6 = sub_main_00137A30(temp_r5, M2C_FIELD(arg0, s32 *, 0x34), var_r2, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x48), &sp8);
    } else {
        u8 * temp_r5_in = temp_r5;
        sub_main_0012894C(temp_r5_in, M2C_FIELD(arg0, s32 *, 0x34), &spC);
        sp8 = spC;
        if (spC != 0) {
            var_r6 = sub_main_0012BB30(M2C_FIELD(arg0, s32 *, 0x40), spC, M2C_FIELD(arg0, s32 *, 0x48), 1);
            sp4 = 0;
            sub_main_0012894C(temp_r5, M2C_FIELD(arg0, s32 *, 0x34), &spC);
            sub_main_001288DC(temp_r5, sp14, spC, var_r6, &sp4);
        }
    }
    *M2C_FIELD(arg0, s32 **, 0x28) = var_r6;
    temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C);
    if (temp_r0 != 0) {
        *temp_r0 = sp8;
    }
    if (M2C_FIELD(arg0, u8 *, 0x26) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x14)(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
            sub_main_00170414(arg0 + 0x14);
        }
        M2C_FIELD(arg0, u8 *, 0x26) = k0;
    }
}

extern "C" void sub_main_0036E5D4(u8 *arg0) {
    sub_main_0036E5D4_body(arg0, 1);
}
