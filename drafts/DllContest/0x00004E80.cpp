//! DllContest:0x00004E80 sub_DllContest_00004E80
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


extern "C" s32 sub_DllContest_00000200(s32, int);
extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_00000220(u8 *, int, int);
extern "C" s32 sub_DllContest_000002D0(u8 *, int, int);
extern "C" s32 sub_DllContest_0000A4D0(u8 *);
extern "C" s32 sub_DllContest_0000A594(u8 *, int, int);
extern "C" s32 sub_DllContest_0000A654(u8 *, int);
extern "C" s32 sub_DllContest_0000A744(u8 *);
extern "C" s32 sub_DllContest_0000AC0C(u8 *, u32, s32, int);
extern "C" s32 sub_DllContest_0000AD0C(u8 *, int);
extern "C" s32 sub_DllContest_0000AE84(u8 *, int);
extern "C" s32 sub_DllContest_0000B7E0(u8 *);
extern "C" s32 sub_DllContest_0000BB54(u8 *, int, int);
extern "C" s32 sub_DllContest_0000BC54(u8 *);














extern "C" void sub_DllContest_00004E80(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r6;
    s32 var_r7;
    u32 var_r0_4;
    u32 temp_r0_9;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r1;
    u32 var_r4_2;
    s32 var_r4;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r8;
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    { u32 rc = M2C_FIELD((arg0 + 4), u32 *, 4); temp_r3 = rc; }
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
    temp_r0_2 = temp_r0 + 0x1C;
    temp_r0_3 = temp_r0_2 + 8;
    s32 ahead = M2C_FIELD(temp_r0_3, s32 *, 8);
    temp_r8 = M2C_FIELD(temp_r0_2, u8 **, 8);
    temp_r7 = ahead;
    temp_r7_c = temp_r7;
    temp_r4 = M2C_FIELD(temp_r0_3, u8 **, 0xC);
    switch (temp_r3) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    default:
        return;
    }
block_2:
    return;
sw0_0:
    sub_DllContest_0000BC54(temp_r4);
    sub_DllContest_0000BB54(temp_r4, 2, 0);
    goto block_46;
sw0_1:
    temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 0x2B0);
    var_r6 = 1;
    var_r7 = 1;
    switch (temp_r0_4) {
    case 0:
    case 2:
        goto block_17;
    }
    goto block_18;
block_17:
    var_r6 = sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x1C), 0);
block_18:
    temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x2B0);
    if (temp_r0_5 != 1) {
        if (temp_r0_5 == 2) {
            goto block_21;
        }
    } else {
block_21:
        var_r7 = sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x18), 5);
    }
    if (!(var_r6 & var_r7)) {
        return;
    }
    sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x1C), 0);
    sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x18), 5);
    M2C_FIELD(temp_r4, s32 *, 0x2B0) = 0;
    goto block_46;
sw0_2:
    var_r0 = 1;
loop_25:
    if (M2C_FIELD(temp_r6, u8 *, 0xCE5) == M2C_FIELD((temp_r6 + var_r0), u8 *, 0xCE9)) {
        M2C_FIELD(arg0, u32 *, 0x10) = var_r0;
    } else {
        var_r0 += 1;
        if (var_r0 < 5U) {
            goto loop_25;
        }
    }
    var_r0_2 = temp_r3 + 1;
    goto block_52;
sw0_3:
    if (M2C_FIELD(arg0, u32 *, 0x10) != 1) {
        sub_DllContest_00000220(temp_r6, 4U, (u8) M2C_FIELD(arg0, u32 *, 0x10));
        var_r4 = 4;
loop_31:
        sub_DllContest_00000220(temp_r6, (u8)var_r4, (u8) (var_r4 - 1));
        var_r4 -= 1;
        if ((u32) var_r4 > 1U) {
            goto loop_31;
        }
    }
    M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x134)(temp_r6);
    sub_DllContest_000002D0(temp_r6, 0, 0);
    sub_DllContest_0000B7E0(temp_r6);
    var_r4_2 = 1;
loop_33:
    temp_r0_7 = M2C_FIELD((temp_r6 + (var_r4_2 * 4)), u8 ***, 0x100);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x118)(temp_r0_7, 0);
    var_r4_2 += 1;
    if (var_r4_2 < 5U) {
        goto loop_33;
    }
    var_r0_2 = M2C_FIELD(arg0, s32 *, 8) + 1;
    goto block_52;
sw0_4:
    u8 * temp_r4_in = temp_r4;
    sub_DllContest_0000AE84(temp_r4_in, 1);
    var_r1 = 1;
loop_36:
    temp_ip = (u8 *) (temp_r7_c + (var_r1 * 0x10));
    var_r1 += 1;
    temp_r2 = M2C_FIELD(temp_ip, s32 *, 8);
    var_r0_3 = temp_r2 & 0x20040;
    if (temp_r2 & 0x10) {
        var_r0_3 |= 0x20;
    }
    if (temp_r2 & 0x40000) {
        var_r0_3 |= 0x80000;
    }
    if (temp_r2 & 0x200000) {
        var_r0_3 |= 0x40;
    }
    M2C_FIELD(temp_ip, s32 *, 8) = var_r0_3;
    if (var_r1 < 5U) {
        goto loop_36;
    }
    M2C_FIELD(temp_r8, s32 *, 4) = 0;
    M2C_FIELD(temp_r8, s8 *, 8) = 0;
    M2C_FIELD(temp_r8, s8 *, 9) = 0;
    sub_DllContest_0000AC0C(temp_r4, var_r1, temp_r2, 0x20040);
    sub_DllContest_0000A744(temp_r4);
    sub_DllContest_0000A654(temp_r4, 0);
    u8 * temp_r4_in_2 = temp_r4;
    sub_DllContest_0000AD0C(temp_r4_in_2, 0);
    goto block_46;
sw0_5:
    var_r0_4 = 1;
loop_45:
    {
        u32 var_r0_4_in = var_r0_4;
        M2C_FIELD((temp_r7_c + (M2C_FIELD((temp_r6 + var_r0_4_in), u8 *, 0xCE9) * 0x10)), s8 *, 0xD) = var_r0_4_in;
    }
    var_r0_4 += 1;
    if ((u32)(var_r0_4) < 5) {
        goto loop_45;
    }
block_46:
    var_r0_2 = M2C_FIELD(arg0, s32 *, 8) + 1;
    goto block_52;
sw0_6:
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        temp_r0_8 = M2C_FIELD(temp_r6, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x118)(temp_r0_8, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x14) = 0U;
    M2C_FIELD(arg0, u32 *, 0x18) = 0xFU;
    goto block_46;
sw0_7:
    temp_r0_9 = M2C_FIELD(arg0, u32 *, 0x14) + 1;
    M2C_FIELD(arg0, u32 *, 0x14) = temp_r0_9;
    u32 rhs = (u32) M2C_FIELD(arg0, u32 *, 0x18);
    if (temp_r0_9 <= rhs) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x14) = 0U;
    M2C_FIELD(arg0, u32 *, 0x18) = 0U;
    var_r0_2 = 8;
block_52:
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    return;
sw0_8:
    sub_DllContest_0000A594(temp_r4, 2, 0);
    goto block_46;
sw0_9:
    if (sub_DllContest_0000A4D0(temp_r4) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    {
        s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0xC);
        *at_4 = 2;
    }
    return;
}
