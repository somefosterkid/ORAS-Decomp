//! 0x004671DC sub_main_004671DC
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004675E4(u8 *, u16, u8, s8, int);
extern "C" s32 sub_main_00467900(u8 *, u16, u8, s8, int);
extern "C" s32 sub_main_00467BF4(u8 *, u16, s32);
extern "C" s32 sub_main_004EB40C(u8 *, u16, int);
extern "C" s32 sub_main_004EB490(u8 *, u16);








static __forceinline bool Ask1(u16 temp_r5) {
    if (!(((temp_r5 - 0x100) - 0x47) == 0)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_004671DC(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 arg2_l = arg2;
    u8 *arg0_c = arg0;
    s32 var_r2;
    s32 temp_sb;
    s8 temp_r4;
    u16 temp_r0;
    u16 temp_r1_2;
    u16 temp_r5;
    u32 var_sl;
    u8 temp_r7;
    u8 temp_r8;
    u8 *temp_r0_2;
    u8 *temp_r1;
    var_sl = arg2_l;
    u8 * h5 = arg0_c;
    if (!(M2C_FIELD(h5, s32 *, 4) == 0x2F120F17)) {
        sub_main_0011F074(0, 0, 0);
    }
    if (M2C_FIELD(arg1, u8 *, 5) != 0) {
        goto block_35;
    }
    {
        u16 rc = M2C_FIELD(arg1, u16 *, 0);
        temp_r5 = rc;
    }
    u8 h8 = M2C_FIELD(arg0, u8 *, 3);
    u8 * h2 = arg1;
    u8 * h3 = h2;
    u32 h10 = M2C_FIELD(h3, s32 *, 8);
    temp_sb = h10;
    {
        u8 rc = M2C_FIELD(h3, u8 *, 2);
        temp_r7 = rc;
    }
    temp_r8 = h8;
    temp_r4 = M2C_FIELD(h3, s8 *, 4);
    if (temp_r5 == 0) {
        goto block_33;
    }
    if ((u32) temp_r5 > 0x2D1U) {
        goto block_33;
    }
    u16 h0 = temp_r5;
    u8 * h6 = arg0_c;
    s32 h11 = sub_main_004EB490(h6, temp_r5);
    if (!(h11 != 0)) {
        u16 h7 = h0;
        u8 h12 = temp_r8;
        sub_main_004675E4(h6, h7, h12, temp_r4, (s32) temp_r7);
    }
    u8 temp_r8_c = temp_r8;
    u16 h1 = temp_r5;
    if (!Ask1(temp_r5)) {
        if (sub_main_004EB40C(arg0_c, h1, 0) != 0) {
            goto block_10;
        }
        M2C_FIELD(arg0_c, s32 *, 0x684) = temp_sb;
    }
block_10:
    if (!(temp_r5 != 0x19)) {
        if (temp_r7 != 0) {
            goto block_20;
        }
    }
    if (!(temp_r8_c == 0)) {
        if (temp_r8_c == 1) {
            goto block_27;
        }
        if (temp_r4 == 0) {
            goto block_18;
        }
        goto block_17;
    }
    if (temp_r4 == 0) {
        goto block_18;
    }
block_17:
    var_r2 = 2;
    goto block_19;
block_18:
    var_r2 = 0;
block_19:
    sub_main_00467BF4(arg0_c, temp_r5, var_r2);
block_20:
    sub_main_00467900(arg0_c, temp_r5, temp_r8_c, temp_r4, (s32) temp_r7);
    if (!(var_sl > 8U)) {
        if (var_sl == 6) {
            goto block_26;
        }
        if (var_sl == 0) {
            goto block_26;
        }
        if (!(var_sl < 7U)) {
            var_sl -= 1;
        }
        temp_r0 = (((temp_r5 - 1) * 7) + var_sl) - 1;
        temp_r1 = arg0_c + 0x400 + 4;
        if ((u32) (temp_r0 >> 3) < 0x280U) {
            goto block_31;
        }
    }
block_26:
    sub_00126174(0, 0, 0);
    goto block_32;
block_27:
    if (!(temp_r4 == 0)) {
        var_r2 = 3;
        goto block_30;
    }
    var_r2 = 1;
block_30:
    goto block_19;
block_31:
    *(temp_r1 + (temp_r0 >> 3)) = *(temp_r1 + (temp_r0 >> 3)) | (1 << (temp_r0 & 7));
block_32:
    temp_r1_2 = temp_r5 - 1;
    temp_r0_2 = arg0_c + 0xC;
    if ((u32) (temp_r1_2 >> 3) < 0x60U) {
        goto block_34;
    }
block_33:
    sub_main_0014EA9C(0, 0, 0);
    return;
block_34:
    s32 h4 = 1 << (temp_r1_2 & 7);
    u8 h9 = *(temp_r0_2 + (temp_r1_2 >> 3));
    *(temp_r0_2 + (temp_r1_2 >> 3)) = h9 | (h4);
block_35:
    return;
}
