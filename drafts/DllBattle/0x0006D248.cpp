//@flags: fpreg
//! DllBattle:0x0006D248 sub_DllBattle_0006D248
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj1.h"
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


extern "C" s32 sub_DllBattle_000295E0(s32, u8);
extern "C" s32 sub_DllBattle_0006AB04(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006B2AC(u8 *, s32 *, u8 * *);
extern "C" s32 sub_DllBattle_0006B408(u8 *, s32 *);
extern "C" s32 sub_DllBattle_0006B990(u8 *);
extern "C" s32 sub_DllBattle_0006D6F0(u8 *);
extern "C" s32 sub_DllBattle_0006E190(u8 *, u8 *, int, s32);
extern "C" s32 sub_DllBattle_0007126C(int, u8);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_000718D0(u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_0008685C(u8 *);
extern "C" s32 sub_DllBattle_000B51CC(u8 *);
extern "C" s32 sub_DllBattle_000B78E8(u8 *);
extern "C" s32 sub_DllBattle_000C5D98(u8 *);

















static __forceinline void Step1(u8 * &sp4, u32 var_r0) {
    if ((u16) var_r0 == 2) {
            M2C_FIELD(sp4, s32 *, 0x40) = 0;
            M2C_FIELD(sp4, s8 *, 0xBD) = 0;
        }
}
extern "C" void sub_DllBattle_0006D248(u8 * arg0, u8 * arg1, s32 arg2) {
    u8 * h7 = arg1;
    u8 *sp4;
    s8 sp3;
    s32 sp0;
    s32 temp_ip;
    s32 temp_r2;
    u32 var_r0;
    u32 var_r2;
    u8 * h6 = h7;
    u32 var_r2_2;
    u8 temp_r4;
    u8 *temp_r1;
    temp_r4 = M2C_FIELD(h7, u8 *, 0x19);
    sub_DllBattle_000718D0(arg0);
    sub_DllBattle_0007126C(2, M2C_FIELD(h6, u8 *, 0x19));
    sub_DllBattle_000716F0(arg0, 0xAF);
    sub_DllBattle_000715CC();
    sub_DllBattle_0006E190(arg0, h6, 1, 1);
    if (arg2 != 0) {
        sub_DllBattle_000C5D98(h6);
        sub_DllBattle_0008685C(h6);
block_2:
        sub_DllBattle_000B78E8(h6);
        sub_DllBattle_0006B408(arg0, &sp0);
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), Unk_DllBattle_Obj1 **, 0x10)->Get1() != 3)) {
            sp3 = 1;
        }
    } else {
        sub_DllBattle_0006D6F0(h6);
        u8 * h11 = h6;
        sub_DllBattle_000B51CC(h11);
        goto block_2;
    }
loop_6:
    s32 * arg3_1 = &sp0;
    u8 * h2 = arg0;
    if (sub_DllBattle_0006B2AC(h2, arg3_1, &sp4) != 0) {
        if (!(temp_r4 == 0x1f)) {
            s32 h4 = 0;
            s32 h10 = h4;
            var_r0 = h10;
        } else {
            goto block_21;
        }
loop_10:
        temp_r1 = sp4 + (var_r0 * 4);
        u8 * h3 = temp_r1;
        u8 * h5 = h3;
        temp_r2 = M2C_FIELD(h5, s32 *, 0x1C);
        if (!(temp_r2 & 7)) {
            goto block_20;
        }
        s32 h1 = temp_r2;
        u32 h8 = h1 & 7;
        temp_ip = h8;
        if (!(temp_ip != 3)) {
            var_r2 = temp_r2 << 0x17;
        } else {
            if (!(temp_ip != 4)) {
                var_r2 = temp_r2 << 0x11;
                goto block_22;
            }
            var_r2_2 = 0x1F;
block_17:
            if (!(temp_r4 != var_r2_2)) {
                u8 * h9 = h5;
                M2C_FIELD(h9, s32 *, 0x1C) = 0;
                Step1(sp4, var_r0);
            }
block_20:
            var_r0 += 1;
            if ((u32) var_r0 < 0x26U) {
                goto loop_10;
            }
block_21:
            sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x2F, M2C_FIELD(sp4, u8 *, 0x19), temp_r4);
            goto loop_6;
        }
block_22:
        var_r2_2 = var_r2 >> 0x1A;
        goto block_17;
    }
    sub_DllBattle_000295E0(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4);
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x27, temp_r4);
    if (!(sub_DllBattle_0006B990(arg0) != 0)) {
        temp_r2 = (u16) sub_DllBattle_0007A934(h6, 0x11);
        u16 h0 = temp_r2;
        if (h0 != 0x7F) {
            goto block_26;
        }
        sub_DllBattle_0006AB04(arg0, h6);
    }
block_26:
    return;
}
