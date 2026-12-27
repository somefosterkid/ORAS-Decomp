//! DllLangSelect:0x00001198 sub_DllLangSelect_00001198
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


extern "C" s32 sub_DllLangSelect_00000180(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllLangSelect_00000188(s32, int, int, s32, int);
extern "C" s32 sub_DllLangSelect_00000248(int, int, int, s32);
extern "C" s32 sub_DllLangSelect_00000250(s32);
extern "C" s32 sub_DllLangSelect_00000258(s32, s32);
extern "C" s32 sub_DllLangSelect_00000260(void);
extern "C" u32 sub_DllLangSelect_00000268(void);
extern "C" s32 sub_DllLangSelect_00000438(u8 *);








extern s32 data_DllLangSelect_000020D8;

static inline void Part_LangSelect_00001198_body(u8 *arg0, int kHeld1) {
    sub_DllLangSelect_00000248(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = kHeld1;
}
static s32 sub_DllLangSelect_00001198_body(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1;
    u32 temp_r0_2;
    u8 **temp_r5;
    u8 *temp_r0_3;
    u8 *var_r4;
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x18);
    temp_r0 = sub_DllLangSelect_00000250(M2C_FIELD(arg0, s32 *, 4));
    temp_r0_c = temp_r0;
    temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x18);
    if (!(temp_r1 == 0)) {
        if (temp_r1 != 1) {
            goto block_27;
        } else {
            goto block_4;
        }
    }
    sub_DllLangSelect_00000258(temp_r0_c, M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x18) + 1);
    goto block_27;
block_4:;
    if (!(sub_DllLangSelect_00000260() == 0)) {
        M2C_FIELD(temp_r5, s32 *, 0x18) = 0;
        goto block_7;
    }
    goto block_27;
block_7:;
    sub_DllLangSelect_00000250(M2C_FIELD(arg0, s32 *, 4));
    temp_r0_2 = sub_DllLangSelect_00000268();
    if (temp_r0_2 < 0xAU) {
        switch (temp_r0_2) {
        case 8:
            goto sw0_8;
        case 1:
        case 2:
            break;
        case 4:
            goto sw0_4;
        case 3:
            goto sw0_3;
        case 5:
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        case 9:
            goto sw0_9;
        case 0:
            goto sw0_0;
        }
    }
    goto block_22;
sw0_8:;
    var_r4 = *M2C_FIELD(arg0, u8 ***, 0x18);
    sub_DllLangSelect_00000188(M2C_FIELD(var_r4, s32 *, 4), 0, 3, M2C_FIELD(&data_DllLangSelect_000020D8, s32 *, 0x20), 0);
block_21:;
    M2C_FIELD(var_r4, s8 *, 0x18) = 0;
    return 7;
block_22:;
    sub_DllLangSelect_00000180(0, 0, 0);
sw0_3:;
sw0_4:;
sw0_6:;
sw0_7:;
sw0_9:;
    var_r4 = *M2C_FIELD(arg0, u8 ***, 0x18);
    sub_DllLangSelect_00000188(M2C_FIELD(var_r4, s32 *, 4), 0, 3, M2C_FIELD(&data_DllLangSelect_000020D8, s32 *, 0x14), 0);
    goto block_21;
sw0_0:;
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0);
    if (!(M2C_FIELD(temp_r0_3, u8 *, 1) == 0)) {
        sub_DllLangSelect_00000438(arg0);
        return 9;
    }
    M2C_FIELD(temp_r0_3, u8 *, 3) = (u8) M2C_FIELD(temp_r0_3, u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0xB;
    Part_LangSelect_00001198_body(arg0, 1);
    return 2;
block_27:;
    return 6;
}

extern "C" s32 sub_DllLangSelect_00001198(u8 *arg0) {
    return sub_DllLangSelect_00001198_body(arg0);
}
