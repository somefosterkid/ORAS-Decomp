//! DllBox:0x00005DA0 sub_DllBox_00005DA0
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
extern "C" u8 sub_DllBox_000001E0(s32);
extern "C" u32 sub_DllBox_000002A0(void* p);
extern "C" s32 sub_DllBox_000002B0(s32, u8);
extern "C" s32 sub_DllBox_000002B8(s32, int, int);
extern "C" s32 sub_DllBox_000002C0(s32);
extern "C" u32 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_000106FC(s32);
extern "C" u32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_00010F50(u8 *);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" u32 sub_DllBox_000112B0(u8 *, int);
extern "C" s32 sub_DllBox_00011A14(s32, int, u8 *, int, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(...);




















static u32 sub_DllBox_00005DA0_body(u8 *arg0, s32 k0) {
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_fp;
    u32 var_r0;
    u8 temp_r0_4;
    s32 temp_r0_6;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_sb;
    u8 *temp_sl;
    temp_r6 = arg0 + 4;
    { s32 arg1_2 = 0x50; temp_r4 = M2C_FIELD(arg0, u8 **, arg1_2); }
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 4);
    if (!(M2C_FIELD(temp_r5, u8 *, 0x20) != 0)) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), u8 **, 0), s32 (**)(...), 0x20)(M2C_FIELD(temp_r5, u8 **, 0x28));
        temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), s32 *, 0x88);
        if (temp_r0 == 1) {
            goto block_21;
        }
        if (!(temp_r0 != 2)) {
            var_fp = 2;
            goto block_22;
        }
        if (temp_r0 != 3) {
            goto block_6;
        }
        var_fp = 1;
    } else {
block_6:
        M2C_FIELD(temp_r5, u8 *, 0x20) = 0U;
        temp_r0_2 = sub_DllBox_000002A0(M2C_FIELD(temp_r5, void **, 0x18));
        switch (temp_r0_2) {
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 4:
            goto sw1_4;
        case 0:
            goto sw1_0;
        case 3:
            goto sw1_3;
        default:
            goto block_8;
        }
block_8:
        goto block_17;
sw1_1:
        M2C_FIELD(temp_r5, u8 *, 0x20) = 1U;
        if (!((temp_r0_3 = sub_DllBox_00000358(M2C_FIELD(temp_r5, s32 *, 0x18))) >= 0x24U)) {
            sub_DllBox_000002B0(M2C_FIELD(temp_r5, s32 *, 0x1C), sub_DllBox_000112B0(temp_r5, temp_r0_3));
            var_fp = 4;
            goto block_22;
sw1_2:
sw1_4:
            var_fp = 0;
            {
                u8 *at_2 = &M2C_FIELD(temp_r5, u8 *, 0x20);
                *at_2 = 1U;
            }
            goto block_22;
sw1_0:
block_17:
            if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5, s32 *, 0x10), 0x10, 0) == 0)) {
                var_fp = k0;
                goto block_22;
            }
            if (!(sub_DllBox_000002C0(M2C_FIELD(temp_r5, s32 *, 0x1C)) != -3)) {
                var_fp = 5;
                goto block_22;
sw1_3: ;
            }
        }
block_21:
        var_fp = 0;
    }
block_22:
    switch (var_fp) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 0:
        goto sw2_0;
    case 5:
        goto sw2_5;
    default:
        goto block_24;
    }
block_24:
    goto block_37;
sw2_1:
    sub_DllBox_00010F50(arg0);
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    sub_DllBox_00011A14(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), 8, arg0 + 0x54, 0, 0);
    var_r0 = k0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x1F;
    return var_r0;
sw2_2:
    return sub_DllBox_00010748(arg0, 1);
sw2_3:
    temp_r0_4 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_5 + 0x400 + 0x104, M2C_FIELD(temp_r0_5, s32 *, 0x520), M2C_FIELD(temp_r6, s16 *, 0x20), temp_r0_4);
    if (!(sub_DllBox_00000180(M2C_FIELD(temp_r4, s32 *, 0x520)) != 0)) {
        M2C_FIELD(temp_r6, u8 *, 0x1E) = temp_r0_4;
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        return 0x21U;
sw2_4:
        temp_r0_6 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x50);
        sub_DllBox_000132B4(temp_r0_7 + 0x400 + 0x104, M2C_FIELD(temp_r0_7, s32 *, 0x520), M2C_FIELD(temp_r6, s16 *, 0x20), temp_r0_6);
        if (sub_DllBox_00000180(M2C_FIELD(temp_r4, s32 *, 0x520)) == 0) {
            goto block_38;
        }
        sub_DllBox_000106FC(M2C_FIELD(temp_r4, s32 *, 0));
        temp_r0_8 = M2C_FIELD(temp_r4, u8 **, 4);
        sub_DllBox_000002B0((u8)M2C_FIELD(temp_r0_8, s32 *, 0x1C), sub_DllBox_000112B0(temp_r0_8, (u32) temp_r0_6));
        temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
sw2_0: ;
    }
block_37:
    return 0x1FU;
block_38:
    M2C_FIELD(temp_r6, u8 *, 0x1E) = temp_r0_6;
    temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 4);
    temp_sl = temp_r4 + 0x400 + 0x128;
    temp_sb = temp_r4 + 0x500 + 0x2A;
    if (sub_DllBox_00000360(M2C_FIELD(temp_r5_2, s32 *, 0x14)) != 0) {
        if (!(temp_sl != 0)) {
            if (temp_sb == 0) {
                goto block_42;
            }
        } else {
block_42:
            goto block_44;
        }
        sub_DllBox_00000368(M2C_FIELD(temp_r5_2, s32 *, 0x14), temp_sl, temp_sb);
    }
block_44:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r6, s16 *, 0x20), M2C_FIELD(temp_r6, u8 *, 0x1E));
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    M2C_FIELD(temp_r4, s32 *, 0x558) = 1;
    return 0x4FU;
sw2_5:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r6, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C)));
    temp_r4_3 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_3, sub_DllBox_000001E0(M2C_FIELD(temp_r4_3, s32 *, 0x1C))));
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    var_r0 = 0x53;
block_46:
    M2C_FIELD(arg0, s32 *, 0x40) = 0x1F;
    return var_r0;
}

extern "C" u32 sub_DllBox_00005DA0(u8 *arg0) {
    return sub_DllBox_00005DA0_body(arg0, 1);
}
