//@flags: fpregNoai
//! 0x0039CEC8 sub_main_0039CEC8
#include "types.h"

// kept for its caller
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



extern "C" void sub_main_0031C77C(u8 *arg0) {
    u8 **temp_r5;
    u8 **temp_r5_c;
    u8 **temp_r0_2;
    u8 **var_r4;
    u8 *temp_r0;

    var_r4 = M2C_FIELD(arg0, u8 ***, 0x18);
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x1C);
    temp_r5_c = temp_r5;
    if (var_r4 != temp_r5_c) {
        do {
            temp_r0 = *var_r4;
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
                sub_main_0031C77C(*var_r4);
                *var_r4 = 0;
            }
            var_r4 += 1;
        } while (var_r4 != temp_r5_c);
    }
    (*M2C_FIELD(arg0, s32 (***)(u8 *), 0))(arg0);
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 4);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_2, arg0);
}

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_003A00AC(u8 *);



static __forceinline void Step1(u8 *temp_r0_4, u8 *temp_r0_5) {
    u8 **temp_r5;
    u8 **temp_r0_6;
    u8 **var_r4;
    var_r4 = M2C_FIELD(temp_r0_4, u8 ***, 0x18);
        temp_r5 = (u8 **) (M2C_FIELD(temp_r0_4, s32 *, 0x1C));
        if (var_r4 != temp_r5) {
            do {
                temp_r0_5 = *var_r4;
                if (temp_r0_5 != 0) {
                    M2C_FIELD(temp_r0_5, s32 *, 0xC) = 0;
                    sub_main_0031C77C(*var_r4);
                    *var_r4 = 0;
                }
                var_r4 = (u8 **)((u8 *)(var_r4) + 4);
            } while (var_r4 != temp_r5);
        }
        (*M2C_FIELD(temp_r0_4, s32 (***)(u8 *), 0))(temp_r0_4);
        temp_r0_6 = M2C_FIELD(temp_r0_4, u8 ***, 4);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_6, temp_r0_4);
}
extern "C" void sub_main_0039CEC8(u8 *arg0) {
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x8C);
    if (temp_r4 != 0) {
        {
            s32 *at_0 = &M2C_FIELD(temp_r4, s32 *, 8);
            { s32 *g_4 = &M2C_FIELD(temp_r4, s32 *, 4); *at_0 = (s32) (*g_4); }
}
        temp_r0 = M2C_FIELD(temp_r4, u8 ***, 0);
        if ((temp_r0 != 0) && (M2C_FIELD(temp_r4, s32 *, 4) != 0)) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 0xC)(temp_r0, M2C_FIELD(temp_r4, s32 *, 4));
        }
        _ZdlPv(temp_r4);
        M2C_FIELD(arg0, u8 **, 0x8C) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x88);
    if (temp_r4_2 != 0) {
        {
            s32 *at_1 = &M2C_FIELD(temp_r4_2, s32 *, 8);
            { s32 *g_4 = &M2C_FIELD(temp_r4_2, s32 *, 4); *at_1 = (s32) (*g_4); }
}
        temp_r0_2 = M2C_FIELD(temp_r4_2, u8 ***, 0);
        if ((temp_r0_2 != 0) && (M2C_FIELD(temp_r4_2, s32 *, 4) != 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 0xC)(temp_r0_2, M2C_FIELD(temp_r4_2, s32 *, 4));
        }
        _ZdlPv(temp_r4_2);
        M2C_FIELD(arg0, u8 **, 0x88) = 0;
    }
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x84);
    if (temp_r4_3 != 0) {
        {
            s32 *at_2 = &M2C_FIELD(temp_r4_3, s32 *, 8);
            { s32 *g_4 = &M2C_FIELD(temp_r4_3, s32 *, 4); *at_2 = (s32) (*g_4); }
        }
        temp_r0_3 = M2C_FIELD(temp_r4_3, u8 ***, 0);
        if ((temp_r0_3 != 0) && (M2C_FIELD(temp_r4_3, s32 *, 4) != 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 0xC)(temp_r0_3, M2C_FIELD(temp_r4_3, s32 *, 4));
        }
        _ZdlPv(temp_r4_3);
        M2C_FIELD(arg0, u8 **, 0x84) = 0;
    }
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x24)(arg0);
    if (temp_r0_4 != 0) {
        Step1(temp_r0_4, temp_r0_5);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    sub_main_003A00AC(arg0);
}
