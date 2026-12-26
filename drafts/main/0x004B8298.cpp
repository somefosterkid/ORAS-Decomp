//@flags: fpreg
//! 0x004B8298 sub_main_004B8298
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_main_00302F48(u8 *, f32, f32, f32);
extern "C" s32 sub_main_003375C4(u8 *, s32 *, u8 *, f32);
extern "C" s32 sub_main_003377A8(u8 *, s32 *, u8 *, f32);
extern "C" s32 sub_main_00337918(u8 *, s32 *, u8 *, f32);
extern "C" s32 sub_main_00337A60(u8 *, s32);





static __forceinline f32 Step1(u8 *arg2, s32 fld_1, f32 var_s0_3, u8 * &var_r2_3, u8 *var_sl) {
    {
        if (!(!(M2C_FIELD(arg2, s32 *, 0) & 4))) {
            var_s0_3 = 0.0f;
            fld_1 = M2C_FIELD(arg2, s32 *, 0x14);
            if (!(fld_1 == 0)) {
                var_sl = fld_1 + ((u8 *) (arg2 + 0x14));
            }
        } else {
            if (!(M2C_FIELD(arg2, s32 *, 0x14) == 0)) {
                var_sl = M2C_FIELD(arg2, s32 *, 0x14) + ((u8 *) (arg2 + 0x14));
            }
        }
        var_r2_3 = var_sl;
    }
    return var_s0_3;
}
extern "C" void sub_main_004B8298(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, s32 arg4) {
    u8 *arg2_s = arg2;
    s32 fld_1;
    u8 *arg3_c = arg3;
    s32 sp0;
    f32 temp_s0;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *var_r2;
    u8 *var_r2_2;
    u8 *var_r2_3;
    u8 *var_sl;
    var_sl = 0;
    temp_r7 = M2C_FIELD(arg2, s32 *, 0);
    sp0 = 0;
    if (!(arg4 != 0)) {
        sp0 = M2C_FIELD(arg1, s32 *, 0x3C);
    }
    if (!(temp_r7 & 0x10)) {
        sp0 &= ~0x80;
        if (!(M2C_FIELD(arg2, s32 *, 0) & 2)) {
            var_s0 = arg_s0;
        } else {
            var_s0 = 0.0f;
        }
        u8 *arg2_c = arg2 + 0xC;
        temp_r1 = M2C_FIELD(arg2_s, s32 *, 0xC);
        var_r2 = var_sl;
        if (temp_r1 != 0) {
            var_r2 = temp_r1 + arg2_c;
        }
        sub_main_003375C4(arg1, &sp0, var_r2, var_s0);
        M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) | 0x800);
    }
    if (!(temp_r7 & 8)) {
        sp0 &= ~0x100;
        temp_r1_2 = M2C_FIELD(arg2_s, s32 *, 0x10);
        if (!(!(M2C_FIELD(arg2_s, s32 *, 0) & 1))) {
            var_s0_2 = 0.0f;
        } else {
            var_s0_2 = arg_s0;
        }
        u8 *arg2_10 = arg2_s + 0x10;
        if (!(temp_r1_2 == 0)) {
            var_r2_2 = temp_r1_2 + (arg2_10);
        } else {
            var_r2_2 = var_sl;
        }
        sub_main_00337918(arg1, &sp0, var_r2_2, var_s0_2);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) | 0x800);
    }
    if (temp_r7 & 0x20) {
block_19:
        if (arg4 != 0) {
            if (temp_r7 & 0x10) {
                sub_main_00302F48(arg1, M2C_FIELD(arg3_c, f32 *, 0xC), M2C_FIELD(((u8 *) (arg3_c + 0xC)), f32 *, 4), M2C_FIELD(((u8 *) (arg3_c + 0xC)), f32 *, 8));
                if (M2C_FIELD(arg3_c, f32 *, 0xC) != 0.0f) {
                    goto block_27;
                }
                if (!(M2C_FIELD(arg3_c, f32 *, 0x10) != 0.0f)) {
                    if (M2C_FIELD(arg3_c, f32 *, 0x14) != 0.0f) {
                        goto block_25;
                    }
                } else {
block_25:
                    goto block_27;
                }
                sp0 |= 0x80;
            }
block_27:
            if (temp_r7 & 8) {
                Vec3 trans = M2C_FIELD(arg3_c, Vec3 *, 0x18);
                M2C_FIELD(arg1, f32 *, 0xC) = trans.x;
                M2C_FIELD(arg1, f32 *, 0x1C) = trans.y;
                M2C_FIELD(arg1, f32 *, 0x2C) = trans.z;
                M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) | 0x800);
                if (M2C_FIELD(arg3_c, f32 *, 0x18) != 0.0f) {
                    goto block_34;
                }
                if (!(M2C_FIELD(arg3_c, f32 *, 0x1C) != 0.0f)) {
                    if (M2C_FIELD(arg3_c, f32 *, 0x20) != 0.0f) {
                        goto block_32;
                    }
                } else {
block_32:
                    goto block_34;
                }
                sp0 |= 0x100;
            }
block_34:
            if (!(!(temp_r7 & 0x20))) {
                temp_r3 = arg1 + 0x30;
                M2C_FIELD(arg1, Vec3 *, 0x30) = M2C_FIELD(arg3_c, Vec3 *, 0x0);
                M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) | 0x800);
                temp_s0 = M2C_FIELD(arg3_c, f32 *, 0);
                if (temp_s0 != M2C_FIELD(arg3_c, f32 *, 4)) {
                    goto block_39;
                }
                if (temp_s0 != M2C_FIELD(arg3_c, f32 *, 8)) {
                    goto block_39;
                }
                sp0 |= 0x400;
                if (M2C_BITWISE(s32, M2C_FIELD(arg3_c, f32 *, 0)) != 0x3F800000) {
                    goto block_39;
                }
                sp0 |= 0x200;
            }
        }
block_39:
        u8 * arg1_c = arg1;
        s32 flags_c = sp0;
        temp_r1_4 = M2C_FIELD(arg1_c, s32 *, 0x3C) & ~0x40000000;
        M2C_FIELD(arg1_c, s32 *, 0x3C) = temp_r1_4;
        if (!(M2C_FIELD(arg0, u8 *, 0x5B) == 0)) {
            var_r1 = temp_r1_4 | 8;
        } else {
            var_r1 = temp_r1_4 & ~8;
        }
        M2C_FIELD(arg1_c, s32 *, 0x3C) = var_r1;
        temp_r1_5 = M2C_FIELD(arg1_c, s32 *, 0x3C);
        if (!(M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
            var_r1_2 = temp_r1_5 | 0x10;
        } else {
            var_r1_2 = temp_r1_5 & ~0x10;
        }
        M2C_FIELD(arg1_c, s32 *, 0x3C) = var_r1_2;
        temp_r1_6 = M2C_FIELD(arg1_c, s32 *, 0x3C);
        if (!(M2C_FIELD(arg0, u8 *, 0x5D) == 0)) {
            var_r1_3 = temp_r1_6 | 4;
        } else {
            var_r1_3 = temp_r1_6 & ~4;
        }
        M2C_FIELD(arg1_c, s32 *, 0x3C) = var_r1_3;
        sub_main_00337A60(arg1_c, sp0);
        return;
    }
    var_s0_3 = arg_s0;
    sp0 &= ~0x600;
    u8 * val = arg1 + 0x30;
    var_s0_3 = Step1(arg2_s, fld_1, var_s0_3, var_r2_3, var_sl);
    
    sub_main_003377A8(val, &sp0, var_r2_3, var_s0_3);
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1, s32 *, 0x3C) | 0x800);
    goto block_19;
}
