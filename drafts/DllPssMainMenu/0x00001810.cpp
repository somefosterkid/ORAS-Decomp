//@flags: O2
//! DllPssMainMenu:0x00001810 sub_DllPssMainMenu_00001810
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


extern "C" s32 sub_DllPssMainMenu_00000290(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssMainMenu_00000348(s32);
extern "C" s32 sub_DllPssMainMenu_00000350(s32, s32, s32);



extern "C" s32 sub_DllPssMainMenu_00001810(u8 *arg0, s32 arg1) {
    s32 (***temp_r0)(void *);
    s32 (***temp_r0_10)(s32);
    s32 (***temp_r0_11)(s32);
    s32 (***temp_r0_2)(s32);
    s32 (***temp_r0_3)(s32);
    s32 (***temp_r0_4)(s32);
    s32 (***temp_r0_5)(s32);
    s32 (***temp_r0_6)(s32);
    s32 (***temp_r0_7)(s32);
    s32 (***temp_r0_8)(s32);
    s32 (***temp_r0_9)(s32);
    s32 (*var_r1)();
    s32 var_r1_2;
    s32 var_r2;
    if (M2C_FIELD(arg0, s32 (****)(s32), 0x80) == 0) {
        return 1;
    }
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    sub_DllPssMainMenu_00000348(M2C_FIELD(arg0, s32 *, 0x78));
    if (arg1 == 0x32) {
        goto block_33;
    }
    if (!(arg1 > 0x32)) {
        if (arg1 == 0x2A) {
            goto block_28;
        }
        if (!(arg1 > 0x2A)) {
            switch (arg1) {
            case 4:
                {
                    temp_r0 = M2C_FIELD(arg0, s32 (****)(void *), 0x80);
                    (**temp_r0)(temp_r0);
                    return 0;
                }
                break;
            case 0x24:
                {
                    goto block_25;
                }
                break;
            case 0x26:
                {
                    goto block_26;
                }
                break;
            }
            if (arg1 != 0x28) {
                return 1;
            }
            goto block_27;
        }
        switch (arg1) {
        case 0x2C:
            {
                goto block_30;
            }
            break;
        case 0x2E:
            {
                goto block_31;
            }
            break;
        }
        if (arg1 != 0x30) {
            return 1;
        }
        goto block_32;
    }
    if (arg1 == 0x3C) {
        goto block_29;
    }
    if (!(arg1 > 0x3C)) {
        switch (arg1) {
        case 0x34:
            {
                goto block_36;
            }
            break;
        case 0x37:
            {
                goto block_35;
            }
            break;
        }
        if (arg1 != 0x3A) {
            return 1;
        }
        goto block_34;
    }
    switch (arg1) {
    default:
        return 1;
    case 0x5A:
        temp_r0 = M2C_FIELD(arg0, s32 (****)(void *), 0x80);
        (**temp_r0)(temp_r0);
        return 0;
block_25:
        temp_r0_2 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_2, s32 (**)(s32 (***)(s32)), 4)(temp_r0_2);
        return 0;
block_26:
        temp_r0_3 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_3, s32 (**)(s32 (***)(s32)), 8)(temp_r0_3);
        return 0;
block_27:
        temp_r0_4 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_4, s32 (**)(s32 (***)(s32)), 0x14)(temp_r0_4);
        return 0;
block_28:
        temp_r0_5 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_5, s32 (**)(s32 (***)(s32)), 0xC)(temp_r0_5);
        return 0;
block_29:
        temp_r0_6 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_6, s32 (**)(s32 (***)(s32)), 0x10)(temp_r0_6);
        return 0;
block_30:
        temp_r0_7 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_7, s32 (**)(s32 (***)(s32)), 0x2C)(temp_r0_7);
        return 0;
block_31:
        temp_r0_8 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_8, s32 (**)(s32 (***)(s32)), 0x18)(temp_r0_8);
        return 0;
block_32:
        temp_r0_9 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_9, s32 (**)(s32 (***)(s32)), 0x1C)(temp_r0_9);
        return 0;
block_33:
        temp_r0_10 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_10, s32 (**)(s32 (***)(s32)), 0x20)(temp_r0_10);
        return 0;
block_34:
        temp_r0_11 = M2C_FIELD(arg0, s32 (****)(s32), 0x80);
        M2C_FIELD(*temp_r0_11, s32 (**)(s32 (***)(s32)), 0x28)(temp_r0_11);
        return 0;
block_35:
        var_r1 = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32), 0x80), s32 (**)(), 0x24);
        goto block_37;
block_36:
        var_r1 = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32), 0x80), s32 (**)(), 0x30);
block_37:
        var_r1();
        goto block_39;
    case 0x7E:
        sub_DllPssMainMenu_00000290(M2C_FIELD(arg0, void **, 0x5C), 0, 0x7E, 0);
        var_r2 = 1;
        s32 arg2_0 = M2C_FIELD(arg0, s32 *, 0x78);
        var_r1_2 = 0xA0;
        sub_DllPssMainMenu_00000350(arg2_0, var_r1_2, var_r2);
block_39:
        return 0;
    case 0x7C:
        sub_DllPssMainMenu_00000290(M2C_FIELD(arg0, void **, 0x5C), 0, 0x7C, 0);
        var_r2 = -1;
        var_r1_2 = -0xA0;
        sub_DllPssMainMenu_00000350(M2C_FIELD(arg0, s32 *, 0x78), var_r1_2, var_r2);
        goto block_39;
    }
}
