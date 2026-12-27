//! DllBattle:0x00078254 sub_DllBattle_00078254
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_000003F8(int, int);
extern "C" s32 sub_DllBattle_000004E8(s32, int);
extern "C" s32 sub_DllBattle_0005BC04(...);




extern s32 data_DllBattle_00109364;

static inline void TwinHeld(int kHeld)
{
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == kHeld)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = kHeld;
    }
}

static s32 sub_DllBattle_00078254_body(u8 *arg0, s32 arg1, s32 k0, s32 k1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    TwinHeld(4454);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6BC);
    if (temp_r0 == 0xFF) {
        goto block_16;
    }
    if (!(temp_r0 == 0x64)) {
        s32 k = 0xD025C;
        s32 k_2 = -1;
        if (sub_DllBattle_000003F8(k, k_2) == 0) {
            goto block_17;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 * *, 0x190) + 0x4C0;
        if (M2C_FIELD(temp_r0_2, u8 *, 0xBC) == 0) {
            goto block_15;
        }
        if (sub_DllBattle_000004E8(M2C_FIELD(temp_r0_2, s32 *, 0x14), 3) == 0) {
            goto block_17;
        }
        goto block_16;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 * *, 0x190) + 0x4C0;
    if (M2C_FIELD(temp_r0_3, u8 *, 0xBC) == 0) {
        goto block_12;
    }
    if (sub_DllBattle_000004E8(M2C_FIELD(temp_r0_3, s32 *, 0x14), 1) == 0) {
        goto block_17;
    }
block_10:
    M2C_FIELD(arg0, s32 *, 0x6BC) = k1;
    sub_DllBattle_0005BC04(M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1));
    u8 * temp_r0_2_c = temp_r0_2;
    u8 * temp_r0_3_c = temp_r0_3;
    u8 * arg0_c = arg0;
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) != 0) {
        goto block_17;
    }
    goto block_14;
block_12:
    if (sub_DllBattle_000004E8(M2C_FIELD(temp_r0_3_c, s32 *, 0x14), 0) == 0) {
        goto block_17;
    }
    goto block_10;
block_14:
    sub_DllBattle_00000240(0xD025C, 0, k0, k1);
    goto block_17;
block_15:
    if (sub_DllBattle_000004E8(M2C_FIELD(temp_r0_2_c, s32 *, 0x14), 2) == 0) {
        goto block_17;
    }
block_16:
    return 1;
block_17:
    return 0;
}

extern "C" bool sub_DllBattle_00078254(u8 *arg0, s32 arg1) {
    s32 h2 = 0;
    u32 h1;
    s32 arg1_l = arg1;
    s32 h0 = -0;
    u16 h6 = (u16)h2;
    u8 * arg0_l = arg0;
    h1 = (u16)h0;
    s32 h3 = arg1_l;
    bool h5 = h1;
    s32 h4 = (u8)h5;
    u16 h7 = (s16)h4;
    return sub_DllBattle_00078254_body(arg0_l, h3, h7, h6);
}
