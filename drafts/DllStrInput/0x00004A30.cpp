//! DllStrInput:0x00004A30 sub_DllStrInput_00004A30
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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);


//! DllStrInput:0x00004A30 sub_DllStrInput_00004A30
extern "C" void sub_DllStrInput_00004A30(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 var_r0;
    u8 *temp_r4;
    temp_r4 = arg0 + 4;
    temp_r0 = sub_DllStrInput_00000180();
    if (temp_r0 == 0) {
        goto block_11;
    }
    if (temp_r0 == 1) {
        goto block_12;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4);
    temp_r0_2_c2 = temp_r0_2;
    temp_r0_2_c = temp_r0_2_c2;
    if (temp_r0 == 8) {
        goto block_30;
    }
    if (!(temp_r0_2_c != 2)) {
        M2C_FIELD(temp_r4, u32 *, 0x58) = 0xEU;
        goto block_7;
    }
    if (!(temp_r0_2_c != 0xC)) {
        M2C_FIELD(temp_r4, u32 *, 0x58) = 0x10U;
    }
block_7:
    M2C_FIELD(temp_r4, s16 *, 0x46) = 0x20;
    if (!(M2C_FIELD(temp_r4, s32 *, 0x48) != 1)) {
        var_r0 = 2;
        goto block_10;
    }
    goto block_53;
block_10:
    goto block_52;
block_11:
    sub_DllStrInput_00000188(0, 0, 0);
block_12:
    temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x0), s32 *, 4);
    if (!(temp_r0_3 == 3)) {
        if (temp_r0_3 == 4) {
            goto block_15;
        }
        goto block_16;
    }
block_15:
    goto block_29;
block_16:
    if (!(temp_r0_3 == 8)) {
        if (temp_r0_3 == 2) {
            goto block_19;
        }
        goto block_20;
    }
block_19:
    goto block_29;
block_20:
    if (!(temp_r0_3 == 9)) {
        if (temp_r0_3 == 0xC) {
            goto block_23;
        }
        goto block_24;
    }
block_23:
    goto block_29;
block_24:
    if (!(temp_r0_3 == 0xF)) {
        if (temp_r0_3 == 0x10) {
            goto block_27;
        }
        goto block_28;
    }
block_27:
    goto block_29;
block_28:
    M2C_FIELD(temp_r4, u32 *, 0x58) = (u32) ((u32) M2C_FIELD(temp_r4, u32 *, 0x58) >> 1);
block_29:
    M2C_FIELD(temp_r4, s16 *, 0x46) = 0x3000;
    goto block_53;
block_30:
    if (!(temp_r0_2_c == 3)) {
        if (temp_r0_2_c == 4) {
            goto block_33;
        }
        goto block_34;
    }
block_33:
    goto block_47;
block_34:
    if (!(temp_r0_2_c == 8)) {
        if (temp_r0_2_c == 2) {
            goto block_37;
        }
        goto block_38;
    }
block_37:
    goto block_47;
block_38:
    if (!(temp_r0_2_c == 9)) {
        if (temp_r0_2_c == 0xC) {
            goto block_41;
        }
        goto block_42;
    }
block_41:
    goto block_47;
block_42:
    if (!(temp_r0_2_c == 0xF)) {
        if (temp_r0_2_c == 0x10) {
            goto block_45;
        }
        goto block_46;
    }
block_45:
    goto block_47;
block_46:
    M2C_FIELD(temp_r4, u32 *, 0x58) = (u32) ((u32) M2C_FIELD(temp_r4, u32 *, 0x58) >> 1);
block_47:
    if (!(M2C_FIELD(temp_r4, s32 *, 0x48) != 1)) {
        M2C_FIELD(temp_r4, s32 *, 0x5C) = 1;
    }
    M2C_FIELD(temp_r4, s16 *, 0x46) = 0x20;
    if (!(M2C_FIELD(temp_r4, s32 *, 0x4C) != 1)) {
        var_r0 = 0;
        goto block_52;
    }
    goto block_53;
block_52:
    M2C_FIELD(temp_r4, s32 *, 0x4C) = var_r0;
block_53:
    if (!((u32) M2C_FIELD(temp_r4, u32 *, 0x58) < 0x11U)) {
        sub_DllStrInput_00000188(0, 0, 0);
        M2C_FIELD(temp_r4, u32 *, 0x58) = 0x10U;
    }
    return;
}
