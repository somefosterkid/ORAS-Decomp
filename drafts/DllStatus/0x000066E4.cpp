//@flags: fpreg
//! DllStatus:0x000066E4 sub_DllStatus_000066E4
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllStatus_000001C0(...);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000330(const void *, int);
extern "C" void *sub_DllStatus_00000348(...);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_00000358(...);
extern "C" s32 sub_DllStatus_00000368(void *, int, int, int, s32, int, int, s32, s32);
extern "C" s32 sub_DllStatus_00000378(...);
extern "C" s32 sub_DllStatus_000003A8(...);
extern "C" s32 sub_DllStatus_00000648(s32, int, const void *);
extern "C" s32 sub_DllStatus_00000650(const void *);
extern "C" u32 sub_DllStatus_00000658(const void *);
extern "C" s32 sub_DllStatus_00000660(const void *);
extern "C" s32 sub_DllStatus_00000668(const void *);
extern "C" s32 sub_DllStatus_00000670(const void *);
extern "C" s32 sub_DllStatus_00000678(const void*);
extern "C" s32 sub_DllStatus_00000680(s32, int, s32, int);
extern "C" s32 sub_DllStatus_00000688(const void *);
extern "C" s32 sub_DllStatus_00000690(const void *);
extern "C" s32 sub_DllStatus_00000698(const void *);
extern "C" s32 sub_DllStatus_000006A0(const void *);
extern "C" s32 sub_DllStatus_000006A8(...);























extern s32 data_DllStatus_00010C04;
extern s32 data_DllStatus_00015530;
extern "C" s32 sub_DllStatus_00000388(void *, s32, s32, f32);
extern "C" void sub_DllStatus_000066E4(u8 *arg0, const void *arg1) {
    s32 temp_r0;
    void *temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_4;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 var_r3;
    u32 temp_r6;
    temp_r5 = sub_DllStatus_00000330(arg1, 2);
    sub_DllStatus_00000648(M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x20), 0, arg1);
    sub_DllStatus_00000378(sub_DllStatus_00000348(arg0 + 8), 0, 0, 0x2C);
    temp_r0 = sub_DllStatus_00000650(arg1);
    if (temp_r0 == 0) {
        goto block_7;
    }
    if (temp_r0 == 1) {
        goto block_8;
    }
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 2, 0);
block_3:
    if (temp_r5 == 0) {
        goto block_9;
    }
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 6, 0);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 4, 0);
block_5:
    temp_r6 = sub_DllStatus_00000658(arg1);
    sub_DllStatus_000003A8(sub_DllStatus_00000348(arg0 + 8), 0, 0, 0);
    sub_DllStatus_000003A8(sub_DllStatus_00000348(arg0 + 8), 0, 1, 0);
    sub_DllStatus_000003A8(sub_DllStatus_00000348(arg0 + 8), 0, 2, 0);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xA, 0);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xC, 0);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xE, 0);
    if (!(sub_DllStatus_00000660(arg1) & ~temp_r5)) {
        goto block_10;
    }
    sub_DllStatus_00000358(sub_DllStatus_00000348(arg0 + 8), 0, 1, 1, 1);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xC, 1);
    goto block_14;
block_7:
    sub_DllStatus_000001C0(sub_DllStatus_00000348(arg0 + 8), 0, 2, 4);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 2, 1);
    goto block_3;
block_8:
    sub_DllStatus_000001C0(sub_DllStatus_00000348(arg0 + 8), 0, 2, 5);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 2, 1);
    goto block_3;
block_9:
    temp_r6_2 = sub_DllStatus_00000668(arg1);
    temp_r0_2 = sub_DllStatus_00000348(arg0 + 8);
    sub_DllStatus_00000368(temp_r0_2, 0, 6, 0x1E, temp_r6_2, 3, 0, 0, 1);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 6, 1);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 4, 1);
    goto block_5;
block_10:
    if (!(temp_r6 == 0)) {
        if (temp_r5 == 0) {
            goto block_19;
        }
    }
    if (!(sub_DllStatus_00000670(arg1) == 0)) {
        sub_DllStatus_00000358(sub_DllStatus_00000348(arg0 + 8), 0, 2, 1, 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xE, 1);
    }
block_14:
    temp_r0_3 = sub_DllStatus_00000678(arg1);
    sub_DllStatus_00000680(M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x20), 0, temp_r0_3, 1);
    sub_DllStatus_00000378(sub_DllStatus_00000348(arg0 + 8), 0, 8, 0x2E);
    temp_r0_4 = sub_DllStatus_00000348(arg0 + 8);
    if (!(temp_r0_3 == 0)) {
        var_r3 = 1;
        goto block_17;
    }
    var_r3 = 0;
block_17:
    sub_DllStatus_00000350(temp_r0_4, 0, 0x40, var_r3);
    temp_r6_3 = sub_DllStatus_00000688(arg1) & ~temp_r5;
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0x1E, temp_r6_3);
    if (sub_DllStatus_00000670(arg1) != 0) {
        goto block_22;
    }
    goto block_20;
block_19:
    sub_DllStatus_00000358(sub_DllStatus_00000348(arg0 + 8), 0, 0, 1, 1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(arg0 + 8), 0, 0, (f32) temp_r6);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0xA, 1);
    goto block_14;
block_20:
    if (!(sub_DllStatus_00000690(arg1) == 0)) {
        sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0x1C, 1);
        goto block_23;
    }
block_22:
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0x1C, 0);
block_23:
    temp_r6_4 = sub_DllStatus_00000698(arg1);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0 + 8), 0, 0x42, temp_r6_4 & ~temp_r5);
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllStatus_000006A0(arg1);
    sub_DllStatus_000006A8((u8) M2C_FIELD(arg0, s32 *, 0x44), sub_DllStatus_00000200(arg0 + 8, 0), &data_DllStatus_00010C04);
    return;
}
