//@flags: fpreg
//! DllGameSync:0x00001E04 sub_DllGameSync_00001E04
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


extern "C" s32 sub_DllGameSync_00000180(void);
extern "C" u8 *sub_DllGameSync_00000238(void);
extern "C" s32 sub_DllGameSync_00000308(s32, int);
extern "C" s32 sub_DllGameSync_00000310(s32, int, s32);
extern "C" s32 sub_DllGameSync_00000318(...);
extern "C" s32 sub_DllGameSync_00000370(u8 **);
extern "C" s32 sub_DllGameSync_00000378(u8 **);
extern "C" s32 sub_DllGameSync_00000380(void);
extern "C" s32 sub_DllGameSync_00000388(u8 **);
extern "C" s32 sub_DllGameSync_00000390(void);
extern "C" s32 sub_DllGameSync_00000398(int);
extern "C" s32 sub_DllGameSync_000003A0(...);
extern "C" s32 sub_DllGameSync_000003A8(s32);
extern "C" s32 sub_DllGameSync_000003B0(s32);
extern "C" s32 sub_DllGameSync_000003B8(...);















extern "C" s32 sub_DllGameSync_00001E04(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u32 var_r5;
    u8 **temp_r0;

    if (M2C_FIELD(arg0, u8 ***, 0xF4) != 0) {
        if (sub_DllGameSync_00000370(M2C_FIELD(arg0, u8 ***, 0xF4)) != 0) {
            sub_DllGameSync_00000378(M2C_FIELD(arg0, u8 ***, 0xF4));
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 0;
        }
        sub_DllGameSync_00000380();
        sub_DllGameSync_00000388(M2C_FIELD(arg0, u8 ***, 0xF4));
        goto block_5;
    }
block_5:
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        sub_DllGameSync_00000180();
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        sub_DllGameSync_00000180();
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        sub_DllGameSync_00000180();
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xF4);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 0x10)(temp_r0);
        M2C_FIELD(arg0, u8 ***, 0xF4) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x138);
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x138) = (s32) (temp_r0_2 - 1);
        return 0;
    }
    sub_DllGameSync_00000390();
    sub_DllGameSync_000003A0(sub_DllGameSync_00000398(0xD), 0x2000);
    if (M2C_FIELD(arg0, u32 *, 0x108) != 0) {
        temp_r6 = *M2C_FIELD(sub_DllGameSync_00000238(), s32 **, 0x1C) + 0x1F000 + 0xDE0;
        var_r5 = 0;
        while ((u32) M2C_FIELD(arg0, u32 *, 0x108) > var_r5) {
                sub_DllGameSync_000003A8(temp_r6);
                var_r5 += 1;
            }
        M2C_FIELD(arg0, u32 *, 0x108) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x12C) != 0) {
        temp_r5 = *M2C_FIELD(sub_DllGameSync_00000238(), s32 **, 0x1C) + 0x1C800 + 0xD4;
        sub_DllGameSync_00000318(temp_r5, 0x41, sub_DllGameSync_00000308(temp_r5, 0x41) - M2C_FIELD(arg0, s32 *, 0x12C));
        sub_DllGameSync_00000310(temp_r5, 0x3F, M2C_FIELD(arg0, s32 *, 0x12C));
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    sub_DllGameSync_000003B0(M2C_FIELD(arg0, s32 *, 0x114));
    return sub_DllGameSync_000003B8(*M2C_FIELD(sub_DllGameSync_00000238(), s32 **, 0x1C) + 0x1F000 + 0xDE0) != 0 ? 1 : 0;
}
