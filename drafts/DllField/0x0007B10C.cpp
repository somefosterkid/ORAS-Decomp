//@flags: fpreg
//! DllField:0x0007B10C sub_DllField_0007B10C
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


#include "DllField/FieldMoveQuery.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000013E8(void);
extern "C" s32 sub_DllField_000016D0(s32, FieldMoveQuery *, s32, f32, f32, f32, s32);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_0007C0D8(u8 *);
extern "C" s32 sub_DllField_00087E7C(FieldMoveQuery *, u8 *);
extern "C" s32 sub_DllField_00090314(FieldMoveQuery *, s32, s32);







extern "C" s32 sub_DllField_0007B10C(u8 *arg0, s32 arg1, u32 arg2) {
    FieldMoveQuery sp0;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_sb;
    var_r5 = 0;
    temp_sb = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    temp_r6 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    sub_DllField_00090314(&sp0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 *, 0x7C), *(u32 *)((u8 *)arg0 + 0x20));
    sub_DllField_00087E7C(&sp0, temp_r6 + 0x88);
    if (!(sub_DllField_000016D0(M2C_FIELD(arg0, s32 *, 0x1C), &sp0, 0, M2C_FIELD(temp_r6, f32 *, 0x8C), 3.4028235e38f, 259.2f, 0) == 0)) {
        if (sub_DllField_000013E8() == 0xFF) {
            goto block_3;
        }
        return 3;
    }
block_3:
    temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r1 = sub_DllField_0007C0D8(temp_r6_2);
    temp_r0 = M2C_FIELD(temp_sb, s32 *, 0x38);
    temp_r0_c = temp_r0;
    if (!(arg1 == 0)) {
        if (!(M2C_FIELD(arg0, f32 *, 0x68) != M2C_FIELD(arg0, f32 *, 0x70))) {
            if (M2C_FIELD(arg0, f32 *, 0x6C) == M2C_FIELD(arg0, f32 *, 0x74)) {
                goto block_8;
            }
        }
        if (temp_r0_c > 0x42900000) {
            goto block_8;
        }
        return 1;
    }
block_8:
    if (!(temp_r0_c > 0x42900000)) {
        if (temp_r1 == 0) {
            goto block_32;
        }
        if (!(M2C_FIELD(temp_r6_2, u8 *, 0x24) != 0x11)) {
            var_r3 = 1;
            var_r2 = 1;
        } else {
            var_r3 = 0;
            var_r2 = 1;
        }
        switch (arg2) {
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
        case 6:
            goto block_32;
        case 7:
            goto sw0_7;
        case 8:
            goto sw0_8;
        case 0:
            goto sw0_0;
        default:
            goto block_15;
        }
block_15:
        goto block_31;
sw0_1:
sw0_2:
sw0_3:
sw0_4:
sw0_5:
sw0_7:
sw0_8:
        if (!(temp_r1 != 1)) {
            var_r2 = 0;
        }
        if (!(var_r3 == 0)) {
            if (temp_r0_c <= 0x42580000) {
                goto block_30;
            }
        }
        if (var_r2 == 0) {
            return var_r5;
        }
block_30:
        var_r5 = 1;
        goto block_34;
sw0_0:
block_31:
        sub_DllField_00000330(0, 0, 0);
        goto block_30;
    }
block_32:
    if (!(temp_r0_c < 0x43D80000)) {
        var_r5 = 2;
    }
block_34:
    return var_r5;
}
