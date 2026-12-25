//! 0x001858AC sub_main_001858AC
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


extern "C" s32 **sub_main_00184910(u32 size);
extern "C" s32 sub_main_00186384(void);
extern "C" s32 sub_main_0018B1A0(...);



extern s32 data_005D4DA0;
extern s32 data_005D57A8;
extern s32 data_005D61B0;
extern s32 data_005D61DC;
extern s32 data_005D7ACC;

extern "C" u8 *sub_main_001858AC(u8 *arg0) {
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_5;
    s32 **temp_r0_7;
    s32 **temp_r1_3;
    s32 **var_r0;
    s32 temp_r0_6;
    s32 var_r1;
    s32 var_r6;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 temp_r2_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    M2C_FIELD(arg0, s32 **, 0) = &data_005D7ACC;
    temp_r0 = arg0 + 4;
    M2C_FIELD(arg0, s32 ***, 4) = 0;
    M2C_FIELD(temp_r0, s32 ***, 4) = 0;
    M2C_FIELD(temp_r0, s32 ***, 8) = 0;
    var_r0 = sub_main_00184910(0x80);
    var_r1 = 2;
    M2C_FIELD(arg0, s32 ***, 4) = var_r0;
    if (2 != 0) {
        do {
            if (var_r0 != 0) {
                *var_r0 = 0;
            }
            var_r1 -= 1;
            var_r0 += 4;
        } while (var_r1 != 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 ***, 4);
    temp_r5 = temp_r0 - 4;
    M2C_FIELD(temp_r0, s32 ***, 8) = (s32 **) (temp_r0_2 + 0x80);
    M2C_FIELD(temp_r0, s32 ***, 4) = (s32 **) (temp_r0_2 + 8);
    temp_r0_3 = sub_main_00184910(4);
    if (temp_r0_3 != 0) {
        *temp_r0_3 = &data_005D61B0;
    }
    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 ***, 0) = temp_r0_3;
    temp_r0_4 = sub_main_00184910(0xA00);
    if (temp_r0_4 == 0) {
        var_r6 = 0;
    } else {
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D61DC;
        temp_r0_5 = temp_r0_4 + 4;
        M2C_FIELD(temp_r0_5, s32 *, 0x9C8) = 0x9908B0DF;
        M2C_FIELD(temp_r0_4, s32 *, 4) = 1;
        M2C_FIELD(temp_r0_5, u32 *, 0x9C0) = 1U;
        M2C_FIELD((temp_r0_5 + 0x9C0), s32 *, 4) = 0;
        do {
            temp_r2_2 = M2C_FIELD(temp_r0_5, u32 *, 0x9C0);
            M2C_FIELD(&temp_r0_5[temp_r2_2], s32 **, 0) = (s32 *) (M2C_FIELD(&temp_r0_5[temp_r2_2], s32 *, -4) * 0x10DCD);
            temp_r2 = M2C_FIELD(temp_r0_5, u32 *, 0x9C0) + 1;
            M2C_FIELD(temp_r0_5, u32 *, 0x9C0) = temp_r2;
        } while (temp_r2 < 0x270U);
        temp_r0_6 = sub_main_0018B1A0(temp_r0_4 + 0x804 + 0x1CC, 1);
        var_r6 = temp_r0_6 - 0x9D0;
        temp_r4 = (u8 *) ((temp_r0_6 - 0x800) - 0x1CC);
        M2C_FIELD(temp_r4, s32 *, 0) = sub_main_00186384();
        M2C_FIELD(temp_r4, u32 *, 0x9C0) = 1U;
        do {
            temp_r1_2 = M2C_FIELD(temp_r4, u32 *, 0x9C0);
            *(temp_r4 + (temp_r1_2 * 4)) = M2C_FIELD((temp_r4 + (temp_r1_2 * 4)), s32 *, -4) * 0x10DCD;
            temp_r1 = M2C_FIELD(temp_r4, u32 *, 0x9C0) + 1;
            M2C_FIELD(temp_r4, u32 *, 0x9C0) = temp_r1;
        } while (temp_r1 < 0x270U);
    }
    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 4) = var_r6;
    temp_r0_7 = sub_main_00184910(0x38);
    if (temp_r0_7 != 0) {
        M2C_FIELD(temp_r0_7, s32 **, 0) = &data_005D57A8;
        M2C_FIELD(temp_r0_7, s32 **, 4) = &data_005D4DA0;
        M2C_FIELD((temp_r0_7 + 4), s32 *, 4) = 0;
        temp_r1_3 = temp_r0_7 + 0x20;
        M2C_FIELD(temp_r0_7, s32 *, 0x28) = 0;
        M2C_FIELD((temp_r0_7 + 0x28), s32 *, 4) = 0;
        M2C_FIELD(temp_r1_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1_3, s32 *, 0x14) = 0;
    }
    M2C_FIELD(temp_r5, s32 ***, 0x10) = temp_r0_7;
    return temp_r5;
}
