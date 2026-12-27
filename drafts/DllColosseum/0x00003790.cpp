//@flags: fpreg
//! DllColosseum:0x00003790 sub_DllColosseum_00003790
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllColosseum_00000428(void* a, u32 b);
extern "C" s32 sub_DllColosseum_0000319C(...);
extern "C" s32 sub_DllColosseum_000032DC(u8 *, int, u8);



extern s32 data_DllColosseum_000065A4;

extern "C" void sub_DllColosseum_00003790(u8 *arg0, s32 arg1) {
    u8 * h1 = arg0;
    s32 *temp_r1;
    s32 temp_r1_2;
    s32 var_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r0;
    u8 var_r2;
    u8 *temp_r0_3;
    var_r6 = 1;
loop_1:
    s32 h2 = M2C_FIELD(arg0, u8 *, 0x34);
    temp_r0 = h2;
    u8 h5 = temp_r0;
    if (!(arg1 == 0)) {
        var_r0 = h5 + 1;
    } else {
        var_r0 = temp_r0 - 1;
    }
    s32 h3 = 4;
    M2C_FIELD(arg0, u8 *, 0x34) = var_r0;
    if (!(var_r0 != 0xFF)) {
        M2C_FIELD(arg0, u8 *, 0x34) = 0x16U;
    } else {
        if (!((u32) var_r0 < 0x17U)) {
            var_r6 = 0;
            u8 const &c0 = 0U; M2C_FIELD(arg0, u8 *, 0x34) = c0;
        }
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(h1, u8 **, 0x88), s32 **, 0x1C);
    temp_r0_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllColosseum_000065A4) + (M2C_FIELD(arg0, u8 *, 0x34) * 0xC))), u8 *, h3);
    if (!(temp_r0_2 == 1)) {
        u32 h6 = (u32) temp_r0_2;
        if (h6 < 2U) {
            goto block_17;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x2C) != 3) {
            goto block_16;
        }
        goto block_15;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x2C) != 3) {
        goto block_16;
    }
    if (sub_DllColosseum_00000428((void *)(*temp_r1 + 0x13140), 0xAA0U) == 0) {
        goto block_16;
block_15:
        temp_r1 = temp_r1;
        s32 * h0 = temp_r1;
        if (sub_DllColosseum_00000428((void *)(*h0 + 0x13140), (u16)M2C_FIELD((u8 *)(&data_DllColosseum_000065A4) + 0x114 + ((temp_r0_2 - 2) * h3), s32 *, 0)) != 0) {
            goto block_17;
        }
block_16:
        if (var_r6 != 0) {
            goto loop_1;
        }
    }
block_17:
    sub_DllColosseum_0000319C(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(((s32 *)((u8 *)(&data_DllColosseum_000065A4) + (M2C_FIELD(arg0, u8 *, 0x34) * 0xC))), s32 *, 8), 1);
    temp_r1_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllColosseum_000065A4) + (M2C_FIELD(arg0, u8 *, 0x34) * 0xC))), s32 *, 0);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, h3) = temp_r1_2;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x2C) == 1) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xC);
        var_r2 = M2C_FIELD(temp_r0_3, u8 *, 0x24);
        if (!(var_r2 == 0)) {
            if (var_r2 == 2) {
                goto block_21;
            }
        } else {
block_21:
            M2C_FIELD(temp_r0_3, s32 *, 0x30) = temp_r1_2;
            goto block_30;
        }
        var_r2 = M2C_FIELD(temp_r0_3, u8 *, 0x34);
        if (!(var_r2 == 0)) {
            if (var_r2 == 2) {
                goto block_25;
            }
        } else {
block_25:
            M2C_FIELD(temp_r0_3, s32 *, 0x40) = temp_r1_2;
            goto block_30;
        }
        var_r2 = M2C_FIELD(temp_r0_3, u8 *, 0x44);
        if (!(var_r2 == 0)) {
            if (var_r2 == 2) {
                goto block_29;
            }
        } else {
block_29:
            M2C_FIELD(temp_r0_3, s32 *, 0x50) = temp_r1_2;
        }
block_30:
        sub_DllColosseum_000032DC(temp_r0_3, 2, var_r2);
    }
    u8 h4 = M2C_FIELD(arg0, u8 *, 0x34);
    M2C_FIELD((*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88), s32 **, 0x1C) + 0x2F400), s32 *, 0x394) = (s32) h4;
    return;
}
