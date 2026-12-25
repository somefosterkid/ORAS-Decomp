//@flags: fpregNoai
//! 0x00334588 sub_main_00334588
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_003031FE(...);


extern s32 data_0062C424;
extern s32 data_00695ED8;

extern "C" s32 *sub_main_00188224(void) {
    u8 *temp_r1;

    if (!(data_0062C424 & 1) && (sub_main_003031FE(&data_0062C424) != 0)) {
        temp_r1 = (u8 *) ((u8 *)&data_00695ED8 + 4);
        M2C_FIELD(&data_00695ED8, u8 **, 4) = temp_r1;
        M2C_FIELD(&data_00695ED8, s32 *, 0) = 0;
        M2C_FIELD(&data_00695ED8, u8 **, 8) = temp_r1;
        sub_00126174(&data_0062C424);
    }
    return &data_00695ED8;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_001242E0(u8 *);
extern "C" void sub_main_0017040C(u8 *);
extern "C" s32 sub_main_001753A4(void);
extern "C" s32 sub_main_0017A820(...);
extern "C" s32 sub_main_0017A868(s32, s32, u8 *);
extern "C" s32 sub_main_0018CC74(...);
extern "C" s32 sub_main_0018F360(u8 *);
extern "C" s32 sub_main_0018F378(u8 *);
extern "C" s32 sub_main_0032AAD4(s32, s32);
extern "C" s32 sub_main_00333FD0(u8 *);










extern "C" void sub_main_00334588(u8 *arg0) {
    s32 temp_r6;
    s32 temp_r6_c2;
    u8 *temp_r0;
    u8 *temp_r5;
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
    if (M2C_FIELD(arg0, u8 *, 0xA2) != 0) {
        sub_main_0018CC74(sub_main_001753A4(), arg0 + 0x50);
        M2C_FIELD(arg0, u8 *, 0xA2) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        M2C_FIELD(arg0, u8 *, 0xD) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        sub_main_0017A820(sub_main_00188224(), arg0 + 0x44);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x9C);
        if ((temp_r0 != 0) && ((M2C_FIELD(temp_r0, u8 *, 0x131) == 0) || (sub_main_00333FD0(arg0), sub_main_0018F378(M2C_FIELD(arg0, u8 **, 0x9C)), (M2C_FIELD(arg0, u8 **, 0x9C) != 0)))) {
            sub_main_0018F360(M2C_FIELD(arg0, u8 **, 0x9C));
            M2C_FIELD(arg0, u8 **, 0x9C) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA1) != 0) {
        sub_main_0017040C(arg0);
        M2C_FIELD(arg0, u8 *, 0xA1) = 0U;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xA8);
    if (temp_r5 != 0) {
        temp_r6 = M2C_FIELD(arg0, s32 *, 0xA4);
        temp_r6_c2 = temp_r6;
        {
            if (sub_main_001242E0(temp_r5 + 0xC) != 0) {
                if (M2C_FIELD(temp_r5, s32 *, 0x3C) != 0) {
                    sub_main_0032AAD4(M2C_FIELD(temp_r5, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x3C));
                }
                {
                    s32 ha = temp_r6_c2 + 0x14;
                    s32 val = 0x18;
                    sub_main_0017A868(ha, temp_r6_c2 + val, temp_r5 + 0x44);
                }
            } else {
                s32 temp_r6_c2_in = temp_r6_c2;
                u8 * val_2 = temp_r5 + 0x20;
                sub_main_0017A868(temp_r6_c2_in + 0x44, temp_r6_c2_in + 0x24, val_2);
            }
            M2C_FIELD(arg0, u8 **, 0xA8) = 0;
        }
    }
}
