//@flags: fpreg
//! DllField:0x000C3E70 sub_DllField_000C3E70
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


#include "MathTypes.h"
extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000550(void);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_000005D8(void);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000880(void);
extern "C" s32 sub_DllField_00003A90(u8 *);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" u8 **sub_DllField_00003C78(s32);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005290(Vec4 *, u8 **);
extern "C" s32 sub_DllField_00005468(void);
extern "C" s32 sub_DllField_000055E8(s32, Vec4 *, s32, s32);
extern "C" s32 sub_DllField_00005620(s32);
extern "C" s32 sub_DllField_00005628(void);
extern "C" s32 sub_DllField_0006F4BC(u8 *);
extern "C" u8 sub_DllField_0006F574(u8 *);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000C35E8(u8 *);
extern "C" u8 sub_DllField_000C382C(u8 *);
extern "C" s32 sub_DllField_000C3AC8(u8 *, int);
extern "C" u8 sub_DllField_000C42A8(u8 *);






















extern "C" s32 sub_DllField_000C3E70(u8 *arg0) {
    Vec4 sp0;
    Vec4 sp10;
    Vec4 sp20;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r5_2;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 var_r0;
    u8 var_r5;
    u8 var_r6;
    u8 **temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    var_r6 = 0x5;
    var_r5 = 0xA;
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
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_48;
sw0_0:
    s8 h1 = sub_DllField_000C35E8(arg0);
    var_r0 = h1;
    goto block_13;
sw0_1:
    var_r0 = sub_DllField_000C42A8(arg0);
block_13:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r0;
    goto block_48;
sw0_2:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r0 = 2;
        goto block_13;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x28);
    if (!(M2C_FIELD(temp_r5, u8 *, 0x19) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            goto block_19;
        }
    } else {
block_19:
        goto block_22;
    }
    sub_DllField_000005E8(M2C_FIELD(arg0, s32 *, 0x58), arg0 + 0x80);
    if (!(sub_DllField_00005468() == 0)) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
        M2C_FIELD(temp_r1, s32 *, 0) = 0;
        s32 *count = &M2C_FIELD(temp_r1, s32 *, 4);
        (*count) = 0;
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
        (*count) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        {
            s32 *at = &M2C_FIELD(temp_r1, s32 *, 8);
            *at = (s32) M2C_FIELD(arg0, s32 *, 0x60);
        }
        M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
        u8 *part = temp_r1 + 0x10;
        M2C_FIELD(part, u8 *, 0x0) = 3;
        M2C_FIELD(part, s32 *, 0x18) = 0x152;
        temp_r0_2 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_2;
        s32 (*fn)(u8 **, s32) = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8);
        const int &k3 = 3;
        fn(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
        var_r0 = k3;
        goto block_13;
    }
block_22:
    M2C_FIELD(arg0, u8 *, 0x98) = (u8) M2C_FIELD(temp_r5, u8 *, 0x19);
    for (;;) {
        s8 h0 = sub_DllField_0006F574(arg0);
        var_r0 = h0;
        goto block_13;
sw0_3:
        if (!(sub_DllField_00070880(arg0) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x98) = 0U;
        } else {
            var_r0 = 3;
            goto block_13;
        }
        ;
    }
sw0_4:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r6 = 4;
    } else {
        goto block_32;
    }
block_31:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r6;
    goto block_48;
block_32:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x14) != 0) {
        if ((!(sub_DllField_000C3AC8(arg0, 1) == 0))) var_r6 = 5; else var_r6 = 0xA;
        goto block_31;
    }
    if (!(sub_DllField_00003A90(arg0 + 0x70) != 0)) {
        if (sub_DllField_000005E8(M2C_FIELD(arg0, s32 *, 0x58), arg0 + 0x80) == 0) {
            goto block_40;
        }
        sub_DllField_00000880();
    }
block_40:
    if (!(sub_DllField_0006F4BC(arg0) != 0)) {
        var_r6 = 9;
    }
    goto block_31;
sw0_5:
    M2C_FIELD(arg0, u8 *, 0x50) = sub_DllField_000C382C(arg0);
    goto block_48;
sw0_6:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r5 = 6;
    } else {
        goto block_52;
    }
block_47:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r5;
block_48:
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x50);
    if (temp_r0_3 != 8) {
        if (temp_r0_3 == 0xA) {
            goto block_65;
        }
        if (temp_r0_3 == 9) {
            goto block_69;
        }
        goto block_73;
block_52:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
            goto block_47;
        }
        if (!(sub_DllField_000C3AC8(arg0, 0) == 0)) {
            var_r5 = 5;
        }
        goto block_47;
sw0_7:
        if (!(sub_DllField_00070880(arg0) != 0)) {
            var_r0 = 0xA;
        } else {
            var_r0 = 7;
        }
        goto block_13;
    }
    if (sub_DllField_00000550() == 0) {
        goto block_73;
    }
    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    temp_r7 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58));
    var_r5_2 = 2;
    if (!(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x40), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x40)) == 0)) {
        sub_DllField_00005290(&sp20, M2C_FIELD(arg0, u8 ***, 0x40));
        sp10 = sp20;
        if (sub_DllField_000005E8(M2C_FIELD(arg0, s32 *, 0x58), &sp10) == 0) {
            goto block_64;
        }
        var_r5_2 = sub_DllField_000005D8();
    }
block_64:
    temp_r6 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x40), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x40));
    sub_DllField_00005290(&sp0, M2C_FIELD(arg0, u8 ***, 0x40));
    sp10 = sp0;
    u8 * arg0_c = arg0;
    sub_DllField_000055E8(temp_r7, &sp0, var_r5_2, temp_r6);
    sub_DllField_00005620(temp_r7);
    sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
    return 0x57;
block_65:
    sub_DllField_000005C8(M2C_FIELD(arg0_c, s32 *, 0x58));
    sub_DllField_00005628();
    sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
    if (!(M2C_FIELD(arg0_c, s32 *, 0x90) == 0)) {
        if (sub_DllField_000005E8(M2C_FIELD(arg0_c, s32 *, 0x58), arg0_c + 0x80) == 0) {
            goto block_68;
        }
        sub_DllField_00000880();
    }
block_68:
    sub_DllField_00005148(1);
    return 0x54;
block_69:
    sub_DllField_000005C8(M2C_FIELD(arg0_c, s32 *, 0x58));
    sub_DllField_00005628();
    sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
    if (!(M2C_FIELD(arg0_c, s32 *, 0x90) == 0)) {
        if (sub_DllField_000005E8(M2C_FIELD(arg0_c, s32 *, 0x58), arg0_c + 0x80) == 0) {
            goto block_72;
        }
        sub_DllField_00000880();
    }
block_72:
    sub_DllField_00005148(1);
    return 0x53;
block_73:
    return 0;
}
