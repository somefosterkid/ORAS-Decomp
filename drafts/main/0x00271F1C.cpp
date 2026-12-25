//! 0x00271F1C sub_main_00271F1C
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


extern "C" s32 sub_main_00171F48(void);
extern "C" s32 **sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" s32 sub_main_0018E458(...);
extern "C" s32 **sub_main_0020BDA0(s32 **, int);
extern "C" s32 **sub_main_00218E30(s32 **, int);
extern "C" s16 sub_main_00257868(...);
extern "C" s32 **sub_main_0027A7D8(s32 **, int);
extern "C" s32 sub_main_002AF43C(...);









extern s32 data_005991CC;
extern s32 data_0059A0B4;
extern s32 data_005D5AD4;
extern s32 data_005D6D9C;
extern s32 data_0060EF28;
extern s32 data_006699D4;
extern s32 data_00669AF4;
extern s32 data_00669B30;
extern s32 data_00687CC4;

extern "C" void sub_main_00271F1C(void) {
    s32 sp0[3];
    s32 **temp_r0_12;
    s32 **temp_r0_4;
    s32 **var_r0;
    s32 **var_r0_10;
    s32 **var_r0_13;
    s32 **var_r0_4;
    s32 **var_r0_7;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_hi_3;
    s32 var_hi_4;
    s32 var_hi_5;
    u32 *var_r0_12;
    u32 *var_r0_15;
    u32 *var_r0_3;
    u32 *var_r0_6;
    u32 *var_r0_9;
    u32 temp_r0_7;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r4_5;
    u8 **var_r0_11;
    u8 **var_r0_14;
    u8 **var_r0_2;
    u8 **var_r0_5;
    u8 **var_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;

    sub_main_00171F48();
    M2C_FIELD(&data_0060EF28, s32 *, 0x18) = 2;
    var_r0 = sub_main_0018490C(0x34);
    if (var_r0 != 0) {
        var_r0 = sub_main_0020BDA0(var_r0, 2);
    }
    M2C_FIELD(*var_r0, s32 (**)(s32 **, s32), 0xC)(var_r0, 0);
    temp_r0 = sub_main_00171F48();
    if (temp_r0 != 0) {
        var_r0_2 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0 * 4);
    } else {
        var_r0_2 = (u8 **) (&data_006699D4 + 0xC);
    }
    temp_r5 = *var_r0_2;
    temp_r0_2 = sub_main_00171F48();
    temp_r0_2_c = temp_r0_2;
    if (temp_r0_2_c != 0) {
        var_r0_3 = M2C_FIELD(&data_00687CC4, u32 * *, 8) + (temp_r0_2_c * 4);
    } else {
        var_r0_3 = (u32 *)(&data_00687CC4 + 0xC);
    }
    temp_r1 = M2C_FIELD(temp_r5, u32 *, 0);
    var_r4 = *var_r0_3;
    if (temp_r1 > var_r4) {
        do {
            temp_r2 = *(s32 *)(M2C_FIELD(temp_r5, s32 *, 4) + (var_r4 * 4));
            var_hi = temp_r2 > 0U;
            if (temp_r2 != 0) {
                var_r4 += 1;
                var_hi = temp_r1 > var_r4;
            }
        } while (var_hi);
    }
    temp_r0_3 = sub_main_00171F48();
    if (temp_r0_3 != 0) {
        *(s32 *)(M2C_FIELD(&data_00687CC4, s32 *, 8) + (temp_r0_3 * 4)) = var_r4;
    } else {
        M2C_FIELD(&data_00687CC4, u32 *, 0xC) = var_r4;
    }
    sub_main_00171F48();
    M2C_FIELD(&data_0060EF28, s32 *, 0x28) = 3;
    var_r0_4 = sub_main_0018490C(0x34);
    if (var_r0_4 != 0) {
        temp_r0_4 = sub_main_0020BDA0(var_r0_4, 3);
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D5AD4;
        M2C_FIELD(temp_r0_4, s16 *, 0x32) = sub_main_00257868(sub_main_0018E458(sp0, &data_0059A0B4), (u8) M2C_FIELD(&data_0060EF28, s32 *, 0x28));
        sub_main_0018627C(sp0);
        var_r0_4 = temp_r0_4;
    }
    M2C_FIELD(*var_r0_4, s32 (**)(s32 **, s32), 0xC)(var_r0_4, 0);
    temp_r0_5 = sub_main_00171F48();
    if (temp_r0_5 != 0) {
        var_r0_5 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0_5 * 4);
    } else {
        var_r0_5 = (u8 **) (&data_006699D4 + 0xC);
    }
    temp_r5_2 = *var_r0_5;
    temp_r0_6 = sub_main_00171F48();
    temp_r2_2 = M2C_FIELD(temp_r5_2, u32 *, 0);
    if (temp_r0_6 != 0) {
        var_r0_6 = M2C_FIELD(&data_00687CC4, u32 * *, 8) + (temp_r0_6 * 4);
    } else {
        var_r0_6 = (u32 *)(&data_00687CC4 + 0xC);
    }
    var_r4_2 = *var_r0_6;
    if (temp_r2_2 > var_r4_2) {
        do {
            temp_r0_7 = *(s32 *)(M2C_FIELD(temp_r5_2, s32 *, 4) + (var_r4_2 * 4));
            var_hi_2 = temp_r0_7 > 0U;
            if (temp_r0_7 != 0) {
                var_r4_2 += 1;
                var_hi_2 = temp_r2_2 > var_r4_2;
            }
        } while (var_hi_2);
    }
    temp_r0_8 = sub_main_00171F48();
    if (temp_r0_8 != 0) {
        *(s32 *)(M2C_FIELD(&data_00687CC4, s32 *, 8) + (temp_r0_8 * 4)) = var_r4_2;
    } else {
        M2C_FIELD(&data_00687CC4, u32 *, 0xC) = var_r4_2;
    }
    sub_main_00171F48();
    M2C_FIELD(&data_0060EF28, s32 *, 0x24) = 4;
    var_r0_7 = sub_main_0018490C(0x3C);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_00218E30(var_r0_7, 4);
    }
    M2C_FIELD(*var_r0_7, s32 (**)(s32 **, s32), 0xC)(var_r0_7, 0);
    temp_r0_9 = sub_main_00171F48();
    if (temp_r0_9 != 0) {
        var_r0_8 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0_9 * 4);
    } else {
        var_r0_8 = (u8 **) (&data_006699D4 + 0xC);
    }
    temp_r5_3 = *var_r0_8;
    temp_r0_10 = sub_main_00171F48();
    temp_r2_3 = M2C_FIELD(temp_r5_3, u32 *, 0);
    if (temp_r0_10 != 0) {
        var_r0_9 = M2C_FIELD(&data_00687CC4, u32 * *, 8) + (temp_r0_10 * 4);
    } else {
        var_r0_9 = (u32 *)(&data_00687CC4 + 0xC);
    }
    var_r4_3 = *var_r0_9;
    if (temp_r2_3 > var_r4_3) {
        do {
            temp_r1_2 = *(s32 *)(M2C_FIELD(temp_r5_3, s32 *, 4) + (var_r4_3 * 4));
            var_hi_3 = temp_r1_2 > 0U;
            if (temp_r1_2 != 0) {
                var_r4_3 += 1;
                var_hi_3 = temp_r2_3 > var_r4_3;
            }
        } while (var_hi_3);
    }
    temp_r0_11 = sub_main_00171F48();
    if (temp_r0_11 != 0) {
        *(s32 *)(M2C_FIELD(&data_00687CC4, s32 *, 8) + (temp_r0_11 * 4)) = var_r4_3;
    } else {
        M2C_FIELD(&data_00687CC4, u32 *, 0xC) = var_r4_3;
    }
    sub_main_00171F48();
    M2C_FIELD(&data_0060EF28, s32 *, 0x1C) = 5;
    var_r0_10 = sub_main_0018490C(0x34);
    if (var_r0_10 != 0) {
        temp_r0_12 = sub_main_0020BDA0(var_r0_10, 5);
        M2C_FIELD(temp_r0_12, s32 **, 0) = &data_005D6D9C;
        M2C_FIELD(temp_r0_12, s16 *, 0x32) = sub_main_00257868(sub_main_0018E458(sp0, &data_005991CC), (u8) M2C_FIELD(&data_0060EF28, s32 *, 0x1C));
        sub_main_0018627C(sp0);
        var_r0_10 = temp_r0_12;
    }
    M2C_FIELD(*var_r0_10, s32 (**)(s32 **, s32), 0xC)(var_r0_10, 0);
    temp_r0_13 = sub_main_00171F48();
    if (temp_r0_13 != 0) {
        var_r0_11 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0_13 * 4);
    } else {
        var_r0_11 = (u8 **) (&data_006699D4 + 0xC);
    }
    temp_r5_4 = *var_r0_11;
    temp_r0_14 = sub_main_00171F48();
    temp_r2_4 = M2C_FIELD(temp_r5_4, u32 *, 0);
    if (temp_r0_14 != 0) {
        var_r0_12 = M2C_FIELD(&data_00687CC4, u32 * *, 8) + (temp_r0_14 * 4);
    } else {
        var_r0_12 = (u32 *)(&data_00687CC4 + 0xC);
    }
    var_r4_4 = *var_r0_12;
    if (temp_r2_4 > var_r4_4) {
        do {
            temp_r1_3 = *(s32 *)(M2C_FIELD(temp_r5_4, s32 *, 4) + (var_r4_4 * 4));
            var_hi_4 = temp_r1_3 > 0U;
            if (temp_r1_3 != 0) {
                var_r4_4 += 1;
                var_hi_4 = temp_r2_4 > var_r4_4;
            }
        } while (var_hi_4);
    }
    temp_r0_15 = sub_main_00171F48();
    if (temp_r0_15 != 0) {
        *(s32 *)(M2C_FIELD(&data_00687CC4, s32 *, 8) + (temp_r0_15 * 4)) = var_r4_4;
    } else {
        M2C_FIELD(&data_00687CC4, u32 *, 0xC) = var_r4_4;
    }
    sub_main_00171F48();
    M2C_FIELD(&data_0060EF28, s32 *, 0x20) = 6;
    var_r0_13 = sub_main_0018490C(0x3C);
    if (var_r0_13 != 0) {
        var_r0_13 = sub_main_0027A7D8(var_r0_13, 6);
    }
    M2C_FIELD(*var_r0_13, s32 (**)(s32 **, s32), 0xC)(var_r0_13, 0);
    temp_r0_16 = sub_main_00171F48();
    if (temp_r0_16 != 0) {
        var_r0_14 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0_16 * 4);
    } else {
        var_r0_14 = (u8 **) (&data_006699D4 + 0xC);
    }
    temp_r5_5 = *var_r0_14;
    temp_r0_17 = sub_main_00171F48();
    s32 temp_r0_17_s = temp_r0_17;
    temp_r2_5 = M2C_FIELD(temp_r5_5, u32 *, 0);
    if (temp_r0_17 != 0) {
        var_r0_15 = M2C_FIELD(&data_00687CC4, u32 * *, 8) + (temp_r0_17_s * 4);
    } else {
        var_r0_15 = (u32 *)(&data_00687CC4 + 0xC);
    }
    var_r4_5 = *var_r0_15;
    if (temp_r2_5 > var_r4_5) {
        do {
            temp_r1_4 = *(s32 *)(M2C_FIELD(temp_r5_5, s32 *, 4) + (var_r4_5 * 4));
            var_hi_5 = temp_r1_4 > 0U;
            if (temp_r1_4 != 0) {
                var_r4_5 += 1;
                var_hi_5 = temp_r2_5 > var_r4_5;
            }
        } while (var_hi_5);
    }
    temp_r0_18 = sub_main_00171F48();
    if (temp_r0_18 != 0) {
        *(s32 *)(M2C_FIELD(&data_00687CC4, s32 *, 8) + (temp_r0_18 * 4)) = var_r4_5;
    } else {
        M2C_FIELD(&data_00687CC4, u32 *, 0xC) = var_r4_5;
    }
    sub_main_002AF43C(&data_00669AF4, M2C_FIELD(&data_0060EF28, s32 *, 0x20));
    sub_main_002AF43C(&data_00669B30, M2C_FIELD(&data_0060EF28, s32 *, 0x24));
}
