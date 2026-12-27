//! 0x003BC740 sub_main_003BC740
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


extern "C" void sub_main_003B81F4(u8 *);
extern "C" s32 sub_main_003B82E0(u8 *);
extern "C" s32 sub_main_003BD058(void);
extern "C" s32 sub_main_003BD178(...);



//! 0x003BC740 sub_main_003BC740
extern "C" s32 sub_main_003BC740(u8 *arg0) {
    u8 *arg0_s3 = arg0;
    u8 *arg0_s = arg0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r1_2;
    u32 var_r1_3;
    u8 *temp_r0;
    u8 *var_r5;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    if (!(M2C_FIELD(arg0, u8 ***, 0x20) != 0)) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        goto block_40;
    }
    temp_r0 = arg0 + 0x50;
    var_r5 = 0;
    var_r1 = M2C_FIELD(arg0_s3, s32 *, 0x6C) & 1;
    if (!(var_r1 == 0)) {
        var_r1 = 1;
    }
    temp_r0 = arg0_s3 + 0x50;
    var_r5 = 0;
    if (!(var_r1 == 0)) {
        sub_main_003B81F4(temp_r0);
        var_r5 = temp_r0;
    }
    u8 *arg0_s2 = arg0_s3;
    u8 * h1 = arg0_s;
    if (!(M2C_FIELD(arg0_s2, u8 *, 0x4C) == 1)) {
        sub_main_003BD058();
        if ((s32) M2C_FIELD(arg0_s3, s32 *, 0x7C) <= 0) {
            goto block_25;
        }
        temp_r0_2 = M2C_FIELD(arg0_s3, s32 *, 0x78);
        if (!(!temp_r0_2)) {
            var_r0_2 = temp_r0_2 - M2C_FIELD(h1, s32 *, 0x80);
            goto block_26;
        }
        goto block_25;
    }
    sub_main_003BD058();
    if (!((s32) M2C_FIELD(arg0_s, s32 *, 0x7C) <= 0)) {
        temp_r0_3 = M2C_FIELD(arg0_s, s32 *, 0x74);
        if (temp_r0_3 == 0) {
            goto block_14;
        }
        var_r0_3 = temp_r0_3 - M2C_FIELD(arg0_s, s32 *, 0x80);
        goto block_15;
    }
block_14:
    var_r0_3 = 0;
block_15:
    if (!((s32) M2C_FIELD(arg0_s, s32 *, 0x8C) <= 0)) {
        temp_r1 = M2C_FIELD(arg0_s, s32 *, 0x84);
        if (temp_r1 == 0) {
            goto block_18;
        }
        var_r1_2 = temp_r1 - M2C_FIELD(arg0_s, s32 *, 0x90);
        goto block_19;
    }
block_18:
    var_r1_2 = 0;
block_19:
    if (var_r0_3 <= var_r1_2) {
        goto block_41;
    }
    if (var_r0_3 == 0) {
        goto block_41;
    }
    var_r6 = var_r0_3 - M2C_FIELD(arg0_s, s32 *, 0x18);
    sub_main_003BD178(var_r0_3 + M2C_FIELD(arg0_s, s32 *, 0x80));
    M2C_FIELD(arg0_s, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0_s, s32 *, 0x7C) - 1);
    temp_r0_4 = M2C_FIELD(arg0_s, u8 ***, 0x20);
    if (!(M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x24)(temp_r0_4, M2C_FIELD(arg0_s, s32 *, 0x18), var_r6) == 0)) {
        M2C_FIELD(arg0_s, s32 *, 0x1C) = var_r6;
        goto block_24;
    }
    goto block_41;
block_24:
    goto block_35;
block_25:
    var_r0_2 = 0;
block_26:
    if (!((s32) M2C_FIELD(arg0_s, s32 *, 0x8C) <= 0)) {
        temp_r1_2 = M2C_FIELD(arg0_s, s32 *, 0x88);
        if (temp_r1_2 == 0) {
            goto block_29;
        }
        var_r1_3 = temp_r1_2 - M2C_FIELD(arg0_s, s32 *, 0x90);
        goto block_30;
    }
block_29:
    var_r1_3 = 0;
block_30:
    if (var_r0_2 >= var_r1_3) {
        goto block_41;
    }
    if (var_r0_2 == 0) {
        goto block_41;
    }
    var_r6 = (M2C_FIELD(arg0_s, s32 *, 0x1C) - (M2C_FIELD(var_r0_2, s32 *, 0xC) + M2C_FIELD(var_r0_2, s32 *, 8))) - 0x10;
    sub_main_003BD178(var_r0_2 + M2C_FIELD(arg0_s, s32 *, 0x80));
    M2C_FIELD(arg0_s, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0_s, s32 *, 0x7C) - 1);
    temp_r0_5 = M2C_FIELD(arg0_s, u8 ***, 0x20);
    temp_r0_6 = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0x20)(temp_r0_5, M2C_FIELD(arg0_s, s32 *, 0x18), var_r6);
    if (!(temp_r0_6 == 0)) {
        M2C_FIELD(arg0_s, s32 *, 0x18) = temp_r0_6;
        M2C_FIELD((arg0_s + 0x18), s32 *, 4) = var_r6;
        goto block_35;
    }
    goto block_41;
block_35:
    if (!(var_r5 == 0)) {
        goto block_38;
    }
    goto block_39;
block_38:
    sub_main_003B82E0(var_r5);
block_39:
    var_r0 = var_r6;
block_40:
    return var_r0;
block_41:
    var_r6 = M2C_FIELD(arg0_s, s32 *, 0x1C);
    goto block_35;
}
