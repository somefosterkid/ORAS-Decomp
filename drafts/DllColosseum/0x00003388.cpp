//@flags: fpreg
//! DllColosseum:0x00003388 sub_DllColosseum_00003388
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


extern "C" s32 sub_DllColosseum_00000198(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllColosseum_000002D0(s32);
extern "C" s32 sub_DllColosseum_000002D8(u8 *, int);
extern "C" s32 sub_DllColosseum_00000328(s32 *);
extern "C" s32 sub_DllColosseum_000022FC(u8 *);
extern "C" s32 sub_DllColosseum_00002F68(u8 *, int);
extern "C" s32 sub_DllColosseum_000032DC(u8 *, int);







extern "C" void sub_DllColosseum_00003388(u8 *arg0, s32 arg1) {
    s32 sp4;
    s8 var_r1;
    u8 temp_r2;
    u8 temp_r2_11;
    u8 temp_r2_12;
    u8 temp_r2_2;
    u8 temp_r2_3;
    u8 temp_r2_4;
    u8 temp_r2_5;
    u8 temp_r2_6;
    u8 temp_r2_7;
    u8 temp_r2_8;
    u8 temp_r2_9;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    s32 h1 = 0;
    if (!(arg1 == 8)) {
        switch (arg1) {
        case 9:
            {
                goto block_17;
            }
            break;
        case 0xA:
            {
                goto block_28;
            }
            break;
        case 0xB:
            {
                goto block_39;
            }
            break;
        }
        sub_DllColosseum_00000198(0, 0, 0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xC);
    var_r1 = h1;
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x24);
    if (temp_r2 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
    } else {
        if (temp_r2 == 3) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
            goto block_15;
        }
        temp_r2_2 = M2C_FIELD(temp_r0, u8 *, 0x34);
        if (!(temp_r2_2 == 0)) {
            if (temp_r2_2 == 3) {
                goto block_10;
            }
        } else {
block_10:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x35) = var_r1;
            goto block_15;
        }
        temp_r2_3 = M2C_FIELD(temp_r0, u8 *, 0x44);
        if (!(temp_r2_3 == 0)) {
            if (temp_r2_3 == 3) {
                goto block_14;
            }
        } else {
block_14:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x45) = var_r1;
            goto block_15;
        }
    }
block_15:
    if (sub_DllColosseum_000032DC(M2C_FIELD(arg0, u8 **, 0xC), 3) != 0) {
        u8 temp_r2_10;
        {
            s32 sp0;
            sub_DllColosseum_000022FC(M2C_FIELD(arg0, u8 **, 8));
            temp_r5 = M2C_FIELD(arg0, u8 **, 8);
            sub_DllColosseum_000002D0(M2C_FIELD(temp_r5, s32 *, 0x10));
            sub_DllColosseum_000002D8(temp_r5, 0);
            sub_DllColosseum_00000328(&sp0);
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x2C) = 5;
        M2C_FIELD(arg0, s32 *, 0x94) = sp4;
        return;
block_17:
        s32 h0 = 2;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xC);
        var_r1 = h0;
        temp_r2_4 = M2C_FIELD(temp_r0_2, u8 *, 0x24);
        if (temp_r2_4 != 0) {
            if (temp_r2_4 == 3) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
                goto block_15;
            }
            temp_r2_5 = M2C_FIELD(temp_r0_2, u8 *, 0x34);
            if (!(temp_r2_5 == 0)) {
                if (temp_r2_5 == 3) {
                    goto block_22;
                }
            } else {
block_22:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x35) = var_r1;
                goto block_15;
            }
            temp_r2_6 = M2C_FIELD(temp_r0_2, u8 *, 0x44);
            if (!(temp_r2_6 == 0)) {
                if (temp_r2_6 == 3) {
                    goto block_26;
                }
            } else {
block_26:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x45) = var_r1;
                goto block_15;
            }
            goto block_15;
block_28:
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xC);
            var_r1 = 1;
            temp_r2_7 = M2C_FIELD(temp_r0_3, u8 *, 0x24);
            switch (temp_r2_7) {
            case 0:
                {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
                    goto block_15;
                }
                break;
            case 3:
                {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
                    goto block_15;
                }
                break;
            }
            temp_r2_8 = M2C_FIELD(temp_r0_3, u8 *, 0x34);
            if (!(temp_r2_8 == 0)) {
                if (temp_r2_8 == 3) {
                    goto block_33;
                }
            } else {
block_33:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x35) = var_r1;
                goto block_15;
            }
            temp_r2_9 = M2C_FIELD(temp_r0_3, u8 *, 0x44);
            if (!(temp_r2_9 == 0)) {
                if (temp_r2_9 == 3) {
                    goto block_37;
                }
            } else {
block_37:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x45) = var_r1;
                goto block_15;
            }
            goto block_15;
block_39:
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xC);
            var_r1 = 3;
            temp_r2_10 = M2C_FIELD(temp_r0_4, u8 *, 0x24);
            switch (temp_r2_10) {
            case 0:
                {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
                    goto block_15;
                }
                break;
            case 3:
                {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
                    goto block_15;
                }
                break;
            }
            temp_r2_11 = M2C_FIELD(temp_r0_4, u8 *, 0x34);
            if (!(temp_r2_11 == 0)) {
                if (temp_r2_11 == 3) {
                    goto block_44;
                }
            } else {
block_44:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x35) = var_r1;
                goto block_15;
            }
            temp_r2_12 = M2C_FIELD(temp_r0_4, u8 *, 0x44);
            if (!(temp_r2_12 == 0)) {
                if (temp_r2_12 == 3) {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x45) = var_r1;
                    goto block_15;
                }
                goto block_15;
            }
block_48:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x45) = var_r1;
            goto block_15;
        }
block_49:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x25) = var_r1;
        goto block_15;
block_50:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x35) = var_r1;
        goto block_15;
    }
    sub_DllColosseum_00002F68(M2C_FIELD(arg0, u8 **, 8), 8);
    return;
}
