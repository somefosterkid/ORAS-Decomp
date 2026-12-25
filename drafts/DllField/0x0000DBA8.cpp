//@flags: fpreg
//! DllField:0x0000DBA8 sub_DllField_0000DBA8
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


extern "C" void *sub_DllField_00000228(...);
extern "C" s32 sub_DllField_00000370(s32, int);
extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_000006A0(s32);
extern "C" s32 sub_DllField_00000738(s32);
extern "C" s32 sub_DllField_00000740(s32);
extern "C" s32 sub_DllField_00000748(s32);
extern "C" s32 sub_DllField_00000750(s32);
extern "C" s32 sub_DllField_00000758(s32);









static inline void SetStick(u8 *p, s32 v) { M2C_FIELD(p, s32 *, 0x30) = v; M2C_FIELD(p, s8 *, 0x3C) = 0; }
static inline bool InRange(s32 v, s32 c) { return c - 0x19 <= v && v <= c + 0x19; }
static inline void Move(u8 *p, s32 v) { s32 pos = M2C_FIELD(p, s32 *, 0x2C); SetStick(p, v); M2C_FIELD(p, s32 *, 0x2C) = pos + v; }
extern "C" s32 sub_DllField_0000DBA8(u8 *arg0, s32 arg1, s32 arg2) {
    s16 temp_r0_3;
    s16 temp_r1;
    s16 temp_r2;
    s16 var_r0_2;
    s32 var_r5;
    s8 temp_r1_2;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    if (!(arg2 == 0)) {
        if (sub_DllField_00000738(arg1) == 0) {
            goto block_4;
        }
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x90);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0x3C) = 1;
        M2C_FIELD(arg0, u8 **, 0x90) = 0;
        return 0;
block_4:
        if (sub_DllField_00000740(arg1) != 0) {
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x80);
            if (!(temp_r5 == 0)) {
                if (!(M2C_FIELD(temp_r5, s32 *, 8) == 0)) {
                    sub_DllField_00000498(sub_DllField_00000228(), M2C_FIELD(temp_r5, s32 *, 0x10), 0x3A0, 0);
                    sub_DllField_00000498(sub_DllField_00000228(M2C_FIELD(temp_r5, s32 *, 8)), M2C_FIELD(temp_r5, s32 *, 0x10), 0x3B1, 0);
                }
                if (!(M2C_FIELD(temp_r5, u8 *, 0x1C) != 0)) {
                    M2C_FIELD(temp_r5, u8 *, 0x1C) = 5U;
                }
                M2C_FIELD(temp_r5, s16 *, 0x18) = 0;
                M2C_FIELD(temp_r5, s8 *, 0x1A) = 0xA;
                M2C_FIELD(temp_r5, s8 *, 0x1D) = 1;
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x78) == 0)) {
                var_r0 = M2C_FIELD(arg0, u8 *, 0x79);
            } else {
                goto block_15;
            }
block_14:
            temp_r0_2 = M2C_FIELD((arg0 + (var_r0 * 4)), u8 **, 0x84);
            M2C_FIELD(arg0, u8 **, 0x90) = temp_r0_2;
            SetStick(temp_r0_2, 0);
            goto block_32;
block_15:
            {
                s16 rc = 0x78 - sub_DllField_00000748(arg1);
                temp_r1 = rc;
            }
            var_r0 = 0;
            do {
                temp_r2 = M2C_FIELD(M2C_FIELD((arg0 + (var_r0 * 4)), u8 **, 0x84), s16 *, 0x391A);
                if (InRange(temp_r1, temp_r2)) {
                    goto block_14;
                }
block_19:
                var_r0 += 1;
            } while ((u32) var_r0 < 3U);
            goto block_33;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x90);
        if (temp_r4 == 0) {
            return 1;
        }
        var_r5 = (s16)sub_DllField_00000750(arg1);
        temp_r0_3 = 0 - sub_DllField_00000758(arg1);
        temp_r1_2 = M2C_FIELD(temp_r4, s8 *, 0x38EA);
        if (!(temp_r1_2 == 0)) {
            var_r5 = 0 - temp_r0_3;
        }
        var_r0_2 = var_r5;
        if (!((s32) var_r0_2 < 0x3C)) {
            var_r0_2 = 0x3C;
        } else {
            if (!((s32) var_r0_2 > -0x3C)) {
                var_r0_2 = -0x3C;
            }
        }
        Move(temp_r4, var_r0_2);
        if (!(M2C_FIELD(temp_r4, s32 *, 0x20) == 0)) {
            if (temp_r1_2 != 0) {
                return 0;
            }
            if (sub_DllField_000006A0(M2C_FIELD(temp_r4, s32 *, 0x20)) != 0) {
                goto block_32;
            }
            sub_DllField_00000370(M2C_FIELD(temp_r4, s32 *, 0x20), 2);
        }
block_32:
        return 0;
    }
block_33:
    return 1;
}
