//@flags: fpreg
//! DllBox:0x0000BAB8 sub_DllBox_0000BAB8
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" u32 sub_DllBox_000002A0(void* p);
extern "C" s32 sub_DllBox_000002A8(void* p);
extern "C" s32 sub_DllBox_000002B8(s32, int, int);
extern "C" s32 sub_DllBox_000002C0(s32);
extern "C" u32 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_0000D78C(u8 *, int);
extern "C" s32 sub_DllBox_00010FFC(s32, u8 *, u8, int);
extern "C" s32 sub_DllBox_0001114C(...);
extern "C" s32 sub_DllBox_00011198(...);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" s32 sub_DllBox_000122D0(u8 *, int, int, int);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(u8 *, s16, u8);



















static s32 sub_DllBox_0000BAB8_body(u8 *arg0, s32 k0) {
      s32 var_r0_3;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 var_r0_2;
    u32 temp_r0_3;
    u32 var_r0;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_sl;
    temp_r7 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 4);
    M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x28), s32 (**)(...), 0x20)(M2C_FIELD(temp_r5_2, u8 ***, 0x28));
    switch (sub_DllBox_000002A0(M2C_FIELD(temp_r5_2, void **, 0x18))) {
    case 1:
        goto sw1_1;
    case 3:
        goto sw1_3;
    case 0:
        goto sw1_0;
    case 2:
        goto sw1_2;
    case 4:
        goto sw1_4;
    default:
        goto block_2;
    }
block_2:
    goto block_21;
sw1_1:
    if (sub_DllBox_00000358(M2C_FIELD(temp_r5_2, s32 *, 0x18)) < 0x24U) {
        var_r0 = 6;
    } else {
        var_r0 = 0;
    }
    goto block_28;
sw1_3:
    temp_r0_2 = sub_DllBox_000002A8(M2C_FIELD(temp_r5_2, void **, 0x18));
    if (!(temp_r0_2 != 0x90)) {
        var_r0 = 2;
        goto block_28;
    }
    if (!(temp_r0_2 != 0x8B)) {
        var_r0 = 3;
        goto block_28;
    }
    if (!(temp_r0_2 != 0x8D)) {
        var_r0 = 4;
        goto block_28;
    }
    if (!(temp_r0_2 != 0x8E)) {
        var_r0 = 5;
        goto block_20;
    }
    var_r0 = 1;
block_20:
    goto block_28;
sw1_0:
block_21:
    if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x20, 0) == 0)) {
        var_r0 = 9;
        goto block_28;
    }
    if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x10, 0) == 0)) {
        var_r0 = 8;
        goto block_28;
    }
    if (!(sub_DllBox_000002C0(M2C_FIELD(temp_r5_2, s32 *, 0x1C)) != -3)) {
        var_r0 = 7;
        goto block_28;
sw1_2:
sw1_4:
    }
block_27:
    var_r0 = 0;
block_28:
    switch (var_r0) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 7:
        goto sw2_7;
    case 8:
        goto sw2_8;
    case 9:
        goto sw2_9;
    case 0:
        goto sw2_0;
    default:
        goto block_30;
    }
block_30:
    goto block_70;
sw2_1:
    return sub_DllBox_0000D78C(arg0, 1);
sw2_2:
    return sub_DllBox_0000D78C(arg0, 2);
sw2_3:
    return sub_DllBox_0000D78C(arg0, 3);
sw2_4:
    return sub_DllBox_0000D78C(arg0, 4);
sw2_5:
    return sub_DllBox_0000D78C(arg0, 5);
sw2_6:
    sub_DllBox_00010FFC(M2C_FIELD(temp_r4, s32 *, 0), temp_r4 + 8, M2C_FIELD(temp_r7, u8 *, 0x1E), 0);
    temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 4);
    temp_r8 = temp_r4 + 0x400 + 0x128;
    temp_sl = temp_r4 + 0x500 + 0x2A;
    if (!(sub_DllBox_00000360(M2C_FIELD(temp_r5_3, s32 *, 0x14)) == 0)) {
        if (temp_r8 == 0) {
            goto block_50;
        }
        if (temp_sl == 0) {
            goto block_50;
        }
        goto block_51;
    }
block_50:
    goto block_52;
block_51:
    sub_DllBox_00000368(M2C_FIELD(temp_r5_3, s32 *, 0x14), temp_r8, temp_sl);
block_52:
    temp_r0_3 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
    u8 *arg0_s = arg0;
    temp_r0_4 = M2C_FIELD(arg0_s, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_4 + 0x400 + 0x104, M2C_FIELD(temp_r0_4, s32 *, 0x520), M2C_FIELD(temp_r7, s16 *, 0x20), temp_r0_3);
    if (!(sub_DllBox_00000180(M2C_FIELD(temp_r4, s32 *, 0x520)) == 0)) {
        u8 *m50 = M2C_FIELD(arg0_s, u8 **, 0x50);
        M2C_FIELD(arg0_s, s32 *, 0x40) = 0x20;
        M2C_FIELD(m50, s32 *, 0x558) = 0;
        return 0x24;
    }
    M2C_FIELD(temp_r7, u8 *, 0x1E) = (u8) temp_r0_3;
    sub_DllBox_000177F0(arg0_s, M2C_FIELD(temp_r7, s16 *, 0x20), (u8) temp_r0_3);
    sub_DllBox_000122D0(arg0_s, 0, 0, -1);
    M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
    return 0x4F;
sw2_7:
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    M2C_FIELD(arg0_s, s32 *, 0x40) = k0;
    return 0x53;
sw2_8:
    temp_r0_5 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
    if (!(temp_r0_5 != 0x90)) {
        var_r0_2 = 2;
        goto block_65;
    }
    if (!(temp_r0_5 != 0x8B)) {
        var_r0_2 = 3;
        goto block_65;
    }
    if (!(temp_r0_5 != 0x8D)) {
        var_r0_2 = 4;
        goto block_65;
    }
    if (!(temp_r0_5 != 0x8E)) {
        var_r0_2 = 5;
        goto block_65;
    }
    var_r0_2 = 1;
block_65:
    {
        s32 *at_5 = &M2C_FIELD(temp_r4, s32 *, 0x560);
        *at_5 = var_r0_2;
    }
    if (!(var_r0_2 != 1)) {
        var_r0_3 = 0x60003;
        goto block_68;
    }
    var_r0_3 = 0x60001;
block_68:
    sub_DllBox_000001D0(var_r0_3, 0, -1, 0);
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 4);
    return sub_DllBox_0001114C(arg0_s, sub_DllBox_00011198(M2C_FIELD(temp_r4, s32 *, 0), sub_DllBox_00012334(temp_r5, sub_DllBox_000001E0(M2C_FIELD(temp_r5, s32 *, 0x1C)))), 0x23);
sw2_9:
    sub_DllBox_000001D0(0x60003, 0, -1, 0);
    M2C_FIELD(temp_r4, s32 *, 0x560) = 1;
    return sub_DllBox_0001114C(arg0_s, 0x6E, 0x23);
sw2_0:
block_70:
    return 0x22;
}

extern "C" s32 sub_DllBox_0000BAB8(u8 *arg0) {
    return sub_DllBox_0000BAB8_body(arg0, 34);
}
