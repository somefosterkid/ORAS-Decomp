//! DllHologramMail:0x0000AF88 sub_DllHologramMail_0000AF88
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


extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllHologramMail_000001F8(u8 *, int);
extern "C" s32 sub_DllHologramMail_00000210(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllHologramMail_000002C0(...);
extern "C" s32 sub_DllHologramMail_00000320(void* allocation);
extern "C" s32 sub_DllHologramMail_00000908(s32);
extern "C" s32 sub_DllHologramMail_00000920(s32);
extern "C" s32 sub_DllHologramMail_00000928(s32);
extern "C" s32 sub_DllHologramMail_00000AF0(s32, s32, s32);
extern "C" s32 sub_DllHologramMail_00000B28(s32);
extern "C" s32 sub_DllHologramMail_00000C78(s32);
extern "C" s32 sub_DllHologramMail_000063AC(u8 *, int);
extern "C" s32 sub_DllHologramMail_0000652C(u8 *, int, s32, s32);













extern "C" u8 sub_DllHologramMail_0000AF88(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0_10;
    s32 temp_r0_6;
    void *temp_r0_7;
    s32 temp_r0_9;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 var_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 val;
    u8 val_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x8314);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 8:
        goto sw0_8;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 6:
        return 0U;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_47;
sw0_0:
    sub_DllHologramMail_00000908(M2C_FIELD(arg0, s32 *, 0x8304));
    M2C_FIELD(arg0, u8 *, 0x8314) = 1U;
    goto block_48;
sw0_1:
    if (sub_DllHologramMail_00000AF0(M2C_FIELD(arg0, s32 *, 0x8304), arg1, arg2) != 0) {
        sub_DllHologramMail_000063AC(arg0, 0);
        goto block_48;
sw0_2:
        if (sub_DllHologramMail_00000B28(M2C_FIELD(arg0, s32 *, 0x8304)) == 0) {
            goto block_48;
        }
        sub_DllHologramMail_000063AC(arg0, 1);
        goto block_48;
sw0_3:
        if (!(sub_DllHologramMail_00000C78(M2C_FIELD(arg0, s32 *, 0x8304)) == 0)) {
            var_r0 = 0;
        } else {
            goto block_48;
        }
        var_r0 = 0;
        M2C_FIELD(arg0, u8 *, 0x8314) = var_r0;
        goto block_48;
sw0_8:
        sub_DllHologramMail_0000652C(M2C_FIELD(arg0, u8 **, 0x830C), 0, arg2, arg3);
        u8 const &c0 = 1U;
        M2C_FIELD(arg0, u8 *, 0x8320) = c0;
        M2C_FIELD(arg0, u8 *, 0x8314) = 9U;
        goto block_48;
sw0_4:
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x8345);
        M2C_FIELD(arg0, u8 *, 0x8345) = (u8) (temp_r0_2 + 1);
        if ((u32) temp_r0_2 <= 0x10U) {
            goto block_48;
        }
        var_r0 = 5;
        M2C_FIELD(arg0, u8 *, 0x8345) = 0U;
block_27:
        M2C_FIELD(arg0, u8 *, 0x8314) = var_r0;
        goto block_48;
sw0_5:
        sub_DllHologramMail_00000210(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), void **, 0x5C), 0, 0, 1);
        val = (u8) (u32) ((1.0f - ((f32) M2C_FIELD(arg0, u8 *, 0x8345) * 0.2f)) * 255.0f);
        sub_DllHologramMail_000002C0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), s32 *, 0x5C), 0, 0, val);
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x8345);
        M2C_FIELD(arg0, u8 *, 0x8345) = (u8) (temp_r0_3 + 1);
        if ((u32) temp_r0_3 < 5U) {
            goto block_48;
        }
        M2C_FIELD(arg0, u8 *, 0x8345) = 0U;
        sub_DllHologramMail_000001F8(M2C_FIELD(arg0, u8 **, 0x830C), 1);
        var_r0 = 6;
        M2C_FIELD(arg0, u8 *, 0x8314) = var_r0;
        goto block_48;
sw0_9:
        sub_DllHologramMail_00000210(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), void **, 0x5C), 0, 0, 1);
        val_2 = (u8) (u32) ((f32) M2C_FIELD(arg0, u8 *, 0x8345) * 0.2f * 255.0f);
        sub_DllHologramMail_000002C0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), s32 *, 0x5C), 0, 0, val_2);
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x8345);
        M2C_FIELD(arg0, u8 *, 0x8345) = (u8) (temp_r0_4 + 1);
        if ((u32) temp_r0_4 < 5U) {
            goto block_48;
        }
        M2C_FIELD(arg0, u8 *, 0x8345) = 0U;
        sub_DllHologramMail_000002C0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), s32 *, 0x5C), 0, 0, 0xFFU);
        var_r0 = 0xA;
        M2C_FIELD(arg0, u8 *, 0x8314) = var_r0;
        goto block_48;
sw0_10:
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x8345);
        M2C_FIELD(arg0, u8 *, 0x8345) = (u8) (temp_r0_5 + 1);
        if ((u32) temp_r0_5 < 3U) {
            goto block_48;
        }
        temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), u8 **, 0xC8);
        temp_r0_6 = M2C_FIELD(temp_r5, s32 *, 0x10);
        if (!(temp_r0_6 == 0)) {
            sub_DllHologramMail_00000920(temp_r0_6);
            sub_DllHologramMail_00000928(M2C_FIELD(temp_r5, s32 *, 0x10));
        }
        temp_r0_7 = M2C_FIELD(temp_r5, void **, 0x14);
        M2C_FIELD(temp_r5, s8 *, 0x39) = 0;
        if (!(temp_r0_7 == 0)) {
            sub_DllHologramMail_00000320(temp_r0_7);
            M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
        }
        temp_r0_8 = M2C_FIELD(temp_r5, u8 ***, 0xC);
        if (!(temp_r0_8 == 0)) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            M2C_FIELD(temp_r5, u8 ***, 0xC) = 0;
        }
        M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        return M2C_FIELD(arg0, u8 *, 0x8320);
sw0_11:
        temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), u8 **, 0xC8);
        temp_r0_9 = M2C_FIELD(temp_r4, s32 *, 0x10);
        if (!(temp_r0_9 == 0)) {
            sub_DllHologramMail_00000920(temp_r0_9);
            sub_DllHologramMail_00000928(M2C_FIELD(temp_r4, s32 *, 0x10));
        }
        temp_r0_10 = M2C_FIELD(temp_r4, void **, 0x14);
        M2C_FIELD(temp_r4, s8 *, 0x39) = 0;
        if (!(temp_r0_10 == 0)) {
            sub_DllHologramMail_00000320(temp_r0_10);
            M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        }
        temp_r0_11 = M2C_FIELD(temp_r4, u8 ***, 0xC);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
            M2C_FIELD(temp_r4, u8 ***, 0xC) = 0;
        }
        M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
        return 3U;
block_47:
        sub_DllHologramMail_000001F0(0, 0, 0);
sw0_6:
sw0_7: ;
    }
block_48:
    return 0U;
}
