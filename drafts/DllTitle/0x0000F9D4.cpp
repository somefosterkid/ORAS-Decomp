//@flags: fpreg
//! DllTitle:0x0000F9D4 sub_DllTitle_0000F9D4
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


extern "C" s32 sub_DllTitle_0000F03C(u8 *);

static __forceinline bool Ask1(u8 *var_r6) {
    if (M2C_FIELD(var_r6, u8 *, 0) == 0) {
        return true;
    }
    return false;
}

static __forceinline u8 * Step1(u8 **arg2, u8 *var_r0_2, u8 * &var_r5) {
    u8 *var_r0;
    u8 *temp_r1;
    var_r0 = M2C_FIELD(var_r5, u8 **, 0xC);
        if (!(var_r0 == 0)) {
            do {
                var_r5 = var_r0;
                var_r0 = M2C_FIELD(var_r0, u8 **, 8);
            } while (var_r0 != 0);
        } else {
            var_r0_2 = M2C_FIELD(var_r5, u8 **, 4);
            if (!(var_r5 != M2C_FIELD(var_r0_2, u8 **, 0xC))) {
                do {
                    var_r5 = var_r0_2;
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                } while (var_r5 == M2C_FIELD(var_r0_2, u8 **, 0xC));
            }
            if (!(M2C_FIELD(var_r5, u8 **, 0xC) == var_r0_2)) {
                var_r5 = var_r0_2;
            }
        }
        temp_r1 = *arg2;
    return temp_r1;
}
static __forceinline u8 * Step2(u8 *arg1) {
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(arg1, u8 **, 0x14);
    return temp_r0;
}
extern "C" void sub_DllTitle_0000F9D4(u8 **arg0, u8 *arg1, u8 **arg2) {
    u8 * arg1_self = arg1;
    u8 ** arg2_self = arg2;
    s8 *temp_r1_5;
    s8 *temp_r1_8;
    u8 *temp_ip;
    u8 *temp_ip_10;
    u8 *temp_ip_11;
    u8 *temp_ip_12;
    u8 *temp_ip_13;
    u8 *temp_ip_14;
    u8 *temp_ip_15;
    u8 *temp_ip_16;
    u8 *temp_ip_17;
    u8 *temp_ip_18;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_ip_4;
    u8 *temp_ip_5;
    u8 *temp_ip_6;
    u8 *temp_ip_7;
    u8 *temp_ip_8;
    u8 *temp_ip_9;
    u8 *temp_lr;
    u8 *temp_lr_10;
    u8 *temp_lr_2;
    u8 *temp_lr_3;
    u8 *temp_lr_4;
    u8 *temp_lr_5;
    u8 *temp_lr_6;
    u8 *temp_lr_7;
    u8 *temp_lr_8;
    u8 *temp_lr_9;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_10;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_5;
    u8 *temp_r2_6;
    u8 *temp_r2_7;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_ip;
    u8 *var_ip_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r2;
    u8 *var_r3;
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r2_4;
    var_r5 = *arg2_self;
    temp_r0 = Step2(arg1);
    if (var_r5 != temp_r0) {
        temp_r1 = Step1(arg2, var_r0_2, var_r5);
        var_r6 = temp_r1;
        u8 *part = temp_r1 + 0x8;
        temp_r2 = M2C_FIELD(part, u8 **, 0x0);
        var_r0_3 = M2C_FIELD(part, u8 **, 0x4);
        if (temp_r2 != 0) {
            if (!(var_r0_3 != 0)) {
                var_r0_3 = temp_r2;
            } else {
                var_r6 = var_r0_3;
                s32 val = M2C_FIELD(var_r0_3, s32 *, 8);
                if (!(val == 0)) {
                    do {
                        var_r6 = M2C_FIELD(var_r6, u8 **, 8);
                    } while (M2C_FIELD(var_r6, s32 *, 8) != 0);
                }
                var_r0_3 = M2C_FIELD(var_r6, u8 **, 0xC);
            }
block_15:
            if (var_r6 == temp_r1) {
                goto block_40;
            }
            M2C_FIELD(temp_r2, u8 **, 4) = var_r6;
            M2C_FIELD(var_r6, u8 **, 8) = (u8 *) M2C_FIELD(temp_r1, u8 **, 8);
            if (M2C_FIELD(temp_r1, u8 **, 0xC) == var_r6) {
                goto block_30;
            }
            if (!(var_r0_3 == 0)) {
                M2C_FIELD(var_r0_3, u8 **, 4) = (u8 *) M2C_FIELD(var_r6, u8 **, 4);
            }
            M2C_FIELD(M2C_FIELD(var_r6, u8 **, 4), u8 **, 8) = var_r0_3;
            M2C_FIELD(var_r6, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r1, u8 **, 0xC);
            M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0xC), u8 **, 4) = var_r6;
        } else {
            if (var_r0_3 != 0) {
                goto block_15;
            }
            var_r0_3 = M2C_FIELD(var_r6, u8 **, 4);
            temp_r1_2 = M2C_FIELD(arg1_self, u8 **, 0x14);
            if (!(temp_r1_2 != var_r0_3)) {
                M2C_FIELD(temp_r1_2, u8 **, 0xC) = var_r0_3;
                M2C_FIELD(M2C_FIELD(arg1_self, u8 **, 0x14), u8 **, 8) = var_r0_3;
                M2C_FIELD(M2C_FIELD(arg1_self, u8 **, 0x14), u8 **, 4) = 0;
                goto block_57;
            }
            if (!(M2C_FIELD(var_r0_3, u8 **, 8) != var_r6)) {
                M2C_FIELD(var_r0_3, s32 *, 8) = 0;
                temp_r1_3 = M2C_FIELD(arg1_self, u8 **, 0x14);
                if (!(M2C_FIELD(temp_r1_3, u8 **, 8) != var_r6)) {
                    M2C_FIELD(temp_r1_3, u8 **, 8) = var_r0_3;
                }
                goto block_57;
            }
            M2C_FIELD(var_r0_3, s32 *, 0xC) = 0;
            temp_r1_4 = M2C_FIELD(arg1_self, u8 **, 0x14);
            if (!(M2C_FIELD(temp_r1_4, u8 **, 0xC) != var_r6)) {
                M2C_FIELD(temp_r1_4, u8 **, 0xC) = var_r0_3;
            }
            goto block_57;
block_30:
            if (!(var_r0_3 == 0)) {
                M2C_FIELD(var_r0_3, u8 **, 4) = var_r6;
            }
        }
        temp_r2_2 = M2C_FIELD(arg1_self, u8 **, 0x14);
        if (!(M2C_FIELD(temp_r2_2, u8 **, 4) != temp_r1)) {
            M2C_FIELD(temp_r2_2, u8 **, 4) = var_r6;
        } else {
            temp_r2_3 = M2C_FIELD(temp_r1, u8 **, 4);
            if (!(M2C_FIELD(temp_r2_3, u8 **, 8) != temp_r1)) {
                M2C_FIELD(temp_r2_3, u8 **, 8) = var_r6;
                goto block_37;
            }
            M2C_FIELD(temp_r2_3, u8 **, 0xC) = var_r6;
        }
block_37:
        if (!(var_r0_3 != 0)) {
            var_r0_3 = var_r6;
        }
        M2C_FIELD(var_r6, u8 **, 4) = (u8 *) M2C_FIELD(temp_r1, u8 **, 4);
        temp_r2_4 = M2C_FIELD(var_r6, u8 *, 0);
        M2C_FIELD(var_r6, u8 *, 0) = M2C_FIELD(temp_r1, u8 *, 0);
        var_r6 = temp_r1;
        M2C_FIELD(temp_r1, u8 *, 0) = temp_r2_4;
        goto block_57;
block_40:
        M2C_FIELD(var_r0_3, u8 **, 4) = (u8 *) M2C_FIELD(var_r6, u8 **, 4);
        temp_r2_5 = M2C_FIELD(arg1_self, u8 **, 0x14);
        if (!(M2C_FIELD(temp_r2_5, u8 **, 4) != temp_r1)) {
            M2C_FIELD(temp_r2_5, u8 **, 4) = var_r0_3;
        } else {
            temp_r2_6 = M2C_FIELD(temp_r1, u8 **, 4);
            if (!(M2C_FIELD(temp_r2_6, u8 **, 8) != temp_r1)) {
                M2C_FIELD(temp_r2_6, u8 **, 8) = var_r0_3;
                goto block_45;
            }
            M2C_FIELD(temp_r2_6, u8 **, 0xC) = var_r0_3;
        }
block_45:
        temp_lr = M2C_FIELD(arg1_self, u8 **, 0x14);
        if (!(M2C_FIELD(temp_lr, u8 **, 8) != temp_r1)) {
            if (!(M2C_FIELD(temp_r1, u8 **, 0xC) != 0)) {
                M2C_FIELD(temp_lr, u8 **, 8) = (u8 *) M2C_FIELD(temp_r1, u8 **, 4);
                goto block_51;
            }
            var_ip = M2C_FIELD(var_r0_3, u8 **, 8);
            var_r2 = var_r0_3;
            if (!(var_ip == 0)) {
                do {
                    var_r2 = var_ip;
                    var_ip = M2C_FIELD(var_ip, u8 **, 8);
                } while (var_ip != 0);
            }
            M2C_FIELD(temp_lr, u8 **, 8) = var_r2;
        }
block_51:
        temp_r2_7 = M2C_FIELD(arg1_self, u8 **, 0x14);
        if (!(M2C_FIELD(temp_r2_7, u8 **, 0xC) != temp_r1)) {
            if (!(M2C_FIELD(temp_r1, u8 **, 8) != 0)) {
                M2C_FIELD(temp_r2_7, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r1, u8 **, 4);
                goto block_57;
            }
            var_ip_2 = M2C_FIELD(var_r0_3, u8 **, 0xC);
            var_r1 = var_r0_3;
            if (!(var_ip_2 == 0)) {
                do {
                    var_r1 = var_ip_2;
                    var_ip_2 = M2C_FIELD(var_ip_2, u8 **, 0xC);
                } while (var_ip_2 != 0);
            }
            M2C_FIELD(temp_r2_7, u8 **, 0xC) = var_r1;
        }
block_57:
        if (!(M2C_FIELD(arg1_self, u8 **, 0x14) == var_r0_3)) {
            if (Ask1(var_r6)) {
                goto block_60;
            }
        } else {
block_60:
            goto block_99;
        }
        goto loop_96;
block_62:
        temp_ip = M2C_FIELD(var_r0_3, u8 **, 4);
        var_r1_2 = M2C_FIELD(temp_ip, u8 **, 8);
        if (var_r1_2 != var_r0_3) {
            goto block_112;
        }
        var_r1_2 = M2C_FIELD(temp_ip, u8 **, 0xC);
        if (var_r1_2 != 0) {
            if (*var_r1_2 != 0) {
block_65:
                temp_ip_2 = M2C_FIELD(var_r1_2, u8 **, 8);
                if (!(temp_ip_2 == 0)) {
                    if (M2C_FIELD(temp_ip_2, u8 *, 0) == 1) {
                        goto block_68;
                    }
                } else {
block_68:
                    goto block_92;
                }
block_69:
                temp_lr_2 = M2C_FIELD(var_r1_2, u8 **, 0xC);
                if (!(temp_lr_2 == 0)) {
                    if (*temp_lr_2 == 1) {
                        goto block_72;
                    }
                } else {
block_72:
                    goto block_101;
                }
block_73:
                M2C_FIELD(var_r1_2, u8 *, 0) = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0);
                M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0) = 1;
                temp_r1_5 = M2C_FIELD(var_r1_2, s8 **, 0xC);
                if (!(temp_r1_5 == 0)) {
                    *temp_r1_5 = 1;
                }
                temp_r1_6 = M2C_FIELD(var_r0_3, u8 **, 4);
                var_r3 = M2C_FIELD(temp_r1_6, u8 **, 0xC);
                M2C_FIELD(temp_r1_6, u8 **, 0xC) = (u8 *) M2C_FIELD(var_r3, u8 **, 8);
                temp_ip_3 = M2C_FIELD(var_r3, u8 **, 8);
                if (!(temp_ip_3 == 0)) {
                    M2C_FIELD(temp_ip_3, u8 **, 4) = temp_r1_6;
                }
                M2C_FIELD(var_r3, u8 **, 4) = (u8 *) M2C_FIELD(temp_r1_6, u8 **, 4);
                temp_ip_4 = M2C_FIELD(arg1_self, u8 **, 0x14);
                if (!(M2C_FIELD(temp_ip_4, u8 **, 4) != temp_r1_6)) {
                    M2C_FIELD(temp_ip_4, u8 **, 4) = var_r3;
                } else {
                    temp_ip_5 = M2C_FIELD(temp_r1_6, u8 **, 4);
                    if (!(M2C_FIELD(temp_ip_5, u8 **, 8) != temp_r1_6)) {
                        M2C_FIELD(temp_ip_5, u8 **, 8) = var_r3;
                        goto block_82;
                    }
                    M2C_FIELD(temp_ip_5, u8 **, 0xC) = var_r3;
                }
block_82:
                M2C_FIELD(var_r3, u8 **, 8) = temp_r1_6;
                goto block_132;
            }
            *var_r1_2 = 1;
            M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0) = 0;
            temp_r1_7 = M2C_FIELD(var_r0_3, u8 **, 4);
            temp_ip_6 = M2C_FIELD(temp_r1_7, u8 **, 0xC);
            M2C_FIELD(temp_r1_7, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_ip_6, u8 **, 8);
            temp_lr_3 = M2C_FIELD(temp_ip_6, u8 **, 8);
            if (!(temp_lr_3 == 0)) {
                M2C_FIELD(temp_lr_3, u8 **, 4) = temp_r1_7;
            }
            M2C_FIELD(temp_ip_6, u8 **, 4) = (u8 *) M2C_FIELD(temp_r1_7, u8 **, 4);
            temp_lr_4 = M2C_FIELD(arg1_self, u8 **, 0x14);
            if (!(M2C_FIELD(temp_lr_4, u8 **, 4) != temp_r1_7)) {
                M2C_FIELD(temp_lr_4, u8 **, 4) = temp_ip_6;
            } else {
                temp_lr_5 = M2C_FIELD(temp_r1_7, u8 **, 4);
                if (!(M2C_FIELD(temp_lr_5, u8 **, 8) != temp_r1_7)) {
                    M2C_FIELD(temp_lr_5, u8 **, 8) = temp_ip_6;
                    goto block_90;
                }
                M2C_FIELD(temp_lr_5, u8 **, 0xC) = temp_ip_6;
            }
block_90:
            M2C_FIELD(temp_ip_6, u8 **, 8) = temp_r1_7;
            M2C_FIELD(temp_r1_7, u8 **, 4) = temp_ip_6;
            var_r1_2 = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 **, 0xC);
            if (var_r1_2 != 0) {
                goto block_65;
            }
        }
block_91:
        M2C_FIELD(var_r0_3, u8 *, 0) = 0;
        var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 4);
        goto loop_96;
block_92:
        temp_lr_6 = M2C_FIELD(var_r1_2, u8 **, 0xC);
        if (!(temp_lr_6 == 0)) {
            if (*temp_lr_6 == 1) {
                goto block_95;
            }
            goto block_69;
        }
block_95:
        *var_r1_2 = 0;
        var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 4);
loop_96:
        if (!(M2C_FIELD(M2C_FIELD(arg1_self, u8 **, 0x14), u8 **, 4) == var_r0_3)) {
            if (M2C_FIELD(var_r0_3, u8 *, 0) == 1) {
                goto block_62;
            }
        }
block_98:
        M2C_FIELD(var_r0_3, u8 *, 0) = 1;
block_99:
        M2C_FIELD(var_r6, u8 **, 0xC) = (u8 *) M2C_FIELD(arg1_self, u8 **, 8);
        sub_DllTitle_0000F03C(var_r6 + 0x14);
        M2C_FIELD(arg1_self, u8 **, 8) = var_r6;
        M2C_FIELD(arg1_self, s32 *, 0x18) = (s32) (M2C_FIELD(arg1_self, s32 *, 0x18) - 1);
        *arg0 = var_r5;
    } else {
        *arg0 = temp_r0;
    }
    return;
block_101:
    if (!(temp_ip_2 == 0)) {
        M2C_FIELD(temp_ip_2, u8 *, 0) = 1;
    }
    M2C_FIELD(var_r1_2, u8 *, 0) = 0;
    temp_r3 = M2C_FIELD(var_r1_2, u8 **, 8);
    M2C_FIELD(var_r1_2, u8 **, 8) = (u8 *) M2C_FIELD(temp_r3, u8 **, 0xC);
    temp_ip_7 = M2C_FIELD(temp_r3, u8 **, 0xC);
    if (!(temp_ip_7 == 0)) {
        M2C_FIELD(temp_ip_7, u8 **, 4) = var_r1_2;
    }
    M2C_FIELD(temp_r3, u8 **, 4) = (u8 *) M2C_FIELD(var_r1_2, u8 **, 4);
    temp_ip_8 = M2C_FIELD(arg1_self, u8 **, 0x14);
    if (!(M2C_FIELD(temp_ip_8, u8 **, 4) != var_r1_2)) {
        M2C_FIELD(temp_ip_8, u8 **, 4) = temp_r3;
    } else {
        temp_ip_9 = M2C_FIELD(var_r1_2, u8 **, 4);
        if (!(M2C_FIELD(temp_ip_9, u8 **, 0xC) != var_r1_2)) {
            {
                u8 * *at = &M2C_FIELD(temp_ip_9, u8 **, 0xC);
                *at = temp_r3;
            }
            goto block_110;
        }
        M2C_FIELD(temp_ip_9, u8 **, 8) = temp_r3;
    }
block_110:
    M2C_FIELD(temp_r3, u8 **, 0xC) = var_r1_2;
    M2C_FIELD(var_r1_2, u8 **, 4) = temp_r3;
    var_r1_2 = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 **, 0xC);
    if (var_r1_2 == 0) {
        goto block_73;
    }
    goto block_98;
block_112:
    if (var_r1_2 == 0) {
        goto block_91;
    }
    if (*var_r1_2 != 0) {
block_114:
        temp_lr_7 = M2C_FIELD(var_r1_2, u8 **, 0xC);
        if (!(temp_lr_7 == 0)) {
            if (M2C_FIELD(temp_lr_7, u8 *, 0) == 1) {
                goto block_117;
            }
        } else {
block_117:
            goto block_142;
        }
block_118:
        temp_ip_10 = M2C_FIELD(var_r1_2, u8 **, 8);
        if (!(temp_ip_10 == 0)) {
            if (*temp_ip_10 == 1) {
                goto block_121;
            }
        } else {
block_121:
            goto block_146;
        }
block_122:
        M2C_FIELD(var_r1_2, u8 *, 0) = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0);
        M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0) = 1;
        temp_r1_8 = M2C_FIELD(var_r1_2, s8 **, 8);
        if (!(temp_r1_8 == 0)) {
            *temp_r1_8 = 1;
        }
        temp_r1_9 = M2C_FIELD(var_r0_3, u8 **, 4);
        var_r3 = M2C_FIELD(temp_r1_9, u8 **, 8);
        M2C_FIELD(temp_r1_9, u8 **, 8) = (u8 *) M2C_FIELD(var_r3, u8 **, 0xC);
        temp_ip_11 = M2C_FIELD(var_r3, u8 **, 0xC);
        if (!(temp_ip_11 == 0)) {
            M2C_FIELD(temp_ip_11, u8 **, 4) = temp_r1_9;
        }
        M2C_FIELD(var_r3, u8 **, 4) = (u8 *) M2C_FIELD(temp_r1_9, u8 **, 4);
        temp_ip_12 = M2C_FIELD(arg1_self, u8 **, 0x14);
        if (!(M2C_FIELD(temp_ip_12, u8 **, 4) != temp_r1_9)) {
            M2C_FIELD(temp_ip_12, u8 **, 4) = var_r3;
        } else {
            temp_ip_13 = M2C_FIELD(temp_r1_9, u8 **, 4);
            if (!(M2C_FIELD(temp_ip_13, u8 **, 0xC) != temp_r1_9)) {
                M2C_FIELD(temp_ip_13, u8 **, 0xC) = var_r3;
                goto block_131;
            }
            M2C_FIELD(temp_ip_13, u8 **, 8) = var_r3;
        }
block_131:
        M2C_FIELD(var_r3, u8 **, 0xC) = temp_r1_9;
block_132:
        M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 **, 4) = var_r3;
        goto block_98;
    }
    *var_r1_2 = 1;
    M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 *, 0) = 0;
    temp_r1_10 = M2C_FIELD(var_r0_3, u8 **, 4);
    temp_ip_14 = M2C_FIELD(temp_r1_10, u8 **, 8);
    M2C_FIELD(temp_r1_10, u8 **, 8) = (u8 *) M2C_FIELD(temp_ip_14, u8 **, 0xC);
    temp_lr_8 = M2C_FIELD(temp_ip_14, u8 **, 0xC);
    if (!(temp_lr_8 == 0)) {
        M2C_FIELD(temp_lr_8, u8 **, 4) = temp_r1_10;
    }
    M2C_FIELD(temp_ip_14, u8 **, 4) = (u8 *) M2C_FIELD(temp_r1_10, u8 **, 4);
    temp_lr_9 = M2C_FIELD(arg1_self, u8 **, 0x14);
    if (!(M2C_FIELD(temp_lr_9, u8 **, 4) != temp_r1_10)) {
        M2C_FIELD(temp_lr_9, u8 **, 4) = temp_ip_14;
    } else {
        temp_lr_10 = M2C_FIELD(temp_r1_10, u8 **, 4);
        if (!(M2C_FIELD(temp_lr_10, u8 **, 0xC) != temp_r1_10)) {
            M2C_FIELD(temp_lr_10, u8 **, 0xC) = temp_ip_14;
            goto block_140;
        }
        M2C_FIELD(temp_lr_10, u8 **, 8) = temp_ip_14;
    }
block_140:
    M2C_FIELD(temp_ip_14, u8 **, 0xC) = temp_r1_10;
    M2C_FIELD(temp_r1_10, u8 **, 4) = temp_ip_14;
    var_r1_2 = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 **, 8);
    if (var_r1_2 != 0) {
        goto block_91;
    }
    goto block_114;
block_142:
    temp_ip_15 = M2C_FIELD(var_r1_2, u8 **, 8);
    if (!(temp_ip_15 == 0)) {
        if (*temp_ip_15 == 1) {
            goto block_145;
        }
        goto block_118;
    }
block_145:
    goto block_95;
block_146:
    if (!(temp_lr_7 == 0)) {
        M2C_FIELD(temp_lr_7, u8 *, 0) = 1;
    }
    M2C_FIELD(var_r1_2, u8 *, 0) = 0;
    temp_r3_2 = M2C_FIELD(var_r1_2, u8 **, 0xC);
    M2C_FIELD(var_r1_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r3_2, u8 **, 8);
    temp_ip_16 = M2C_FIELD(temp_r3_2, u8 **, 8);
    if (!(temp_ip_16 == 0)) {
        M2C_FIELD(temp_ip_16, u8 **, 4) = var_r1_2;
    }
    M2C_FIELD(temp_r3_2, u8 **, 4) = (u8 *) M2C_FIELD(var_r1_2, u8 **, 4);
    temp_ip_17 = M2C_FIELD(arg1_self, u8 **, 0x14);
    if (!(M2C_FIELD(temp_ip_17, u8 **, 4) != var_r1_2)) {
        M2C_FIELD(temp_ip_17, u8 **, 4) = temp_r3_2;
    } else {
        temp_ip_18 = M2C_FIELD(var_r1_2, u8 **, 4);
        if (!(M2C_FIELD(temp_ip_18, u8 **, 8) != var_r1_2)) {
            M2C_FIELD(temp_ip_18, u8 **, 8) = temp_r3_2;
            goto block_155;
        }
        M2C_FIELD(temp_ip_18, u8 **, 0xC) = temp_r3_2;
    }
block_155:
    M2C_FIELD(temp_r3_2, u8 **, 8) = var_r1_2;
    M2C_FIELD(var_r1_2, u8 **, 4) = temp_r3_2;
    var_r1_2 = M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 4), u8 **, 8);
    if (var_r1_2 != 0) {
        goto block_122;
    }
    goto block_98;
}
