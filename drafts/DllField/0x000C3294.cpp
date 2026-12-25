//! DllField:0x000C3294 sub_DllField_000C3294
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


#include "MathTypes.h"
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_000005D8(s32);
extern "C" s32 sub_DllField_00000880(void);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003CB8(...);
extern "C" u8 **sub_DllField_00003CC0(s32, u8 *);
extern "C" s32 sub_DllField_00003CE8(s32, Vec4 *, s32);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005270(Vec4 *, s32);
extern "C" s32 sub_DllField_00005518(void);
extern "C" s32 sub_DllField_00005680(s32);
extern "C" s32 sub_DllField_0006F5F4(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000C2F14(u8 *);















static inline void TwinHeld(u8 * arg0, int kHeld)
{
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) == kHeld)) {
      sub_DllField_00000880();
    }
}

static s32 sub_DllField_000C3294_body(u8 *arg0) {
    Vec4 sp0;
    Vec4 sp10;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 var_r0;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 var_r0_2;
    u8 var_r7;
    u8 **temp_r0_2;
    u8 *temp_r6;
    u8 kk0;
    u8 kk1;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    var_r7 = 7;
    kk0 = 6;
    kk1 = 2;
    switch (temp_r0) {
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
    default:
        goto block_2;
    }
block_2:
    goto block_33;
sw0_0:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r7 = 0;
        goto block_11;
    }
    goto block_12;
block_11:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r7;
    goto block_33;
block_12:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x54) == 0)) {
        if (!(sub_DllField_00003CB8(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x1C) + 0x14C00 + 0x368) == 0)) {
            if (sub_DllField_0006F5F4(arg0, 1) == 0) {
                goto block_11;
            }
            goto block_28;
        }
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
        var_r7 = 1;
        M2C_FIELD(temp_r6, s32 *, 0) = 0;
        M2C_FIELD(temp_r6, s32 *, 4) = 0;
        M2C_FIELD(temp_r6, s32 *, 8) = 0;
        {
            s32 *at_4 = &M2C_FIELD(temp_r6, s32 *, 0xC);
            *at_4 = 0;
        }
        M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r6, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(temp_r6, s8 *, 0x11) = 1;
        M2C_FIELD(temp_r6, s8 *, 0x13) = 1;
        M2C_FIELD(temp_r6, s32 *, 4) = sub_DllField_00000278(0xED);
        M2C_FIELD(temp_r6, s32 *, 8) = sub_DllField_00000278(0xEE);
        temp_r0_2 = sub_DllField_00003CC0(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6);
        { u8 ***at_9 = &M2C_FIELD(arg0, u8 ***, 0x20); *at_9 = temp_r0_2; }
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
        goto block_11;
sw0_1:
        if (!(sub_DllField_00070880(arg0) == 0)) {
            var_r7 = 1;
            goto block_11;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x14) == 0) {
            goto block_22;
        }
        if (sub_DllField_0006F5F4(arg0, 1) == 0) {
            goto block_11;
        }
        goto block_28;
    }
block_22:
    var_r7 = kk0;
    goto block_11;
sw0_2:
    M2C_FIELD(arg0, u8 *, 0x50) = sub_DllField_000C2F14(arg0);
    goto block_33;
sw0_3:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r7 = 3;
        goto block_11;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
        goto block_11;
    }
    if (sub_DllField_0006F5F4(arg0, 0) == 0) {
        goto block_11;
    }
block_28:
    var_r7 = kk1;
    goto block_11;
sw0_4:
    if (!(sub_DllField_00070880(arg0) != 0)) {
        var_r0_2 = 7;
        goto block_32;
    }
    var_r0_2 = 4;
block_32:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r0_2;
block_33:
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x50);
    if (temp_r0_3 == 5) {
        goto block_41;
    }
    if (temp_r0_3 == 7) {
        goto block_42;
    }
    if (!(temp_r0_3 == 6)) {
        var_r0 = 0;
        goto block_40;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) == 0)) {
        sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58));
        sub_DllField_00005518();
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
    }
    sub_DllField_00005148(1);
    var_r0 = 0x5D;
block_40:
    return var_r0;
block_41:
    temp_r6_2 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58));
    temp_r5 = sub_DllField_000005D8(M2C_FIELD(arg0, s32 *, 0x5C));
    sub_DllField_00005270(&sp10, M2C_FIELD(arg0, s32 *, 0x48));
    sp0 = M2C_FIELD(&sp10, Vec4 *, 0x0);
    sub_DllField_00003CE8(temp_r6_2, &sp0, temp_r5);
    sub_DllField_00005680(temp_r6_2);
    sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
    return 0x5F;
block_42:
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) == 0)) {
        sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58));
        sub_DllField_00005518();
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
    }
    TwinHeld(arg0, 0);
    sub_DllField_00005148(1);
    return 0x5E;
}

extern "C" s32 sub_DllField_000C3294(u8 *arg0) {
    return sub_DllField_000C3294_body(arg0);
}
