//! 0x0030DBB8 sub_main_0030DBB8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_0030DBB8.h"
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
extern "C" s32 sub_main_004B2AA4(const void *);


extern "C" s32 sub_main_0030D328(u8 **, s32, u8 *, s32);
extern "C" s32 sub_main_0030D47C(u8 **, s32, u8 *, s32);
extern "C" s32 sub_main_0030D90C(u8 **);
extern "C" s32 sub_main_0030F500(u8 * *, s32, s32, u8 *);




static __forceinline bool Ask1(s32 temp_r0_3) {
    if ((s32)(temp_r0_3 & 0x80000000) >= 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 var_r5) {
    if ((s32)(var_r5 & 0x80000000) >= 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0030DBB8(u8 **arg0, s32 arg1, s32 arg2) {
    Unk_main_0030DBB8_Res *arg0_t;
    u8 *sp0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2_3;
    s32 var_r1;
    u8 *temp_r0_6;
    s32 var_r5;
    u32 temp_r2_2;
    u32 temp_r3;
    u32 temp_r3_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *var_r2;
    u8 *var_r8;
    int kHeld100;
    s32 *count;
    arg0_t = (Unk_main_0030DBB8_Res *)arg0;
    kHeld100 = 0x100;
    temp_r2 = *arg0;
    var_r5 = 0;
    if (!nw::ut::CheckFlag<u32>((s32)arg0_t->m_Data->m_Flags, 0x100)) {
        s32 arg3_1 = arg2;
        var_r5 = sub_main_0030D47C(arg0, arg3_1, temp_r2, arg2);
    }
    var_r8 = 0;
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(*arg0, s32 *, 0x18), 0x80U)) {
        goto block_7;
    }
    temp_r0 = *arg0;
    temp_r0 += 0x284;
    u8 * h0 = temp_r0;
    temp_r1 = M2C_FIELD(h0, s32 *, 0);
    var_r2 = temp_r1 != 0 ? temp_r1 + h0 : var_r8;
    var_r5 |= sub_main_0030D328(arg0, arg1, var_r2, arg2);
block_7:
    if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(*arg0, s32 *, 0x18), 0x200U))) {
        temp_r0_2 = *arg0 + 0x288;
        temp_r1_2 = M2C_FIELD(temp_r0_2, s32 *, 0);
        if (!(temp_r1_2 == 0)) {
            var_r8 = temp_r1_2 + temp_r0_2;
        }
        sp0 = var_r8;
        temp_r0_3 = sub_main_0030F500(&sp0, arg1, arg2, *arg0);
        var_r5 |= temp_r0_3;
        if (Ask1(temp_r0_3)) {
            ((Unk_main_0030DBB8_Res *)arg0)->m_Data->SetFlags(0x200);
            sub_main_0030D90C(arg0);
        }
    }
    temp_r0_5 = *arg0;
    temp_r0_6 = temp_r0_5 + 0x12C;
    count = &M2C_FIELD(temp_r0_6, s32 *, 0);
    temp_r1_3 = (*count);
    if ((u8) temp_r1_3 == 3) {
        goto block_30;
    }
    temp_r2_2 = M2C_FIELD(temp_r0_6, u32 *, 0x1C);
    temp_r3 = (u32) (temp_r2_2 << 0xC) >> 0x1C;
    if (temp_r3 == 8) {
        goto block_47;
    }
    if ((s32) temp_r3 > 8) {
        goto block_39;
    }
    if (!(temp_r3 == 4)) {
        if (temp_r3 == 5) {
            goto block_18;
        }
        goto block_19;
    }
block_18:
    goto block_47;
block_19:
    temp_r3_2 = (u32) (temp_r2_2 * 0x10) >> 0x1C;
    if (temp_r3_2 == 8) {
        goto block_47;
    }
    if ((s32) temp_r3_2 > 8) {
        goto block_44;
    }
    if (!(temp_r3_2 == 4)) {
        if (temp_r3_2 == 5) {
            goto block_24;
        }
        goto block_25;
    }
block_24:
    goto block_47;
block_25:
    if (!(((u32) (temp_r2_2 << 8) >> 0x1C) != 0)) {
        if ((temp_r2_2 >> 0x1C) != 0) {
            goto block_28;
        }
        goto block_29;
    }
block_28:
    goto block_47;
block_29:
    goto block_51;
block_30:
    temp_r2_3 = M2C_FIELD(temp_r0_6, s32 *, 0x20) & 0xF;
    if (!(temp_r2_3 == 0)) {
        if (temp_r2_3 == 3) {
            goto block_33;
        }
        goto block_34;
    }
block_33:
    goto block_51;
block_34:
    if (!(temp_r2_3 == 4)) {
        if (temp_r2_3 == 5) {
            goto block_37;
        }
        goto block_38;
    }
block_37:
    goto block_51;
block_38:
    goto block_47;
block_39:
    if (!(temp_r3 == 9)) {
        if (temp_r3 == 0xE) {
            goto block_42;
        }
        goto block_43;
    }
block_42:
    goto block_47;
block_43:
    goto block_19;
block_44:
    if (!(temp_r3_2 == 9)) {
        if (temp_r3_2 == 0xE) {
            goto block_47;
        }
        goto block_25;
    }
block_47:
    var_r1 = temp_r1_3 & ~0x80000000;
block_48:
    (*count) = var_r1;
    if (Ask2(var_r5)) {
        temp_r1_4 = *arg0;
        M2C_FIELD(temp_r1_4, s32 *, 0x18) = (s32) (sub_main_004B2AA4(temp_r1_4) | 0x40);
    }
    return;
block_51:
    var_r1 = temp_r1_3 | 0x80000000;
    goto block_48;
}
