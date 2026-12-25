//! DllBattle:0x0000E7F0 sub_DllBattle_0000E7F0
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


extern "C" s32 sub_DllBattle_0003F638(s32, u8 *, int, int);
extern "C" s32 sub_DllBattle_000768C8(u8 *, int);
extern "C" s32 sub_DllBattle_00077604(s32);
extern "C" s32 sub_DllBattle_00079A9C(u8 *, int, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007A148(s32, u8 *);
extern "C" s32 sub_DllBattle_0007A1C8(s32, u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_0007A4C4(s32);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, int);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007AD00(s32, u8 * *);
extern "C" s32 sub_DllBattle_0007AEAC(s32);












extern "C" s32 sub_DllBattle_0000E7F0(u8 *arg0, u32 *arg1) {
    u8 *arg0_c = arg0;
    u8 *sp0;
    u8 sp4;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r1;
    u8 temp_r2;
    u8 *arg0_s1F8 = arg0_c + 0x1F8;
    bool kHeld0 = false;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    default:
        goto block_2;
    }
block_2:
    goto block_24;
sw0_0:
    sub_DllBattle_0007AD00(M2C_FIELD(arg0_c, s32 *, 0x54), &sp0);
    if (*sp0 == 0x1F) {
        goto block_17;
    }
    sub_DllBattle_0007A520(arg0_c + 0x1F8, 1, 0x15);
    sub_DllBattle_0007A4E8(arg0_c + 0x1F8, 1U);
    sub_DllBattle_0007A4E8(arg0_c + 0x1F8, *sp0);
    M2C_FIELD(arg0_s1F8, s8 *, 0x2) = kHeld0;
    sub_DllBattle_0007A56C(M2C_FIELD(arg0_c, s32 *, 0xC8), arg0_c + 0x1F8);
    var_r0 = 1;
    goto block_16;
sw0_1:
    if (sub_DllBattle_0007AEAC(M2C_FIELD(arg0_c, s32 *, 0xC8)) == 0) {
        goto block_24;
    }
    sub_DllBattle_0007A520(arg0_c + 0x1F8, 3, 6);
    sub_DllBattle_0007A520(arg0_c + 0x21C, 3, 7);
    sp0 = (u8 *)2;
    sub_DllBattle_0007A1C8(M2C_FIELD(arg0_c, s32 *, 0xC8), arg0_c + 0x1F8, arg0_c + 0x21C, 1);
    *arg1 = 2;
    goto block_24;
sw0_2:
    if (sub_DllBattle_0007A148(M2C_FIELD(arg0_c, s32 *, 0xC8), &sp4) == 0) {
        goto block_24;
    }
    sub_DllBattle_0007A4C4(M2C_FIELD(arg0_c, s32 *, 0xC8));
    if (sp4 != 0) {
        goto block_17;
    }
    sub_DllBattle_00079A9C(arg0_c, 1, arg0_c + 0x240, arg0_c + 0x24C);
    sp0 = arg0_c + 0x24C;
    sub_DllBattle_0003F638(M2C_FIELD(arg0_c, s32 *, 0xC8), arg0_c + 0x240, 0, 1);
    var_r0 = 3;
block_16:
    *arg1 = var_r0;
    goto block_24;
block_17:
    *arg1 = 4;
    goto block_24;
sw0_3:
    if (!(sub_DllBattle_00077604(M2C_FIELD(arg0_c, s32 *, 0xC8)) == 0)) {
        if (M2C_FIELD(arg0_c, u8 *, 0x267) != 0) {
            goto block_17;
        }
        u8 *arg0_c_24c = arg0_c + 0x24C;
        if ((M2C_FIELD(arg0_c_24c, u8 *, 0x19)) == 0) {
            goto block_17;
        }
        temp_r2 = *((M2C_FIELD(arg0_c_24c, u8 *, 0x19)) + ((arg0_c_24c) - 1));
        if (temp_r2 == 0) {
            goto block_17;
        }
        if ((u32) temp_r2 >= 6U) {
            goto block_17;
        }
        sub_DllBattle_000768C8(arg0_c + 0xF4, 0);
        *arg1 = 5;
    }
block_24:
    return 0;
sw0_4:
    M2C_FIELD(arg0_c, s32 *, 0xF4) = 0;
    *arg1 = 5;
sw0_5:
    M2C_FIELD(arg0_c, u8 **, 0xA8) = (u8 *) (arg0_c + 0xF4);
    M2C_FIELD((arg0_c + 0xA8), s32 *, 4) = 4;
    return 1;
}
