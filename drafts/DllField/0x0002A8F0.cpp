//@flags: fpreg
//! DllField:0x0002A8F0 sub_DllField_0002A8F0
#include "types.h"
#include "DllField/FieldSysChain.h"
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


extern "C" s32 sub_DllField_00000310(u16 *, int, int);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_000004A8(u8 *);
extern "C" u16 *sub_DllField_00000B20(...);
extern "C" s8 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_00000E78(u16 *, int, int);
extern "C" s32 sub_DllField_00001370(s32, s32, int, int);
extern "C" s32 sub_DllField_000019E0(s32, u8 *, int);
extern "C" s32 sub_DllField_000019E8(s32);
extern "C" s32 sub_DllField_000019F0(s32, u16, u16 *);
extern "C" s32 sub_DllField_000019F8(s32, u16, s32, u32, f32);
extern "C" s32 sub_DllField_00001A00(s32, s32, int);
extern "C" s32 sub_DllField_00001A08(s32, s32, int, s32);
extern "C" s32 sub_DllField_00088D84(u8 *, u8 *, u16, int);
extern "C" u8 *sub_DllField_00088E74(s32);
extern "C" s32 sub_DllField_00088EBC(u8 *, int);

















static __forceinline s32 Step1(u8 *arg0, u8 *arg1, s32 temp_r1, u8 &temp_r0_2) {
    s32 temp_sl;
    temp_sl = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x20);
    if (!((u32) temp_r1 >= 0xFFFFU)) {
        M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (temp_r1 + 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x18);
    return temp_sl;
}
extern "C" s32 sub_DllField_0002A8F0(u8 * arg0, s32 unused1, u8 * arg1) {
    s32 sp16;
    u16 *sp0;
    s8 *sp4;
    s8 spC;
    u16 sp10;
    s16 var_r0;
    s16 var_r0_3;
    s16 var_r0_5;
    s32 temp_r5_2;
    s32 temp_sl;
    s32 var_r0_4;
    u16 *temp_r0_4;
    s32 temp_r1;
    u8 temp_r0_2;
    u8 var_r0_2;
    FieldMgr164 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_3;
    temp_r0 = M2C_FIELD(arg0, FieldMgr48 **, 0x1C)->Get164();
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x1A);
    temp_sl = Step1(arg0, arg1, temp_r1, temp_r0_2);
    switch (temp_r0_2) {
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
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        return 0;
    }
block_4:
    return 0;
sw0_0:
    if (!(sub_DllField_00000DF0((M2C_FIELD(temp_r0, s32 *, 0x8))) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x18) = 1U;
        M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
    }
    return 0;
sw0_1:
    if (sub_DllField_00001370(temp_sl, (M2C_FIELD(temp_r0, s32 *, 0x8)), 0x1D, 1) != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x1D0);
        sub_DllField_00088EBC(temp_r5, 1);
        M2C_FIELD(temp_r5, s8 *, 0x1E) = 0;
        if (!(M2C_FIELD(temp_r0, s32 *, 0x10) != 1)) {
            var_r0 = 0xE1;
        } else {
            var_r0 = 0xDE;
        }
        M2C_FIELD(arg0, s16 *, 0x22) = var_r0;
        M2C_FIELD(arg0, s8 *, 0x24) = sub_DllField_00000C30((M2C_FIELD(temp_r0, s32 *, 0x8)));
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        sub_DllField_000019E0((M2C_FIELD(temp_r0, s32 *, 0x8)), arg0 + 0x22, 1);
        var_r0_2 = 2;
block_22:
        M2C_FIELD(arg0, u8 *, 0x18) = var_r0_2;
        goto block_25;
sw0_2:
        if (sub_DllField_000019E8((M2C_FIELD(temp_r0, s32 *, 0x8))) != 0) {
            goto block_53;
        }
        goto block_55;
block_25:
        M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
        goto block_55;
sw0_3:
        if (!(M2C_FIELD(temp_r0, s32 *, 0x10) != 1)) {
            var_r0_3 = 0xE2;
        } else {
            var_r0_3 = 0xDF;
        }
        M2C_FIELD(arg0, s16 *, 0x22) = var_r0_3;
        M2C_FIELD(arg0, s8 *, 0x24) = sub_DllField_00000C30((M2C_FIELD(temp_r0, s32 *, 0x8)));
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        s32 r_ = sub_DllField_000019E0((M2C_FIELD(temp_r0, s32 *, 0x8)), arg0 + 0x22, 1);
        u8 const &c0 = 4U; M2C_FIELD(arg0, u8 *, 0x18) = c0;
        M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
        sub_DllField_00000328(0xA006D, 0, -1, 0);
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x19C00 + 0x1DC;
        sub_DllField_000019F0(r_, M2C_FIELD(arg0, u16 *, 0x20), &sp10);
        temp_r0_3 = sub_DllField_00088E74(sp16);
        f32 arg4_210 = M2C_FIELD(temp_r0_3, f32 *, 8);
        sub_DllField_000019F8(temp_r5_2, M2C_FIELD(arg0, u16 *, 0x20), 0xF0, (u32) (M2C_FIELD(temp_r0_3, s32 *, 4) << 8) >> 0x18, arg4_210);
        goto block_55;
sw0_4:
        if (sub_DllField_000019E8((M2C_FIELD(temp_r0, s32 *, 0x8))) == 0) {
            goto block_55;
        }
        if (!((u32) M2C_FIELD(arg0, u16 *, 0x1A) < 0x1EU)) {
            var_r0_2 = 5;
        } else {
            goto block_55;
        }
        goto block_22;
sw0_5:
        temp_r0_4 = sub_DllField_00000B20(sub_DllField_000004A8(arg1), 1);
        sp0 = temp_r0_4;
        if (sub_DllField_00000E78(temp_r0_4, 2, 0) != 0) {
            sp0 = &sp10;
            sp4 = &spC;
            if (sub_DllField_00088D84(arg0, M2C_FIELD(arg1, u8 **, 0x1C), M2C_FIELD(arg0, u16 *, 0x20), 3) == 0) {
                goto block_46;
            }
            M2C_FIELD(arg0, s16 *, 0x22) = 0xD;
            {
                s8 *at_2 = &M2C_FIELD(arg0, s8 *, 0x24);
                *at_2 = 3;
            }
            var_r0_4 = spC;
            if ((s32) var_r0_4 < 0) {
                goto block_42;
            }
block_38:
            M2C_FIELD(arg0, s8 *, 0x25) = var_r0_4;
            M2C_FIELD(arg0, s16 *, 0x26) = 1;
            M2C_FIELD(arg0, s8 *, 0x28) = 0;
            M2C_FIELD(arg0, s8 *, 0x29) = 1;
            sub_DllField_000019E0((M2C_FIELD(temp_r0, s32 *, 0x8)), arg0 + 0x22, 2);
            M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
            M2C_FIELD(arg0, bool *, 0x18) = 7U;
            M2C_FIELD(arg0, u16 *, 0x20) = sp10;
            goto block_55;
        }
        if (sub_DllField_00000E78(sp0, 1, 0) != 0) {
            sp0 = &sp10;
            sp4 = &spC;
            if (sub_DllField_00088D84(arg0, M2C_FIELD(arg1, u8 **, 0x1C), M2C_FIELD(arg0, u16 *, 0x20), 2) == 0) {
                goto block_46;
            }
            M2C_FIELD(arg0, s16 *, 0x22) = 0xD;
            {
                s8 *at = &M2C_FIELD(arg0, s8 *, 0x24);
                *at = 2;
            }
            var_r0_4 = spC;
            if ((s32) var_r0_4 >= 0) {
                goto block_38;
            }
block_42:
            var_r0_4 = 0 - var_r0_4;
            goto block_38;
        }
        if (!(sub_DllField_00000E78(sp0, 8, 0) != 0)) {
            if (sub_DllField_00000310(sp0, 0x20, 0) != 0) {
                goto block_46;
            }
            if (sub_DllField_00000310(sp0, 0x10, 0) == 0) {
                goto block_55;
            }
        }
block_46:
        if (!(M2C_FIELD(temp_r0, s32 *, 0x10) != 1)) {
            var_r0_5 = 0xE3;
        } else {
            var_r0_5 = 0xE0;
        }
        M2C_FIELD(arg0, s16 *, 0x22) = var_r0_5;
        M2C_FIELD(arg0, s8 *, 0x24) = sub_DllField_00000C30((M2C_FIELD(temp_r0, s32 *, 0x8)));
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        M2C_FIELD(arg0, s16 *, 0x26) = 1;
        M2C_FIELD(arg0, s8 *, 0x28) = 0;
        M2C_FIELD(arg0, s8 *, 0x29) = 1;
        sub_DllField_000019E0((M2C_FIELD(temp_r0, s32 *, 0x8)), arg0 + 0x22, 2);
        M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
        M2C_FIELD(arg0, u8 *, 0x18) = 6U;
        goto block_55;
sw0_6:
        if (sub_DllField_000019E8((M2C_FIELD(temp_r0, s32 *, 0x8))) == 0) {
            goto block_55;
        }
        temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x1D0);
        sub_DllField_00088EBC(temp_r5_3, 0);
        M2C_FIELD(temp_r5_3, s8 *, 0x1E) = 1;
        sub_DllField_00001A00(temp_sl, (M2C_FIELD(temp_r0, s32 *, 0x8)), 1);
        sub_DllField_00001A08(temp_sl, (M2C_FIELD(temp_r0, s32 *, 0x8)), 1, 1);
        M2C_FIELD(arg0, u8 *, 0x18) = 8U;
        M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
        return 1;
sw0_7:
        if (sub_DllField_000019E8((M2C_FIELD(temp_r0, s32 *, 0x8))) == 0) {
            goto block_55;
        }
block_53:
        M2C_FIELD(arg0, u8 *, 0x18) = 3U;
        goto block_25;
sw0_8:
        return 1;
    }
block_55:
    return 0;
}
