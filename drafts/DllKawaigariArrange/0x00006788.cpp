//@flags: fpreg
//! DllKawaigariArrange:0x00006788 sub_DllKawaigariArrange_00006788
#include "types.h"
#include "Unk_Rec12_DllKawaigariArrange_000004A0.h"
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


extern "C" s32 sub_DllKawaigariArrange_000002B8(s32, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00000350(s32, s32, s32, f32 *);
extern "C" s32 sub_DllKawaigariArrange_000004A0(...);
extern "C" f32 sub_DllKawaigariArrange_00000568(s32, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00003B0C(u8 *, s32, s32, int);
extern "C" s32 *sub_DllKawaigariArrange_000049A4(s32, int);






extern "C" s32 sub_DllKawaigariArrange_00006788(u8 *arg0, s32 arg1) {
    f32 sp0;
    s32 sp4;
    s32 sp8;
    Unk_Rec12_DllKawaigariArrange_000004A0 rec_C;
    f32 temp_r0_6;
    f32 temp_r0_7;
    f32 var_s16;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s32 *temp_r6;
    s32 *var_r7;
    s32 temp_r0_5;
    s16 h0 = M2C_FIELD(arg0, s16 *, 0x40);
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    u32 var_r4;
    if (((M2C_FIELD(arg0, s32 *, 0x38) + 0xBA000000) - 0x1C4000) != 0) {
        goto block_7;
    }
    temp_r0 = h0;
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0x17) {
        var_r2 = temp_r0 - 2;
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x42);
        if (!(var_r2 >= 0)) {
            var_r2 += temp_r0_2;
        } else {
            if (!((s32) temp_r0_2 > var_r2)) {
                var_r2 -= temp_r0_2;
            }
        }
        sub_DllKawaigariArrange_00003B0C(arg0, arg1, var_r2, 2);
block_7:
        if (sub_DllKawaigariArrange_000002B8(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
            goto block_16;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) == 0x17) {
            goto block_23;
        }
        var_r0 = (M2C_FIELD(arg0, s16 *, 0x40)) - 1;
        if (var_r0 < 0) {
            goto block_24;
        }
    } else {
        var_r2_2 = temp_r0 + 2;
        temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x42);
        if (!(var_r2_2 >= 0)) {
            var_r2_2 += temp_r0_4;
        } else {
            if (!((s32) temp_r0_4 > var_r2_2)) {
                var_r2_2 -= temp_r0_4;
            }
        }
        sub_DllKawaigariArrange_00003B0C(arg0, arg1, var_r2_2, 0);
        goto block_7;
block_16:
        if (sub_DllKawaigariArrange_00000568(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, s32 *, 0x34)) >= M2C_FIELD(arg0, f32 *, 0x38)) {
            if (M2C_FIELD(arg0, s32 *, 0x34) == 0x17) {
                goto block_29;
            }
            s32 r_ = sub_DllKawaigariArrange_000004A0((s32 *)&rec_C, M2C_FIELD(arg0, s32 *, 4), 0, *sub_DllKawaigariArrange_000049A4((M2C_FIELD(arg0, s32 *, 0x2C)), 0));
            temp_r0_6 = M2C_FIELD(&rec_C, f32 *, 0x0);
            sp0 = temp_r0_6;
            sp4 = rec_C.m_4;
            sp8 = rec_C.m_8;
            var_s16 = temp_r0_6 - 280.0f;
            var_r7 = sub_DllKawaigariArrange_000049A4(r_, 2);
block_19:
            var_r4 = 0;
            do {
                temp_r6 = (s32 *)((u8 *)(var_r7) + (var_r4 * 8));
                sub_DllKawaigariArrange_000004A0((s32 *)&rec_C, M2C_FIELD(arg0, s32 *, 4), 0, *temp_r6);
                sp0 = M2C_FIELD(&rec_C, f32 *, 0x0);
                sp4 = rec_C.m_4;
                sp8 = rec_C.m_8;
                sp0 = var_s16 + ((f32) (((0 - ((u32) MULTU_HI(0xCCCCCCCD, (s8)var_r4) >> 2)) * 5) + var_r4) * 50.0f);
                f32 *sp0_at = &sp0;
                sub_DllKawaigariArrange_00000350(M2C_FIELD(arg0, s32 *, 4), 0, *temp_r6, sp0_at);
                var_r4 += 1;
            } while (var_r4 < 0xFU);
            M2C_FIELD(arg0, f32 *, 0x38) = 10000.0f;
        }
        return 1;
block_23:
        var_r0 = (M2C_FIELD(arg0, s16 *, 0x40)) + 1;
        if (!(var_r0 >= 0)) {
block_24:
            var_r0 += M2C_FIELD(arg0, s16 *, 0x42);
            goto block_28;
        }
        if (var_r0 < (s32) M2C_FIELD(arg0, s16 *, 0x42)) {
            goto block_28;
        }
block_26:
        var_r0 -= M2C_FIELD(arg0, s16 *, 0x42);
        goto block_28;
    }
    if (var_r0 >= (s32) M2C_FIELD(arg0, s16 *, 0x42)) {
        goto block_26;
    }
block_28:
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) var_r0;
    return 0;
block_29:
    s32 r_ = sub_DllKawaigariArrange_000004A0((s32 *)&rec_C, M2C_FIELD(arg0, s32 *, 4), 0, *sub_DllKawaigariArrange_000049A4((M2C_FIELD(arg0, s32 *, 0x2C)), 2));
    temp_r0_7 = M2C_FIELD(&rec_C, f32 *, 0x0);
    sp0 = temp_r0_7;
    sp4 = rec_C.m_4;
    sp8 = rec_C.m_8;
    var_s16 = temp_r0_7 + 280.0f;
    var_r7 = sub_DllKawaigariArrange_000049A4(r_, 0);
    goto block_19;
}
