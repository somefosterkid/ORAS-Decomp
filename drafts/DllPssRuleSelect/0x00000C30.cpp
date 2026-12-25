//@flags: fpreg
//! DllPssRuleSelect:0x00000C30 sub_DllPssRuleSelect_00000C30
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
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


extern "C" s32 sub_DllPssRuleSelect_000001C8(u8 *, int, int, int);
extern "C" s32 sub_DllPssRuleSelect_00000230(u8 *);
extern "C" s32 sub_DllPssRuleSelect_00000238(...);
extern "C" s32 sub_DllPssRuleSelect_00000248(s32, int, s32, int);
extern "C" s32 sub_DllPssRuleSelect_00000250(...);
extern "C" s32 sub_DllPssRuleSelect_000016DC(u8 *, int);






extern "C" void sub_DllPssRuleSelect_00000C30(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    u8 temp_r0_4_c;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s8 var_r3;
    s8 var_r5_2;
    u32 temp_r0;
    u8 **temp_r0_3;
    temp_r0 = arg1 - 3;
    switch (temp_r0) {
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
    default:
        return;
    }
block_2:
    return;
sw0_0:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r5 = 0xB;
        goto block_11;
    }
    var_r5 = 1;
    int kHeld2 = 2;
block_11:
    M2C_FIELD(arg0, s32 *, 0x284) = kHeld2;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = var_r5;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5, 0);
    sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5, 1, 1);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x1D, 0x4F);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x23, 0x50);
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r0 = 1;
        goto block_14;
    }
    var_r0 = 0;
block_14:
      { s32 flag = var_r0 ^ 1; sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x65, flag); }
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r5_2 = 1;
        goto block_17;
    }
    var_r5_2 = 0;
block_17:
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x67, var_r5_2);
    sub_DllPssRuleSelect_000016DC(arg0, 1);
    return;
sw0_1:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r5_3 = 0xB;
        goto block_21;
    }
    var_r5_3 = 1;
block_21:
    M2C_FIELD(arg0, s32 *, 0x284) = 6;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    {
        s32 *at_5 = &M2C_FIELD(arg0, s32 *, 0x288);
        *at_5 = var_r5_3;
    }
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_3, 0);
    sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_3, 1, 1);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x3C, 0x52);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x41, 0x53);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x46, 0x54);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x4B, 0x55);
    sub_DllPssRuleSelect_000016DC(arg0, 2);
    return;
sw0_2:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r5_4 = 0xB;
        goto block_25;
    }
    var_r5_4 = 1;
block_25:
    s32 const &c0 = 8;
    M2C_FIELD(arg0, s32 *, 0x284) = c0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = var_r5_4;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_4, 0);
    sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_4, 1, 1);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x51, 0x58);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x56, 0x59);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x5B, 0x5A);
    sub_DllPssRuleSelect_000016DC(arg0, 3);
    return;
sw0_3:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 *, 0) != 4)) {
        var_r5_5 = 0xB;
    } else {
        var_r5_5 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x284) = 2;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = var_r5_5;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_5, 0);
    sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, var_r5_5, 1, 1);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x1D, 0x5C);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x23, 0x5D);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x65, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s8 *, 2));
    temp_r0_2 = sub_DllPssRuleSelect_00000230(arg0);
    if (!((u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s8 *, 2) != 0)) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllPssRuleSelect_00000238(temp_r0_2, 1, 0x67, var_r3);
    sub_DllPssRuleSelect_000016DC(arg0, 4);
    return;
sw0_4:
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x27C);
    if (!(temp_r0_3 == 0)) {
        u8 *arg0_200 = arg0 + 0x200;
        if (M2C_FIELD(arg0_200, u8 *, 0x8F) == 0) {
            goto block_38;
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x5C);
        temp_r0_4_c = temp_r0_4;
        if (M2C_FIELD(arg0_200, u8 *, 0x90) == 0) {
            goto block_39;
        }
        sub_DllPssRuleSelect_00000250(temp_r0_4_c, 0, 1, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x87, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x8D, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x93, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x99, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xDB, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xE1, 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0, 1);
        sub_DllPssRuleSelect_000001C8(arg0, 1, 0x10, 0x15D);
        sub_DllPssRuleSelect_000001C8(arg0, 1, 0x38, 0x15D);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xFF, 0);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x101, 0);
        M2C_FIELD(arg0, u8 *, 0x290) = 0U;
    }
block_37:
    return;
block_38:
    reinterpret_cast<Unk_DllPssRuleSelectVtable_000032E8_Poly *>(temp_r0_3)->vf2();
    return;
block_39:
    sub_DllPssRuleSelect_00000250(temp_r0_4_c, 0, 0, 1);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x87, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x8D, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x93, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x99, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xDB, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xE1, 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0, 0);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x10, 0x15E);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x38, 0x15E);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0xFF, 1);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x101, 1);
    M2C_FIELD(arg0, u8 *, 0x290) = 1U;
    return;
}
