//! DllField:0x0006C9AC sub_DllField_0006C9AC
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


extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000710(s32, int, int);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00003B08(s32, int);
extern "C" s32 sub_DllField_00003B18(s32);
extern "C" s32 sub_DllField_0006B494(u8 *, int);
extern "C" s32 sub_DllField_0006B570(...);
extern "C" s32 sub_DllField_0006B65C(void);
extern "C" s32 sub_DllField_0006B670(u8 *, int);
extern "C" s32 sub_DllField_0006B6D4(u8 *, int);
extern "C" s32 sub_DllField_0006C0E4(u8 *, int);
extern "C" s32 sub_DllField_0006C998(s32);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D3FC(u8 *, int);
extern "C" s32 sub_DllField_0006D650(u8 *, u8);
extern "C" s32 sub_DllField_0007ED84(u8 *);
extern "C" s32 sub_DllField_000B2434(s32);


















extern s32 data_DllField_000FAB48;

static s32 sub_DllField_0006C9AC_body(u8 *arg0, s32 k0) {
    u8 *arg0_s = arg0;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r0_2;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 *temp_r0_3;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (!(!(temp_r0 & 1))) {
        sub_DllField_00000328(0x60007, 0, -1, 0);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        sub_DllField_0007ED84(arg0);
        sub_DllField_0006C0E4(arg0, 1);
        M2C_FIELD(arg0, s8 *, 0xCD) = k0;
        M2C_FIELD(arg0, s8 *, 0xCC) = 0x33;
        sub_DllField_0006D3FC(arg0, 0);
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x43, 1);
        var_r5 = 0;
        const int &k1 = 1;
        do {
            s32 val = 4;
            const s32 &k = 1;
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), *(&data_DllField_000FAB48 + (var_r5 * val)), k);
            var_r5 += 1;
        } while (var_r5 < 4U);
        {
            s8 *at_5 = &M2C_FIELD(arg0, s8 *, 0x9C);
            *at_5 = k1;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x80);
        if (temp_r0_2 == 3) {
            goto block_10;
        }
        if (temp_r0_2 == 2) {
            goto block_12;
        }
        if (temp_r0_2 == 1) {
            goto block_16;
        }
        goto block_67;
    }
    if (!(temp_r0 & 4)) {
        goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    u8 *part = arg0 + 0xB4;
    M2C_FIELD(part, s32 *, 0x0) = 0;
    M2C_FIELD(part, s32 *, 0x4) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 2) {
        goto block_21;
block_10:
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (temp_r0_3 == 0) {
            goto block_67;
        }
        sub_DllField_0006B6D4(temp_r0_3, 0);
        sub_DllField_00003B18(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0xC0));
        goto block_67;
block_12:
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x48);
        if (!(temp_r0_4 == 0)) {
            sub_DllField_000B2434(temp_r0_4 + 0xE0);
            sub_DllField_0006C998(M2C_FIELD(arg0, s32 *, 0x48));
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x7C);
        if (temp_r0_5 == 0) {
            goto block_67;
        }
        sub_DllField_00000710(temp_r0_5, 2, 0);
        goto block_67;
block_16:
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
        if (temp_r5 == 0) {
            goto block_67;
        }
        sub_DllField_00001280(M2C_FIELD(temp_r5, s32 *, 0xA0), 0);
        sub_DllField_00001280(M2C_FIELD(temp_r5, s32 *, 0xA8), 0);
        sub_DllField_00003B18(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0xC0));
        goto block_67;
block_18:
        if (!(temp_r0 & 8)) {
            goto block_31;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        {
            s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0xB8);
            *at_2 = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) != 2) {
            goto block_40;
        }
        goto block_36;
block_21:
        if (!(sub_DllField_0006B670(arg0, -1) == 2)) {
            if (!(M2C_FIELD(arg0, s32 *, 0x48) == 0)) {
                sub_DllField_0006B65C();
            }
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x1F;
            M2C_FIELD(arg0, s8 *, 0xC1) = 0xFF;
            M2C_FIELD(arg0, s8 *, 0x11F) = 0;
            M2C_FIELD(arg0, s8 *, 0xCC) = 0x2F;
            goto block_67;
        }
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x80);
    switch (temp_r0_6) {
    default:
        if (sub_DllField_0006B570(arg0, sub_DllField_0006B670(arg0, -1), -1) != 0) {
            sub_DllField_00000328(0x60005, 0, -1, 0);
            sub_DllField_0006C0E4(arg0, 0x74);
            sub_DllField_0006D650(arg0, M2C_FIELD(arg0, u8 *, 0x80));
            M2C_FIELD(arg0, s8 *, 0xC2) = 0;
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s8 *, 0x11F) = 0;
            M2C_FIELD(arg0, s8 *, 0xCC) = 0x30;
            goto block_67;
block_31:
            if (!(temp_r0 & 0x20)) {
                if (!(temp_r0 & 0x40)) {
                    goto block_35;
                }
            }
            goto block_57;
block_36:
            if (!(sub_DllField_0006B670(arg0, 1) == 2)) {
                if (!(M2C_FIELD(arg0, s32 *, 0x48) == 0)) {
                    sub_DllField_0006B65C();
                }
                M2C_FIELD(arg0, s32 *, 0xA0) = 0x1F;
                M2C_FIELD(arg0, s8 *, 0xC1) = 1;
                M2C_FIELD(arg0, s8 *, 0x11F) = 0;
                M2C_FIELD(arg0, s8 *, 0xCC) = 0x2F;
                goto block_67;
            }
block_40:
            temp_r0_7 = M2C_FIELD(arg0, u8 *, 0x80);
            if (!(temp_r0_7 == 0)) {
                if (temp_r0_7 != 8) {
                    goto block_44;
                }
            }
            goto block_67;
block_44:
            if (sub_DllField_0006B570(arg0, sub_DllField_0006B670(arg0, 1), 1) == 0) {
                goto block_67;
            }
            sub_DllField_00000328(0x60005, 0, -1, 0);
            sub_DllField_0006C0E4(arg0, 0x73);
            sub_DllField_0006D650(arg0, M2C_FIELD(arg0, u8 *, 0x80));
            M2C_FIELD(arg0, s8 *, 0xC2) = 0;
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s8 *, 0x11F) = 0;
            M2C_FIELD(arg0, s8 *, 0xCC) = 0x30;
            goto block_67;
block_35:
            if (!(temp_r0 & 0x80)) {
                if (!(temp_r0 & 0x100)) {
                    goto block_50;
                }
            }
            goto block_57;
block_50:
            if (!(temp_r0 & 0x200)) {
                if (!(temp_r0 & 0x400)) {
                    goto block_54;
                }
            }
            goto block_57;
block_54:
            temp_r0_8 = M2C_FIELD(arg0, s32 *, 0xB4);
            if (!(temp_r0_8 & 0x01000000)) {
                if (temp_r0_8 & 0x02000000) {
                    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
                    sub_DllField_00000328(0x60001, 0, -1, 0);
                    var_r0 = 1;
                    return var_r0;
                }
            } else {
block_57:
                M2C_FIELD(arg0, s32 *, 0xB0) = 0;
                M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                M2C_FIELD(arg0, s32 *, 0xB8) = 0;
                sub_DllField_00000328(0x60001, 0, -1, 0);
                var_r0 = 1;
                return var_r0;
            }
            if (!(!(temp_r0_8 & 0x04000000))) {
                M2C_FIELD(arg0, s32 *, 0xB0) = 0;
                M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                M2C_FIELD(arg0, s32 *, 0xB8) = 0;
                sub_DllField_00000328(0x60001, 0, -1, 0);
                goto block_67;
            }
            if (!(!(temp_r0_8 & 0x20000000))) {
                u8 *part_3 = arg0 + 0xB4;
                M2C_FIELD(part_3, s32 *, 0x0) = 0;
                M2C_FIELD(part_3, s32 *, 0x4) = 0;
                M2C_FIELD(arg0, s32 *, 0xB0) = 0;
                if (M2C_FIELD(arg0, u8 **, 0x54) == 0) {
                    break;
                }
                sub_DllField_0006B494(arg0, 2);
                M2C_FIELD(arg0, s8 *, 0x11F) = 0;
                goto block_67;
            }
            if (!(temp_r0_8 & 0x40000000)) {
                goto block_68;
            }
            u8 *part_2 = arg0 + 0xB4;
            M2C_FIELD(part_2, s32 *, 0x0) = 0;
            M2C_FIELD(part_2, s32 *, 0x4) = 0;
            M2C_FIELD(arg0, s32 *, 0xB0) = 0;
            if (M2C_FIELD(arg0, u8 **, 0x54) == 0) {
                break;
            }
            sub_DllField_0006B494(arg0, 3);
        case 8:
        case 0: ;
        }
block_67:
        return 1;
block_68:
        if (!(temp_r0_8 & 0x80000000)) {
            goto block_72;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        if (!(M2C_FIELD(arg0_s, u8 **, 0x54) == 0)) {
            sub_DllField_0006B494(arg0_s, 1);
            goto block_67;
        }
        break;
    }
block_71:
    sub_DllField_00000330(0, 0, 0);
    goto block_67;
block_72:
    temp_r0_9 = M2C_FIELD(arg0_s, s32 *, 0xB8);
    if (!(!(temp_r0_9 & 1))) {
        M2C_FIELD(arg0_s, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0_s, s32 *, 0xB4) = 0;
        {
            s32 *at = &M2C_FIELD(arg0_s, s32 *, 0xB8);
            *at = 0;
        }
        if (M2C_FIELD(arg0_s, u8 *, 0x80) != 2) {
            M2C_FIELD(arg0_s, s32 *, 0xA0) = 0x1F;
            M2C_FIELD(arg0_s, s8 *, 0xCC) = 0x31;
            goto block_67;
        }
    } else {
        var_r0 = temp_r0_9 & 0x80;
        if (var_r0 == 0) {
            return var_r0;
        }
        u8 *part_4 = arg0_s + 0xB0;
        M2C_FIELD(part_4, s32 *, 0x0) = 0;
        M2C_FIELD(part_4, s32 *, 0x4) = 0;
        M2C_FIELD(part_4, s32 *, 0x8) = 0;
        if (!(M2C_FIELD(arg0_s, u8 **, 0x54) == 0)) {
            var_r5_2 = 0;
        } else {
            goto block_71;
        }
loop_79:
        sub_DllField_0006D1EC(arg0_s, M2C_FIELD(arg0_s, s32 *, 0x74), *(&data_DllField_000FAB48 + (var_r5_2 * 4)), 1);
        var_r5_2 += 1;
        if (var_r5_2 < 4U) {
            goto loop_79;
        }
        M2C_FIELD(arg0_s, s8 *, 0x9C) = 1;
        sub_DllField_00003B08(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x54), s32 *, 0x110), 3);
        sub_DllField_0006B494(arg0_s, 2);
        M2C_FIELD(arg0_s, s32 *, 0xA0) = 0x1F;
        M2C_FIELD(arg0_s, s8 *, 0x11F) = 1;
        goto block_67;
    }
    if (!(M2C_FIELD(arg0_s, s32 *, 0x48) == 0)) {
        sub_DllField_0006B65C();
    }
    M2C_FIELD(arg0_s, s32 *, 0xA0) = 0x1F;
    M2C_FIELD(arg0_s, s8 *, 0xCC) = 0x31;
    goto block_67;
}

extern "C" s32 sub_DllField_0006C9AC(u8 *arg0) {
    return sub_DllField_0006C9AC_body(arg0, 31);
}
