//! DllBag:0x0000A0B4 sub_DllBag_0000A0B4
#include "types.h"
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


extern "C" s8 *sub_DllBag_000001F0(...);
extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBag_000002D8(s32, u16);
extern "C" bool sub_DllBag_00000300(s32);
extern "C" s32 sub_DllBag_00000318(u16);
extern "C" s32 sub_DllBag_00000368(s32, u16, int);
extern "C" s32 sub_DllBag_00000498(s8 *, s32);
extern "C" s32 sub_DllBag_000004A0(u16);
extern "C" s32 sub_DllBag_000004A8(...);
extern "C" u16 *sub_DllBag_00000528(s32, s32, s32);
extern "C" s32 sub_DllBag_000005F8(s32);
extern "C" u16 *sub_DllBag_00000600(...);
extern "C" s32 sub_DllBag_000006F8(s32);
extern "C" s32 sub_DllBag_00000700(s32, int, s32, u8 *, void *);
extern "C" s32 sub_DllBag_00000708(u32, s32, s32);
extern "C" s32 sub_DllBag_00000710(s32, s32);
extern "C" s32 sub_DllBag_00000718(s32, s8 *, s32, s32);
extern "C" s32 sub_DllBag_0000A414(u8 *, s32, int);


















static inline s32 TwinHeld(u8 *sp4, int kHeld)
{
    sp4[2] = kHeld;
}

static __forceinline s8 * Value1(s8 *val_1) { s8 *r = val_1; return r; }
extern "C" void sub_DllBag_0000A0B4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 h9;
    s32 arg3_c2;
    s32 arg3_c;
    s32 sp8;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_fp_2;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_z;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;
    s8 *var_r0_3;
    u16 *var_r0;
    u16 temp_r5_2;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *ahead_3;
    u8 *temp_r4_in;
    s32 arg4_in;
    int kHeldFF;
    s32 arg0_201;
    s32 ahead_2;
    s32 ahead;
    u8 *temp_r3_2_in;
    s32 temp_r2_in;
    s32 arg3_in_2;
    u8 *rc;
    s32 h0;
    u8 *h13;
    u8 *h12;
    u8 *h1;
    u8 *h5;
    bool h7;
    u8 *h3;
    void *arg6_4;
    bool h11;
    s32 h6;
    int h8;
    u8 *h2;
    void *arg5_4;
    u8 *h10;
    u8 *h4;
    h9 = 0;
    arg3_c2 = arg3;
    arg3_c = arg3_c2;
    s32 r_;
    u8 sp4[4];
    {
        rc = M2C_FIELD(arg0, u8 **, 0x58);
        temp_r4 = rc;
    }
    ahead_3 = M2C_FIELD(arg0, u8 **, 8);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r0 = ahead_3;
    h0 = 0;
    temp_r4_in = temp_r4;
    if (temp_r1 == 5) {
        arg4_in = arg4;
        temp_r5_2 = M2C_FIELD((sub_DllBag_000005F8(M2C_FIELD(temp_r0, s32 *, 0x34)) + (arg4_in * 2)), u16 *, 0);
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x30);
        { u16 * rc = sub_DllBag_00000600(temp_r3, sub_DllBag_00000368(M2C_FIELD(temp_r4_in, s32 *, 0x10), temp_r5_2, 0xB), temp_r5_2, temp_r3); var_r0 = rc; }
    } else {
        h13 = temp_r0;
        { u16 * rc = sub_DllBag_00000528(M2C_FIELD(h13, s32 *, 0x30), temp_r1, arg4); var_r0 = rc; }
    }
    if (var_r0 == 0) {
        goto block_11;
    }
    temp_r0_2 = sub_DllBag_00000318(*var_r0);
    temp_r5 = (u8 *) ((u8)arg2 + (arg3_c * 0x1C));
    if (temp_r0_2 != 0) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
        temp_r1_2 = M2C_FIELD(temp_r0_3, u8 *, 0);
        if (!(temp_r1_2 == 1)) {
            if (temp_r1_2 == 6) {
                goto block_7;
            }
        } else {
block_7:
            goto block_13;
        }
        if (sub_DllBag_000006F8(temp_r0_2) == 0) {
            goto block_24;
        }
        goto block_20;
block_11:
        sub_DllBag_00000218(0, 0, 0);
        return;
    }
    sp4[h0] = 0;
    sp4[1] = 0;
    sp4[2] = 0;
    kHeldFF = 0xFF;
    sp4[3] = kHeldFF;
    h12 = &sp4[h9];
    arg0 = (s8 *) (&sp4[0]);
    arg0 = (s8 *)1;
    h1 = &sp4[0];
    sub_DllBag_00000700(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 20), 1, M2C_FIELD(temp_r5, s32 *, 4), h1, h12);
    sp8 = (s32) *var_r0;
    sp4[0] = M2C_FIELD(temp_r5, s32 *, 4);
    temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0);
    temp_fp = M2C_FIELD(temp_r4, s32 *, 0x10);
    temp_fp_c = temp_fp;
    h5 = temp_r5_3;
    arg0_201 = M2C_FIELD(h5, s32 *, 8);
    r_ = sub_DllBag_00000300(arg0_201);
    temp_r0_4 = (s8)r_;
    sub_DllBag_00000708(temp_fp_c, r_, temp_r0_4);
    var_r0_2 = M2C_FIELD(temp_r5_3, s32 *, 8);
    var_r2 = sp4[0];
    var_r3 = temp_r0_4;
    goto block_26;
block_13:
    var_r0_3 = Value1(M2C_FIELD(temp_r0_3, s8 **, 0x2C));
    h7 = M2C_FIELD(temp_r0_3, u8 *, 1) & 0xF;
    if (temp_r1_2 != 2) {
        var_r0_3 = sub_DllBag_000001F0(var_r0_3, h7);
    }
    arg0 = var_r0_3;
    if (sub_DllBag_00000498(var_r0_3, temp_r0_2) != 0) {
        goto block_21;
    }
    if (sub_DllBag_000004A8(arg0, sub_DllBag_000004A0(*var_r0)) == 0) {
        goto block_21;
    }
    if (sub_DllBag_000006F8(temp_r0_2) != 0) {
block_20:
        ahead_2 = M2C_FIELD(temp_r5, s32 *, 4);
        sp4[0] = 0;
        sp4[1] = 0;
        ahead = ahead_2;
        sp4[2] = kHeldFF;
        sp4[3] = kHeldFF;
        arg0 = (s8 *) (&sp4[0]);
        h3 = &sp4[0];
        arg6_4 = &sp4[0];
        sub_DllBag_00000700(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 1, ahead, h3, arg6_4);
        goto block_25;
block_21:
        temp_z = sub_DllBag_000006F8(temp_r0_2) == 0;
        temp_r3_2 = M2C_FIELD(temp_r4, u8 **, 0);
        h11 = !(temp_z);
        temp_r2 = M2C_FIELD(temp_r5, s32 *, 4);
        temp_r3_2_in = temp_r3_2;
        sp4[0] = 0x80;
        h6 = 0;
        sp4[1] = 0x80;
        temp_r2_in = temp_r2;
        if (h11) {
            h8 = kHeldFF;
            sp4[2] = h8;
            sp4[3] = h8;
            arg0 = (s8 *) (&sp4[0]);
            sub_DllBag_00000700(M2C_FIELD(temp_r3_2_in, s32 *, 8), 1, temp_r2_in, &sp4[0], &sp4[0]);
            goto block_25;
        }
        sp4[2] = 0x80;
        sp4[3] = kHeldFF;
        arg0 = (s8 *) (&sp4[0]);
        sub_DllBag_00000700(M2C_FIELD(temp_r3_2_in, s32 *, 8), 1, temp_r2_in, &sp4[0], &sp4[h6]);
    } else {
block_24:
        sp4[0] = 0;
        h2 = &sp4[0];
        sp4[1] = 0;
        s16 r_ = TwinHeld(sp4, 0);
        sp4[3] = (u8)kHeldFF;
        arg0 = (s8 *) (h2);
        arg5_4 = h2;
        sub_DllBag_00000700(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 20), 1, (u8)r_, h2, arg5_4);
    }
block_25:
    arg0 = (s8 *)0;
    temp_r7 = M2C_FIELD(temp_r4, u8 **, 0);
    temp_r3 = M2C_FIELD(temp_r5, s32 *, 4);
    temp_fp_2 = temp_r3;
    h10 = temp_r7;
    temp_r0_5 = sub_DllBag_00000300(M2C_FIELD(h10, s32 *, 8));
    sub_DllBag_00000710(temp_r0_2, temp_r0_5);
    var_r0_2 = M2C_FIELD(h10, s32 *, 8);
    var_r3 = (u16)temp_r0_5;
    var_r2 = temp_fp_2;
block_26:
    sub_DllBag_00000718(var_r0_2, arg0, var_r2, var_r3);
    if (!(M2C_FIELD(temp_r4, u8 *, 0x3A) != 1)) {
        if (*var_r0 != M2C_FIELD(temp_r4, u16 *, 0x4C)) {
            goto block_29;
        }
        arg3_in_2 = arg3_c;
        sub_DllBag_0000A414(M2C_FIELD(temp_r4, u8 **, 0), arg3_in_2, 0);
        return;
    }
block_29:
    temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0);
    if (!(sub_DllBag_000002D8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x34), *var_r0) == 0)) {
        h4 = temp_r0_6;
        sub_DllBag_0000A414(h4, (u8)arg3_c, 1);
    }
}
