//@flags: fpregO2
//! DllHologramMail:0x0000C624 sub_DllHologramMail_0000C624
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllHologramMail_00000390(s32);
extern "C" s32 sub_DllHologramMail_00000398(s32, u8 *);
extern "C" s32 sub_DllHologramMail_00007A34(...);




static __forceinline void Call1(const s32 &a0, const s8 &a1) { sub_DllHologramMail_00007A34(a0, a1); }
extern "C" s32 sub_DllHologramMail_0000C624(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *sp0[4];
    u8 sp10[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r1;
    s32 var_r4;
    s32 var_r8;
    s32 var_sb;
    s8 var_r0_3;
    u32 temp_r3;
    u32 var_fp;
    u32 var_r0;
    u32 var_r4_2;
    u32 var_sl;
    u8 temp_r7;
    u8 temp_r8;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7_2;
    u8 *var_r0_2;
    temp_r5 = arg0 - 0x74;
    int kHeld0 = 0;
    M2C_FIELD(sp10, u32 *, 0) = kHeld0;
    sp10[0] = (u8) arg2;
    sp10[1] = (s8) arg3;
    sp10[2] = M2C_FIELD(&arg4, s32 *, 0);
    sp0[0] = 0;
    M2C_FIELD(sp0, s32 *, 0x4) = 0;
    M2C_FIELD(sp0, s32 *, 0x8) = 0;
    M2C_FIELD(sp0, s32 *, 0xC) = 0;
    sp10[3] = (s8) M2C_FIELD(&arg4, s32 *, 4);
    var_r1 = 0;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r3 = M2C_FIELD(temp_r4, u32 *, 0x1C);
    do {
        var_r0 = 0;
        u8 * temp_r4_in = temp_r4;
        u32 val = 0U;
        if (!(temp_r3 <= val)) {
            do {
                if (!(M2C_FIELD(M2C_FIELD((temp_r4_in + (var_r0 * 4)), u8 **, 0xC), u8 *, 8) != M2C_FIELD((&sp10[0] + var_r1), u8 *, 0))) {
                    var_r0_2 = M2C_FIELD((temp_r4_in + (var_r0 * 4)), u8 **, 0xC);
                    goto block_6;
                }
                var_r0 += 1;
            } while (temp_r3 > var_r0);
        }
        var_r0_2 = 0;
block_6:
        (&sp0[0])[var_r1] = var_r0_2;
        var_r1 += 1;
    } while (var_r1 < 4);
    temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x98);
    switch (temp_r0) {
    case 0:
        var_sb = 0;
        goto loop_13;
    default:
        if (temp_r0 != 1) {
            break;
        }
        var_r8 = 1;
        var_r4 = 0;
        goto loop_45;
loop_13:
        if (M2C_FIELD((((u8 *) &sp0[0]) + (var_sb * 4)), s32 *, 0) == 0) {
            goto block_42;
        }
        temp_r8 = M2C_FIELD(temp_r5, u8 *, 0xA9);
        temp_r7 = (&sp10[0])[var_sb];
        switch (arg1) {
        default:
            sub_DllHologramMail_000001F0(0, 0, 0);
        case 1:
block_19:
            var_r0_3 = 0;
            goto block_41;
        case 0:
            var_fp = -1U;
            var_sl = -1U;
            if (!(temp_r7 != 0)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            if (!(temp_r8 != 0)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            var_r4_2 = 0;
            if (!IsIndexValid(0, (u32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x8C), u32 *, 0x1C))) {
                goto block_35;
            }
loop_25:
            temp_r6 = M2C_FIELD(temp_r5, u8 **, 0x8C);
            if (!((u32) M2C_FIELD(temp_r6, u32 *, 0x1C) > var_r4_2)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            if (!(M2C_FIELD(M2C_FIELD((temp_r6 + (var_r4_2 * 4)), u8 **, 0xC), u8 *, 8) != temp_r7)) {
                var_fp = var_r4_2;
            }
            temp_r6_2 = M2C_FIELD(temp_r5, u8 **, 0x8C);
            if (!((u32) M2C_FIELD(temp_r6_2, u32 *, 0x1C) > var_r4_2)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            if (!(M2C_FIELD(M2C_FIELD((temp_r6_2 + (var_r4_2 * 4)), u8 **, 0xC), u8 *, 8) != temp_r8)) {
                var_sl = var_r4_2;
            }
            var_r4_2 += 1;
            if ((u32) M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x8C), u32 *, 0x1C) > var_r4_2) {
                goto loop_25;
            }
            switch (var_fp) {
            case -1U:
block_35:
                sub_DllHologramMail_000001F0(0, 0, 0);
                break;
            }
            if (!(var_sl != -1U)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            temp_r0_2 = var_sl - var_fp;
            if (!(temp_r0_2 > 0)) {
                if (temp_r0_2 >= 0) {
                    goto block_19;
                }
            case 3:
                var_r0_3 = -1;
block_41:
                Call1(M2C_FIELD((((u8 *) &sp0[0]) + (var_sb * 4)), s32 *, 0), var_r0_3);
block_42:
                var_sb += 1;
                if (var_sb < 4) {
                    goto loop_13;
                }
                M2C_FIELD(temp_r5, s32 *, 0x98) = 1;
                goto block_57;
            case 2: ;
            }
            var_r0_3 = 1;
            goto block_41;
loop_45:
            temp_r6_3 = (&sp0[0])[var_r4];
            if (temp_r6_3 == 0) {
                break;
            }
            if (M2C_FIELD(temp_r6_3, u8 *, 0x28) == 0) {
                break;
            }
            temp_r0_3 = M2C_FIELD(temp_r6_3, u8 **, 0x24);
            temp_r0_4 = M2C_FIELD(temp_r6_3, s32 *, 0x10);
            temp_r7_2 = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), u8 *(**)(u8 *), 0xC)(temp_r0_3);
            if (!(sub_DllHologramMail_00000390(M2C_FIELD(temp_r6_3, s32 *, 0x10)) == 0)) {
                temp_r0_5 = sub_DllHologramMail_00000390(temp_r0_4);
                M2C_FIELD(temp_r0_5, s32 *, 0x15C) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0);
                M2C_FIELD(temp_r0_5, s32 *, 0x160) = (s32) M2C_FIELD(temp_r7_2, s32 *, 4);
                M2C_FIELD(temp_r0_5, s32 *, 0x164) = (s32) M2C_FIELD(temp_r7_2, s32 *, 8);
            } else {
                sub_DllHologramMail_00000398(temp_r0_4, temp_r7_2);
            }
            if (M2C_FIELD(M2C_FIELD(temp_r6_3, u8 **, 0x24), u8 *, 0x30) != 0) {
                break;
            }
            var_r8 = 0;
            break;
        }
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_45;
        }
        if (var_r8 == 0) {
            break;
        }
        M2C_FIELD(temp_r5, s32 *, 0x98) = 0;
        return 1;
    }
block_57:
    return 0;
}
