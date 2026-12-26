//! 0x0043B654 sub_main_0043B654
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
extern "C" s32 sub_main_0010EFD0(u32);
extern "C" u32 sub_main_0010F1EC(...);
extern "C" s32 sub_main_0011CA10(s32 *, int);
extern "C" s32 sub_main_0011CA2C(s32 *, u8 **, int, int);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(u8);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00128E4C(s32 *, int, void *);
extern "C" s32 sub_main_0012B740(s32 *, int, u8 **);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" void *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139A34(u8 **, int, s32 *);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_001FE414(s32, s32, int, int, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_0036F060(void* obj);

















extern u8 data_005F488C[];

extern "C" s32 sub_main_0043B654(u8 *arg0) {
    s32 sp28;
    s32 spA0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_5;
    s32 temp_r4;
    s32 temp_r6;
    u32 temp_r0;
    u32 var_r5;
    u8 **temp_r0_4;
    u8 **var_r5_2;
    temp_r0 = sub_main_0010F1EC(sub_main_0012B740(&spA0, 0x40, M2C_FIELD(arg0, u8 ***, 0)));
    temp_r0_2 = sub_main_0010EFD0(temp_r0);
    var_r5 = 0;
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    case 5:
        goto sw0_5;
    default:
        goto block_2;
    }
block_2:
    goto block_20;
sw0_1:
    if (temp_r0_2 == 2) {
        goto block_28;
    }
    if (!(temp_r0_2 != 5)) {
        goto block_29;
sw0_2:
sw0_3:
        if (temp_r0_2 == 2) {
            goto block_28;
        }
        if (!(temp_r0_2 != 3)) {
            var_r5 = 5;
            goto block_20;
        }
        if (!(temp_r0_2 != 4)) {
            var_r5 = 4;
            goto block_20;
        }
        if (temp_r0_2 == 5) {
            goto block_29;
        }
sw0_4:
sw0_6:
    }
    var_r5 = 2;
block_20:
    temp_r0_3 = sub_main_001235A8(0x28, M2C_FIELD(arg0, u8 ***, 0));
    if (!(temp_r0_3 != 0)) {
        var_r5_2 = 0;
    } else {
        var_r5_2 = sub_main_0011EAF4(temp_r0_3, sub_main_0011FCC4(var_r5), 0xAC, M2C_FIELD(arg0, u8 ***, 0), 0, 5);
    }
    sub_main_00139A34(var_r5_2, 1, &spA0);
    sub_main_0011CA2C(&sp28, M2C_FIELD(arg0, u8 ***, 0), 0xE3, 1);
    temp_r6 = sub_main_0011CA10(&sp28, 0);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0);
    temp_r0_5 = sub_main_0012BB4C(M2C_FIELD(arg0, u8 ***, 0), temp_r6, 0 - M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x1C)(temp_r0_4));
    sub_main_0015EBE0(temp_r0_5, temp_r6);
    if (sub_main_00128E4C(&sp28, 0, temp_r0_5) != temp_r6) {
        goto block_31;
    }
    s32 val = M2C_FIELD(arg0, s32 *, 4);
    const s32 &k = 0x11C5;
    const s32 &k_2 = 0x588ACE;
    const s32 &k_3 = 0x80000;
    const s32 &k_4 = 0x80000;
    {
        const s32 &k_5 = 0x1E;
        const s32 &k_6 = 1;
        s32 val_in_2 = val;
        const s32 &k_7 = 0x19000;
        s32 val_in = val_in_2;
        temp_r4 = sub_main_001FE414(val_in, M2C_FIELD(((s32 *)((s32)data_005F488C)), s32 *, 4), k, k_2, temp_r0_5, temp_r6, (s32) M2C_FIELD(&spA0, s32 *, 4), (s32) M2C_FIELD(&spA0, u16 *, 8), k_3, k_4, k_5, k_6, k_7);
    }
    sub_main_00139DA4(temp_r0_5);
    if (!(var_r5_2 == 0)) {
        M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 4)(var_r5_2);
    }
    if (!((s32)(temp_r4 & 0x80000000) < 0)) {
        sub_main_0036F060(&sp28);
        sub_main_0012B7B4(&spA0);
        return 1;
block_28:
        var_r5 = 3;
        goto block_20;
block_29:
        var_r5 = 6;
        goto block_20;
sw0_5:
        var_r5 = 7;
        goto block_20;
block_31:
        sub_00126174(0, 0, 0);
    }
    sub_main_0036F060(&sp28);
    sub_main_0012B7B4(&spA0);
    return 0;
}
