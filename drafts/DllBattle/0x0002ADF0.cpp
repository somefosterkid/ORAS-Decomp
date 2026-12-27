//! DllBattle:0x0002ADF0 sub_DllBattle_0002ADF0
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


extern "C" s32 sub_DllBattle_000009B0(s32);
extern "C" s32 sub_DllBattle_00064094(u8 *, int);
extern "C" s32 sub_DllBattle_00076270(...);
extern "C" s32 sub_DllBattle_00077650(...);
extern "C" s32 sub_DllBattle_0007A8BC(u8 *, int);
extern "C" u16 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_000D3AFC(u8 *, u8 *);







extern s32 data_DllBattle_000DB270;
extern s32 data_DllBattle_000DC81A;

extern "C" void sub_DllBattle_0002ADF0(u8 *arg0, u8 *arg1) {
    u16 rc;
    u8 * h1 = arg0;
    u16 temp_r1;
    u16 temp_sl;
    s32 var_r4;
    u32 var_r0;
    s32 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r7;
    sub_DllBattle_000D3AFC(arg0 + 0x104, arg1 + 0x104);
    var_r4 = 0;
    M2C_FIELD(arg0, u16 *, 0x208) = (u16) M2C_FIELD(arg1, u16 *, 0x208);
    do {
        u8 * h11 = arg1;
        temp_r7 = h11 + (var_r4 * 4);
        if (!(!(M2C_FIELD(temp_r7, s32 *, 0x1C) & 7))) {
            temp_r1 = var_r4;
            var_r0 = 0;
            goto loop_4;
        }
        goto block_17;
loop_4:
        temp_r2 = (s32 *)((u8 *)(&data_DllBattle_000DC81A) + (var_r0 * 2));
        if (!(M2C_FIELD(temp_r2, u16 *, 0) == temp_r1)) {
            if (M2C_FIELD(temp_r2, u16 *, 2) == temp_r1) {
                goto block_7;
            }
            goto block_8;
        }
block_7:
        goto block_16;
block_8:
        var_r0 += 2;
        if (var_r0 < 0xCU) {
            goto loop_4;
        }
        if (!(temp_r1 == 0x10)) {
            if (temp_r1 == 0x20) {
                goto block_14;
            }
            goto block_17;
        }
        if (sub_DllBattle_00076270(sub_DllBattle_0007A934(arg0, 0x10), &data_DllBattle_000DB270, 2) != 0) {
            goto block_17;
        }
        goto block_16;
block_14:
        if (!(M2C_FIELD(arg0, u16 *, 0xC) != 0x5E)) {
            if (sub_DllBattle_000009B0(M2C_FIELD(arg0, s32 *, 0)) != 0) {
                goto block_17;
            }
        }
block_16:
        u8 * h8 = arg1 + var_r4;
        s32 h2 = var_r4 * 4;
        u8 * h7 = arg0 + var_r4;
        s32 h6 = (s32) M2C_FIELD(temp_r7, s32 *, 0x1C);
        M2C_FIELD((h1 + (h2)), s32 *, 0x1C) = h6;
        u8 h0 = (u8) M2C_FIELD((h8), u8 *, 0xB4);
        M2C_FIELD((h7), u8 *, 0xB4) = h0;
block_17:
        var_r4 += 1;
    } while ((u32) var_r4 < 0x26U);
    temp_r4 = arg0 + 0x100 + 0x69;
    u8 * arg1_in = arg1;
    u8 * arg0_in = arg0;
    u8 * h3 = arg1_in + 0x100 + 0x69;
    if (!(!(M2C_FIELD(arg1_in, u8 *, 0x16A) & 4))) {
        s32 h4 = M2C_FIELD(temp_r4, u8 *, 1) | 4;
        s32 h12 = (u8) (h4);
        M2C_FIELD(temp_r4, u8 *, 1) = h12;
        {
            rc = sub_DllBattle_0007A8BC(arg0_in, 8);
            temp_sl = rc;
        }
        u32 h9 = sub_DllBattle_0007A8BC(arg0_in, 9);
        sub_DllBattle_00077650(arg0_in, 8, (u16)h9);
        sub_DllBattle_00077650(arg0_in, 9, temp_sl);
    }
    if (!(!(M2C_FIELD((h3), u8 *, 1) & 2))) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 2);
    }
    M2C_FIELD(arg1_in, u16 *, 0x208) = 0U;
    sub_DllBattle_00064094(arg1_in, 2);
    M2C_FIELD(arg1_in, s8 *, 0x104) = 6;
    M2C_FIELD(arg1_in, s8 *, 0x105) = 6;
    M2C_FIELD(arg1_in, s8 *, 0x106) = 6;
    arg1 = arg1_in + 0x100;
    u8 * h5 = arg1;
    M2C_FIELD(h5, s8 *, 0x7) = 6;
    M2C_FIELD(arg1, s8 *, 0x8) = 6;
    M2C_FIELD(arg1, s8 *, 0x9) = 6;
    M2C_FIELD(arg1, s8 *, 0xA) = 6;
    u8 * h10 = arg1_in;
    M2C_FIELD((h10 + 0x1 + 1), s16 *, 0x68) = 0;
    arg0_in = arg1;
    u8 * h13 = arg0_in;
    M2C_FIELD(h13, s8 *, 0x6B) = 0;
    return;
}
