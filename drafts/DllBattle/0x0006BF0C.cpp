//@flags: fpreg
//! DllBattle:0x0006BF0C sub_DllBattle_0006BF0C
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


extern "C" s32 sub_DllBattle_000003A8(u8 a, u16 b, s16 c);
extern "C" s32 sub_DllBattle_00071F78(s32, int, s32, u32, u32, int);
extern "C" s32 sub_DllBattle_0007224C(u8 *);
extern "C" s32 sub_DllBattle_0007274C(u8 *, u32, u32, u32);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_0006BF0C (.L6BC70.1). */





// the function after this one (a tail call the linker made a NOP)
extern "C" u8 * sub_DllBattle_0006C034(...);
extern "C" u8 * sub_0006C034(s32, s32, u32);
extern "C" u8 *sub_DllBattle_0006BF0C(u8 *arg0, s32 arg1) {
    s32 ld0;
    s32 sp8;
    u32 spC;
    s32 temp_r0_2;
    u32 temp_sl;
    u32 temp_r7;
    u32 var_r4;
    u32 var_r6;
    s32 sp18;
    var_r6 = 0;
    u32 h4;
    u8 * arg0_l = arg0;
    do {
        u32 h8;
        u8 *temp_r0;
        s32 h6 = 0;
        u8 * h3 = M2C_FIELD(arg0_l, u8 * *, 0);
        u32 h1 = 0U;
        if ((u32) var_r6 >= 4U) {
            goto block_19;
        }
        temp_r0 = h3 + (var_r6 * 0xC);
        s32 h17 = M2C_FIELD(temp_r0, u8 *, 0x27);
        if (!(h17 == 0xFF)) {
            u8 * h5 = temp_r0;
            s32 h16 = 0x2c;
            if ((h5 + h16) == 0) {
                goto block_5;
            }
            goto block_6;
        }
block_5:
        goto block_19;
block_6:
        s32 h10 = M2C_FIELD((arg1 + var_r6), u8 *, 0x60);
        s32 h19 = h10;
        temp_r7 = h19;
        s16 h12 = (s16)h6;
        u8 h2 = (u8) var_r6;
        var_r4 = h12;
        if (!((u32) temp_r7 <= (s16)h1)) {
            goto loop_9;
        }
        goto block_19;
loop_9:
        if (!(h2 < 4U)) {
            s32 h7 = 0;
            s8 h20 = 0;
            s32 h15 = (s16)h7;
            sub_DllBattle_000003A8(h15, 0, h20);
        }
        h4 = (u8)sp18 + (var_r6 * 0x18);
        if (!((u32) var_r4 < 6U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        s32 h22 = *(s32 *)(h4 + (var_r4 * 4));
        temp_r0_2 = h22;
        u32 h18 = temp_r0_2 & 0xF;
        if (!((h18) != 3)) {
            if (temp_r0_2 & 0x400) {
                goto block_16;
            }
            goto block_17;
        }
block_16:
        goto block_18;
block_17:
        temp_sl = (u32) (temp_r0_2 << 0x16) >> 0x1D;
        s32 h14 = temp_r0_2;
        spC = (u32) (h14 << 0x19) >> 0x1D;
        {
            u32 var_r6_in = var_r6;
            sp8 = (u8) var_r6_in;
        }
        {
            u8 * h0 = arg0_l;
            sub_DllBattle_0007274C(h0, var_r6, spC, (s16)temp_sl);
        }
        h8 = temp_sl;
        u32 h9 = (s16)h8;
        {
            u32 h13 = M2C_FIELD(arg0_l, s32 *, 0xC);
            ld0 = h13;
            const s32 &k = 0;
            sub_DllBattle_00071F78(ld0, 0x44, sp8, spC, (u16)h9, k);
        }
block_18:
        u32 h21 = (u32) temp_r7;
        var_r4 += 1;
        if ((u32) var_r4 < h21) {
            goto loop_9;
        }
block_19:
        var_r6 += 1;
    } while ((u32) var_r6 < 4U);
    sub_DllBattle_0007224C(arg0_l);
    sp8 = sp8;
    return sub_0006C034(sp8, arg1, temp_r0_2);
}
