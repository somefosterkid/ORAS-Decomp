//@flags: fpreg
//! DllKawaigari:0x0003AFBC sub_DllKawaigari_0003AFBC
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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" f32 sub_DllKawaigari_000005C8();
extern "C" f32 sub_DllKawaigari_000005D0();


extern f32 data_005A4310;

extern "C" f32 sub_DllKawaigari_0003AFBC(u8 *arg0) {
    u8 *arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s16;
    f32 var_s0;
    f32 var_s0_2;
    u16 temp_r0;
    {
        u16 temp_r0_2;
        temp_r0 = M2C_FIELD(arg0_c, u16 *, 0x10);
        if (!(temp_r0 == 0)) {
        }
        temp_s16 = (1.0f / M2C_FIELD(arg0_c, f32 *, 4)) + M2C_FIELD(arg0_c, f32 *, 0);
        M2C_FIELD(arg0_c, f32 *, 0) = temp_s16;
        extern f32 data_005A5714, data_005A5718;
        f32 sub_00173EB0(f32);
        f32 sub_00164794(f32);
        var_s0_2 = temp_s16 * (temp_r0 ? data_005A5718 : data_005A5714) * 40.7436638f;
        if (temp_r0 < 2) {
            var_s0_2 = sub_00173EB0(var_s0_2);
            var_s0_2 = temp_s16 < 2.0f ? 1.0f - var_s0_2 : var_s0_2 + 1.0f;
        } else {
            var_s0_2 = sub_00164794(var_s0_2);
        }
        temp_r0_2 = M2C_FIELD(arg0_c, u16 *, 0x10);
        if (!(temp_r0_2 == 1)) {
            if (temp_r0_2 == 3) {
                goto block_12;
            }
            goto block_13;
        }
    }
block_12:
    goto block_16;
block_13:
    if (M2C_BITWISE(s32, temp_s16) >= 0x40000000) {
        goto block_19;
    }
block_14:
    var_s0 = M2C_FIELD(arg0_c, f32 *, 8) * var_s0_2;
block_15:
    return var_s0;
block_16:
    if (!((2.0f - data_005A4310) > temp_s16)) {
        var_s0 = 0.0f;
        M2C_FIELD(arg0_c, f32 *, 0) = 0.0f;
        goto block_15;
    }
    goto block_14;
block_19:
    if (!((4.0f - data_005A4310) > temp_s16)) {
        M2C_FIELD(arg0_c, f32 *, 0) = 0.0f;
        M2C_FIELD(arg0_c, u16 *, 0x12) = (u16) (M2C_FIELD(arg0_c, u16 *, 0x12) + 1);
    }
    return -(M2C_FIELD(arg0_c, f32 *, 0xC) * var_s0_2);
}
