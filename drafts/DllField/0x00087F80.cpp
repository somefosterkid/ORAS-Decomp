//@flags: fpreg
//! DllField:0x00087F80 sub_DllField_00087F80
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_000840DC(s32, s8, u8 *);
extern "C" s32 sub_DllField_0008BEA4(s32, s8, u8 *);
extern "C" s8 sub_DllField_0008BF88(s32, u8 *, u8 *, s32);



static __forceinline void Step1(s32 arg1_c, s32 temp_r7, s8 temp_r1, u8 *var_r4) {
    if (!((s32) temp_r1 < 0)) {
        sub_DllField_0008BEA4(temp_r7, temp_r1, var_r4 + 0x1D0);
        M2C_FIELD(var_r4, s8 *, 0x526) = -1;
    }
    if (!(arg1_c < 0)) {
        M2C_FIELD(var_r4, s8 *, 0x526) = sub_DllField_0008BF88(temp_r7, var_r4 + 0x1D0, var_r4 + 0x34C, arg1_c);
    }
}
extern "C" void sub_DllField_00087F80(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s8 arg1_d;
    s32 temp_r6;
    s32 temp_r7;
    s8 temp_r1;
    s8 temp_r1_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *var_r4;
    u8 *var_r4_2;
    if (M2C_FIELD(arg0, u8 *, 0x1C0) == 1) {
        goto block_3;
    }
block_1:
    if (M2C_FIELD(arg0, u8 *, 0x1C1) != 1) {
        goto block_15;
    }
    goto block_9;
block_3:
    var_r4 = M2C_FIELD(arg0, u8 **, 0x1C4);
    if (var_r4 == 0) {
        goto block_1;
    }
block_4:
    temp_r0 = M2C_FIELD(var_r4, u8 ***, 0x1BC);
    if (temp_r0 == 0) {
        goto block_15;
    }
    temp_r7 = M2C_FIELD(M2C_FIELD(*temp_r0, u8 **, 0x100), s32 *, 0xB7C);
    if (temp_r7 == 0) {
        goto block_15;
    }
    if (arg1_c < 0) {
        goto block_11;
    }
    if (sub_DllField_000840DC(temp_r7, M2C_FIELD(var_r4, s8 *, 0x526), var_r4 + 0x1D0) == 0) {
        goto block_11;
    }
    goto block_15;
block_9:
    var_r4 = M2C_FIELD(arg0, u8 **, 0x1C8);
    if (var_r4 != 0) {
        goto block_4;
    }
    goto block_15;
block_11:
    M2C_FIELD(var_r4, s8 *, 0x525) = (s8) arg1_c;
    temp_r1 = M2C_FIELD(var_r4, s8 *, 0x526);
    Step1(arg1_c, temp_r7, temp_r1, var_r4);
block_15:
    if (M2C_FIELD(arg0, u8 *, 0x1C0) == 2) {
        goto block_31;
    }
block_16:
    if (M2C_FIELD(arg0, u8 *, 0x1C1) != 2) {
        goto block_30;
    }
    var_r4_2 = M2C_FIELD(arg0, u8 **, 0x1C8);
    if (var_r4_2 == 0) {
        goto block_30;
    }
block_18:
    if (var_r4_2 == (u8 *)-0x1F4) {
        goto block_30;
    }
    temp_r0_2 = M2C_FIELD(var_r4_2, u8 ***, 0x1B8);
    arg1_d = arg1_c;
    if (!(temp_r0_2 == 0)) {
        if (M2C_FIELD(var_r4_2, u8 *, 0x1F8) == 2) {
            goto block_22;
        }
        goto block_23;
    }
block_22:
    goto block_30;
block_23:
    temp_r6 = M2C_FIELD(M2C_FIELD(*temp_r0_2, u8 **, 0x100), s32 *, 0xB7C);
    if (!(temp_r6 == 0)) {
        if (!(arg1_d < 0)) {
            if (sub_DllField_000840DC(temp_r6, M2C_FIELD(var_r4_2, s8 *, 0x2E6), M2C_FIELD(var_r4_2, u8 **, 0x1FC)) != 0) {
                goto block_30;
            }
        }
        M2C_FIELD(var_r4_2, s8 *, 0x2E5) = (s8) arg1_d;
        temp_r1_2 = M2C_FIELD(var_r4_2, s8 *, 0x2E6);
        if (!((s32) temp_r1_2 < 0)) {
            sub_DllField_0008BEA4(temp_r6, temp_r1_2, M2C_FIELD(var_r4_2, u8 **, 0x1FC));
            M2C_FIELD(var_r4_2, s8 *, 0x2E6) = -1;
        }
        if (arg1_d < 0) {
            goto block_30;
        }
        M2C_FIELD(var_r4_2, s8 *, 0x2E6) = sub_DllField_0008BF88(temp_r6, M2C_FIELD(var_r4_2, u8 **, 0x1FC), M2C_FIELD(var_r4_2, u8 **, 0x208), arg1_d);
    }
block_30:
    return;
block_31:
    var_r4_2 = M2C_FIELD(arg0, u8 **, 0x1C4);
    if (var_r4_2 != 0) {
        goto block_18;
    }
    goto block_16;
}
