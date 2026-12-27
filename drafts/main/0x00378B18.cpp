//! 0x00378B18 sub_main_00378B18
#include "types.h"
#include "nw_gfx_SceneObject.h"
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



extern s32 data_0062AFCC;
extern s32 data_0062B060;
extern s32 data_0062B13C;
extern s32 data_0062B144;

static inline void Part_sub_main_00378B18_r(u8 ** var_r7, s32 arg1, f32 arg_s0) {
    M2C_FIELD((M2C_FIELD(var_r7, s32 *, 0x24) + (arg1 * 4)), f32 *, 0) = arg_s0;
    M2C_FIELD((M2C_FIELD(var_r7, s32 *, 0x34) + (arg1 * 4)), f32 *, 0) = arg_s0;
    M2C_FIELD(var_r7, s8 *, 0x41) = 1;
}
extern "C" u8 **sub_main_00378B18(u8 *arg0, s32 arg1, u8 **arg2, f32 arg_s0) {
    u8 **arg2_c = arg2;
    s16 temp_r0;
    u8 **var_r7;
    u8 **var_r7_2;
    u8 **var_r8;
    s32 kept = 0;
    temp_r0 = M2C_FIELD(arg0, s16 *, 6);
    var_r8 = 0;
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    default:
        goto block_2;
    }
block_2:
    ;
    goto block_48;
sw0_2:
    ;
    var_r7 = M2C_FIELD(arg0, u8 ***, 0x1C);
    var_r7 = nw::ut::CheckedCastOrNull(var_r7, &data_0062B144);
    if (arg2_c == 0) {
        goto block_27;
    }
    if (M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0xC)(arg2_c) != M2C_FIELD(arg0, u8 *, 8)) {
        goto block_48;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= arg1) {
        goto block_48;
    }
    M2C_FIELD((M2C_FIELD(var_r7, s32 *, 0x14) + (arg1 * 4)), s32 *, 0) = M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0x4C)(arg2_c);
    var_r8 = (u8 **)1;
    Part_sub_main_00378B18_r(var_r7, arg1, arg_s0);
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 4)), u8 ***, 0) = arg2_c;
    goto block_48;
sw0_3:
    ;
    var_r7 = M2C_FIELD(arg0, u8 ***, 0x1C);
    var_r7 = nw::ut::CheckedCastOrNull(var_r7, &data_0062B060);
    if (!(arg2_c == 0)) {
        if (M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0xC)(arg2_c) != M2C_FIELD(arg0, u8 *, 8)) {
        } else if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= arg1) {
        } else {
            M2C_FIELD((M2C_FIELD(var_r7, s32 *, 0x14) + (arg1 * 4)), s32 *, 0) = M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0x4C)(arg2_c);
            var_r8 = (u8 **)1;
            Part_sub_main_00378B18_r(var_r7, arg1, arg_s0);
            goto block_46;
        }
    } else {
block_27:
        ;
        var_r8 = (u8 **)1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 4)), u8 ***, 0) = arg2_c;
        Part_sub_main_00378B18_r(var_r7, arg1, arg_s0);
        M2C_FIELD((M2C_FIELD(var_r7, s32 *, 0x14) + (arg1 * 4)), s32 *, 0) = kept;
        goto block_48;
sw0_4:
        ;
        { u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x1C); var_r7_2 = rc; }
        var_r7_2 = nw::ut::CheckedCastOrNull(var_r7_2, &data_0062B13C);
        if (arg2_c == 0) {
            goto block_47;
        }
        if (M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0xC)(arg2_c) != M2C_FIELD(arg0, u8 *, 8) || (s32) M2C_FIELD(arg0, s32 *, 0x14) <= arg1) {
            goto block_48;
        }
        goto block_45;
sw0_5:
        ;
        var_r7_2 = M2C_FIELD(arg0, u8 ***, 0x1C);
        var_r7_2 = nw::ut::CheckedCastOrNull(var_r7_2, &data_0062AFCC);
        if (arg2_c == 0) {
            goto block_47;
        }
        if (M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0xC)(arg2_c) != M2C_FIELD(arg0, u8 *, 8)) {
            goto block_48;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= arg1) {
            goto block_48;
        }
block_45:
        ;
        M2C_FIELD((M2C_FIELD(var_r7_2, s32 *, 0x14) + (arg1 * 4)), s32 *, 0) = M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0x4C)(arg2_c);
        var_r8 = (u8 **)1;
        M2C_FIELD((M2C_FIELD(var_r7_2, s32 *, 0x24) + (arg1 * 4)), f32 *, 0) = arg_s0;
block_46:
        ;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 4)), u8 ***, 0) = arg2_c;
        goto block_48;
block_47:
        ;
        var_r8 = (u8 **)1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 4)), u8 ***, 0) = arg2_c;
        M2C_FIELD((M2C_FIELD(var_r7_2, s32 *, 0x24) + (arg1 * 4)), f32 *, 0) = arg_s0;
        M2C_FIELD((M2C_FIELD(var_r7_2, s32 *, 0x14) + (arg1 * 4)), s32 *, 0) = kept;
sw0_0:
        ;
sw0_1:
    }
block_48:
    ;
    return var_r8;
}
