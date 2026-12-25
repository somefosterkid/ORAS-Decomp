//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00001EA0 sub_DllFieldEventSecretBaseMyBasePc_00001EA0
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


extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001B0(int, int, int, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000003B8(s32, int);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_00000450(...);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000458(s32);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000460(void* dev, u32 i);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000468(void* p, u32 mask, u32 b);
extern "C" s32 *sub_DllFieldEventSecretBaseMyBasePc_00000470(void *, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000478(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000480(s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000488(s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00003938(u8 *, void *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00003ABC(u8 *);













extern s32 data_DllFieldEventSecretBaseMyBasePc_000070AC;
extern s32 sub_DllFieldEventSecretBaseMyBasePc_0000218C;
extern s32 sub_DllFieldEventSecretBaseMyBasePc_00004684;
extern s32 sub_DllFieldEventSecretBaseMyBasePc_000046B0;

extern "C" s32 *sub_DllFieldEventSecretBaseMyBasePc_00001EA0(u8 *arg0) {
    s32 sp0;
    void *sp10_c;
    s32 sp14;
    void *sp14_p;
    s32 *var_r0;
    void *temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_sb;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5_2;
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    temp_r5 = M2C_FIELD((temp_r0 + 0x6C), s32 *, 4);
    {
        u8 * c24_0 = M2C_FIELD(temp_r0, u8 **, 0x6C);
        temp_r4 = M2C_FIELD(c24_0, u8 **, 0x1A0);
    }
    if (temp_r4 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
    sp0 = M2C_FIELD(temp_r4, s32 *, 0x2C);
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x48);
    {
        u8 * c31_0 = M2C_FIELD(temp_r0_2, u8 **, 0x6C);
        temp_r4_2 = M2C_FIELD(c31_0, u8 **, 0x1A0);
    }
    if (temp_r4_2 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    temp_sb = M2C_FIELD(temp_r4_2, s32 *, 0x38);
    temp_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000458(temp_r5);
    sp14_p = sub_DllFieldEventSecretBaseMyBasePc_00000460(temp_r0_3, 1);
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r5_2, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x38);
    M2C_FIELD(temp_r5_2, s32 *, 0x38) = 0;
    void * temp_r0_3_in = temp_r0_3;
    sp10_c = sub_DllFieldEventSecretBaseMyBasePc_00000460(temp_r0_3_in, 1);
    var_r4 = 0;
loop_5:
    if (sub_DllFieldEventSecretBaseMyBasePc_00000468(sp10_c, *((s32 *)((u8 *)(&data_DllFieldEventSecretBaseMyBasePc_000070AC) + (var_r4 * 8))), 0) != 0) {
        temp_r0_4 = M2C_FIELD(temp_r5_2, s32 *, 0x34);
        M2C_FIELD(temp_r5_2, s32 *, 0x38) = 1;
        if (temp_r0_4 != 0) {
            M2C_FIELD(temp_r5_2, s32 *, 0x34) = (s32) (temp_r0_4 - 1);
        }
    } else {
        var_r4 += 1;
        if (var_r4 >= 4U) {
            M2C_FIELD(temp_r5_2, s32 *, 0x34) = 0;
        } else {
            goto loop_5;
        }
    }
    sub_DllFieldEventSecretBaseMyBasePc_00003938(M2C_FIELD(arg0, u8 **, 4), temp_r0_3);
    sub_DllFieldEventSecretBaseMyBasePc_00003ABC(M2C_FIELD(arg0, u8 **, 4));
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 4);
    temp_r4_3 = M2C_FIELD(temp_r0_5, s32 *, 0x74);
    temp_r0_6 = sub_DllFieldEventSecretBaseMyBasePc_00000450(temp_sb, (u16) M2C_FIELD(temp_r0_5, s32 *, 0x2C), (u16) M2C_FIELD(temp_r0_5, s32 *, 0x30), 0);
    if (temp_r0_6 != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000003B8(temp_r4_3, M2C_FIELD(temp_r0_6, u16 *, 4));
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000003B8(temp_r4_3, -1U);
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_00000470(sp14_p, 0x10, 0) != 0) {
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 4);
        sub_DllFieldEventSecretBaseMyBasePc_00000478(sp0, (u16) M2C_FIELD(temp_r0_7, s32 *, 0x2C), (u16) M2C_FIELD(temp_r0_7, s32 *, 0x30), temp_r8);
        if (sub_DllFieldEventSecretBaseMyBasePc_00000480(temp_r8) == 0) {
            if (sub_DllFieldEventSecretBaseMyBasePc_00000488(sp0, temp_r8) == 0) {
                sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
            }
            sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60009, 0, -1, 0);
            var_r0 = &sub_DllFieldEventSecretBaseMyBasePc_000046B0;
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_r0;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003B, 0, -1, 0);
        return &sub_DllFieldEventSecretBaseMyBasePc_00004684;
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_00000470(sp14_p, 0x20, 0) != 0) {
        var_r0 = &sub_DllFieldEventSecretBaseMyBasePc_0000218C;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000470(sp14_p, 0x40, 0);
    if (var_r0 != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003B, 0, -1, 0);
        return &sub_DllFieldEventSecretBaseMyBasePc_00004684;
    }
    return var_r0;
}
