//@flags: fpreg
//! 0x0018CDE4 sub_main_0018CDE4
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


extern "C" s32 sub_main_0018F3BC(u8 *);
extern "C" s32 sub_main_0018F49C(u8 *);
extern u8 data_0030181C[];



extern s32 sub_main_0030181C;

extern "C" s32 sub_main_0018CDE4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg6, s32 arg7) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r6;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u8 *temp_lr;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r6_2;

    var_r7 = arg1;
    var_r6 = arg3;
    temp_sb = M2C_FIELD(&arg4, s32 *, 0);
    temp_sl = M2C_FIELD(&arg4, s32 *, 4);
    var_r8 = 1;
    if ((arg6 == 0) || (*arg6 != 0x31) || (arg7 != 0x38)) {
        var_r0 = -6;
        goto dupret_r0;
    }
    if (arg0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        if (M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20) == 0) {
            M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20) = (u8 *(*)(s32, s32, s32)) (data_0030181C);
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
        if (M2C_FIELD(arg0, s32 **, 0x24) == 0) {
            M2C_FIELD(arg0, s32 **, 0x24) = &sub_main_0030181C;
        }
        if (var_r7 == -1) {
            var_r7 = 6;
        }
        if (var_r6 < 0) {
            var_r8 = 0;
            var_r6 = 0 - arg3;
        } else if (var_r6 > 0xF) {
            var_r8 = 2;
            var_r6 = arg3 - 0x10;
        }
        if (((u32) (temp_sb - 1) >= 9U) || (arg2 != 8) || (var_r6 < 8) || (var_r6 > 0xF) || (var_r7 < 0) || (var_r7 > 9) || (temp_sl < 0) || (temp_sl > 4)) {
            goto dupret_r1;
        }
        if (var_r6 == 8) {
            var_r6 = 9;
        }
        temp_r0 = M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), 1, 0x16C4);
        if (temp_r0 == 0) {
            var_r0 = -4;
dupret_r0:
            return var_r0;
        }
        temp_r0_2 = temp_sb + 7;
        M2C_FIELD(arg0, u8 **, 0x1C) = temp_r0;
        M2C_FIELD(temp_r0, s32 *, 0x30) = var_r6;
        temp_r1 = 1 << temp_r0_2;
        temp_r6 = 1 << var_r6;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = temp_r6;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = temp_r1;
        temp_lr = temp_r0 + 0x50;
        M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (temp_r6 - 1);
        M2C_FIELD(temp_r0, u8 **, 0) = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x50) = temp_r0_2;
        M2C_FIELD(temp_lr, s32 *, 4) = (s32) (temp_r1 - 1);
        M2C_FIELD(temp_lr, u32 *, 8) = (u32) ((u32) MULTU_HI(0xAAAAAAAB, (temp_sb + 9)) >> 1);
        M2C_FIELD(temp_r0, s32 *, 0x18) = var_r8;
        M2C_FIELD((temp_r0 + 0x18), s32 *, 4) = 0;
        M2C_FIELD(temp_r0, u8 **, 0x38) = M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), temp_r6, 2);
        M2C_FIELD(temp_r0, u8 **, 0x40) = M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r0, s32 *, 0x2C), 2);
        temp_r1_2 = 1 << (temp_sb + 6);
        temp_r6_2 = temp_r0 + 0x1400;
        M2C_FIELD(temp_r0, u8 **, 0x44) = M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r0, s32 *, 0x4C), 2);
        M2C_FIELD(temp_r0, s32 *, 0x16C0) = 0;
        M2C_FIELD(temp_r6_2, s32 *, 0x29C) = temp_r1_2;
        temp_r0_3 = M2C_FIELD(arg0, u8 *(**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x28), temp_r1_2, 4);
        M2C_FIELD(temp_r0, u8 **, 8) = temp_r0_3;
        temp_r1_3 = M2C_FIELD(temp_r6_2, s32 *, 0x29C);
        M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r1_3 * 4);
        if ((M2C_FIELD(temp_r0, u8 **, 0x38) != 0) && (M2C_FIELD(temp_r0, u8 **, 0x40) != 0)) {
            if ((M2C_FIELD(temp_r0, u8 **, 0x44) != 0) && (temp_r0_3 != 0)) {
                M2C_FIELD(temp_r0, u8 **, 0x16A4) = (u8 *) ((temp_r1_3 & ~1) + temp_r0_3);
                M2C_FIELD(temp_r0, u8 **, 0x1698) = (u8 *) ((temp_r1_3 * 3) + temp_r0_3);
                M2C_FIELD(temp_r0, s32 *, 0x84) = var_r7;
                M2C_FIELD((temp_r0 + 0x84), s32 *, 4) = temp_sl;
                M2C_FIELD(temp_r0, s8 *, 0x24) = 8;
                return sub_main_0018F49C(arg0);
            }
            goto dupret_38;
        }
dupret_38:
        M2C_FIELD(temp_r0, s32 *, 4) = 0x29A;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD( 0xE3510000, s32 *, 0x18);
        sub_main_0018F3BC(arg0);
        return -4;
    }
dupret_r1:
    return -2;
}
