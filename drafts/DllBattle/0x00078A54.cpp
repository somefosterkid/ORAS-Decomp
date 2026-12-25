//@flags: fpregO2
//! DllBattle:0x00078A54 sub_DllBattle_00078A54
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


extern "C" u8 **sub_DllBattle_0005E0A8(...);
extern "C" s32 sub_DllBattle_0007611C(u8 *, int);


extern s32 data_DllBattle_00109364;

static u8 ** sub_DllBattle_00078A54_body(u8 *arg0, u8 arg1, s32 arg2, s32 k0) {
    s32 arg2_s = arg2;
    u8 temp_r5_2;
    u8 **var_r0;
    u8 *temp_r5;
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x10A9)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x10A9;
    }
    sub_DllBattle_0007611C((arg0 + 0x600) + 0xCE, k0);
    M2C_FIELD(arg0, s8 *, 0x261) = 0;
    M2C_FIELD(arg0, u8 *, 0x6CC) = arg1;
    M2C_FIELD(arg0, u8 *, 0x6CD) = arg1;
    M2C_FIELD((arg0 + 0x600), u8 *, 0xCE) = arg1;
    s32 arg2_s2 = arg2;
    M2C_FIELD(arg0, s32 *, 0x6E4) = arg2_s2;
    if (!(((arg2_s2 - 0x200) - 0x7B) == 0)) {
        if (arg2_s2 == 0x27C) {
            goto block_6;
        }
        if (((arg2_s - 0x200) - 0x7D) == 0) {
            goto block_6;
        }
        goto block_7;
    }
block_6:
    goto block_9;
block_7:
    temp_r5 = arg0 + (arg1 * 4);
    if (M2C_FIELD(temp_r5, u8 ***, 0x100) == 0) {
        goto block_21;
    }
    if (M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 0x100), s32 (**)(...), 0x7C)(M2C_FIELD(temp_r5, u8 ***, 0x100)) == 0) {
        goto block_21;
    }
block_9:
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x6CC);
    if (M2C_FIELD(**M2C_FIELD(arg0, u8 ****, 0x190), s32 (**)(...), 0x64)(*M2C_FIELD(arg0, u8 ****, 0x190)) == 4) {
        goto block_12;
    }
    if (!(temp_r5_2 & 1)) {
        goto block_13;
    }
block_11:
    M2C_FIELD(arg0, s8 *, 0x261) = 1;
    goto block_14;
block_12:
    if (temp_r5_2 != 0) {
        goto block_11;
    }
block_13:
    M2C_FIELD(arg0, s8 *, 0x261) = 0;
block_14:
    if (!(((M2C_FIELD(arg0, s32 *, 0x6E4) - 0x200) - 0xCB) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x72D) == 0) {
            goto block_20;
        }
        var_r0 = (u8 **) M2C_FIELD(arg0, u8 *, 0x6E0);
        M2C_FIELD(arg0, u8 *, 0x72D) = 0U;
        if (var_r0 == (u8 **)0xFF) {
            goto block_25;
        }
        var_r0 = M2C_FIELD((arg0 + ((s32) var_r0 * 4)), u8 ***, 0x100);
        if (var_r0 == 0) {
            goto block_25;
        }
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(...), 0x7C)(var_r0);
        if (var_r0 == 0) {
            goto block_25;
        }
        M2C_FIELD(arg0, u8 *, 0x6E0) = k0;
        return sub_DllBattle_0005E0A8(arg0, 0x2A0);
    }
block_20:
    return sub_DllBattle_0005E0A8(arg0);
block_21:
    var_r0 = (u8 **) ((arg2_s - 0x200) - 0xAA);
    if (!(var_r0 != 0)) {
        var_r0 = M2C_FIELD(temp_r5, u8 ***, 0x100);
        if (var_r0 == 0) {
            goto block_24;
        }
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **, s32), 0x118)(var_r0, 0);
    }
block_24:
    M2C_FIELD(arg0, s32 *, 0x6BC) = k0;
block_25:
    return var_r0;
}

extern "C" u8 **sub_DllBattle_00078A54(u8 * arg0, u8 arg1, s32 arg2) {
    return sub_DllBattle_00078A54_body(arg0, arg1, arg2, 255);
}
