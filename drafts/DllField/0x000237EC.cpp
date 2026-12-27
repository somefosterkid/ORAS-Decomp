//! DllField:0x000237EC sub_DllField_000237EC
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


extern "C" s32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000BF8(int);
extern "C" s32 sub_DllField_00000C40(u8 *, s32, int, s8, s32, s32, s32);
extern "C" s32 sub_DllField_00000D40(s32, int);
extern "C" s32 sub_DllField_000010A8(s32, s32);
extern "C" s32 sub_DllField_000011E0(s32);
extern "C" s32 sub_DllField_000015C8(s32, s32);
extern "C" s32 sub_DllField_000015D0(s32);
extern "C" s32 sub_DllField_000015D8(s32, int);
extern "C" s32 sub_DllField_000015E0(s32, u16);
extern "C" s32 sub_DllField_000015E8(s32);
extern "C" s32 sub_DllField_000015F0(...);
extern "C" s32 sub_DllField_000015F8(...);
extern "C" s32 sub_DllField_00001600(s32);
extern "C" s32 sub_DllField_00001608(s32);
extern "C" s32 sub_DllField_00001610(s32, int, int);
extern "C" s32 sub_DllField_00001618(s32, u16);
extern "C" s32 sub_DllField_00001620(s32, int);
extern "C" s32 sub_DllField_00001628(s32, u16);
extern "C" s32 sub_DllField_00001630(s32);
extern "C" s32 sub_DllField_00001638(s32);
extern "C" s32 sub_DllField_00001640(...);
extern "C" s32 sub_DllField_0001E1F8(...);
extern "C" s32 sub_DllField_00022D8C(u8 *);
extern "C" s32 sub_DllField_000CB344(void);
extern "C" s32 sub_DllField_000D0544(void);


























extern "C" s32 sub_DllField_000237EC(u8 *arg0) {
    u8 *temp_r0;
    s32 var_r1;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r5_2;
    u16 var_r5;
    u16 rc;
    u16 var_r5_3;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x48) & 4;
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0) + 0x1C800 + 0xD4;
    sub_DllField_00000D40(temp_r5, 0);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x14);
    if (!(M2C_FIELD(temp_r0, u8 *, 0x24) != 0xC)) {
        if (M2C_FIELD(temp_r0, u16 *, 0x18) != 0x12) {
            goto block_4;
        }
        sub_DllField_00000D40(temp_r5, 0x54);
    }
block_4:
    u8 * h9 = arg0;
    temp_r0_2 = M2C_FIELD(h9, u8 **, 8);
    sub_DllField_000015C8(M2C_FIELD(temp_r0_2, s32 *, 0x1EC), M2C_FIELD(temp_r0_2, s32 *, 0x14));
    temp_r6 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0xEF0;
    {
        s32 h1 = temp_r6;
        s32 h4 = h1;
        s32 h3 = h4;
        u32 h10 = sub_DllField_000015D0(h3);
        rc = h10 + 1;
        var_r5 = rc;
    }
    temp_r2 = (const s32)0x51EB851F * var_r5;
    s32 h7 = (u32) var_r5;
    if (!(h7 % 50U != 0)) {
        var_r5 = 0;
        if (sub_DllField_000015D8(M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0x14), -0x19) == 0) {
            goto block_8;
        }
        if (M2C_FIELD(M2C_FIELD(h9, u8 **, 0x10), s32 *, 0x174) == 0) {
            goto block_8;
        }
        sub_DllField_000D0544();
    }
block_8:
    s32 h11 = temp_r6;
    sub_DllField_000015E0(h11, var_r5);
    temp_r5_2 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0xEF0;
    u16 idx_2 = (u16)(sub_DllField_000015E8(temp_r5_2) + 1);
    u16 h12 = idx_2;
    s32 arg_r1 = (h12 < 0x80U) ? (s32)h12 : 0;
    if (!((u32) idx_2 < 0x80U)) {
        sub_DllField_000015F0(temp_r5_2, arg_r1);
        temp_r0_3 = M2C_FIELD(h9, u8 **, 8);
        temp_r7 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
        s32 arg0_189 = M2C_FIELD((temp_r0_3 + 0x14), s32 *, 0x14);
        s32 h0 = sub_DllField_000011E0(arg0_189);
        temp_r8 = h0;
        temp_r0_4 = sub_DllField_00000B28(temp_r7);
        s64 h2 = (s64) temp_r0_4;
        var_r5_2 = 0;
        if ((s32)(h2) > (s32)0) {
            goto loop_14;
        }
    } else {
        sub_DllField_000015F0(temp_r5_2, arg_r1);
        goto block_17;
loop_14:
        s32 h8 = temp_r7;
        if (!(sub_DllField_00000BF8(2) != 0)) {
            sub_DllField_000015F8(sub_DllField_000010A8(h8, var_r5_2), temp_r8, M2C_FIELD(M2C_FIELD(h9, u8 **, 4), s32 *, 0x40));
        }
        var_r5_2 += 1;
        if (var_r5_2 < temp_r0_4) {
            goto loop_14;
        }
    }
block_17:
    sub_DllField_0001E1F8(M2C_FIELD(M2C_FIELD(M2C_FIELD(h9, u8 **, 4), u8 **, 0x48), s32 *, 0x108));
    temp_r6_2 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0xEF0;
    s32 h5 = temp_r6_2;
    var_r5_3 = sub_DllField_00001600(h5) + 1;
    if (!(sub_DllField_00001608(M2C_FIELD(M2C_FIELD(h9, u8 **, 4), s32 *, 0x4C)) != 0)) {
        if (!((u32) var_r5_3 < 0x3E8U)) {
            temp_r5_3 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0x1C800 + 0xD4;
            sub_DllField_00001610(temp_r5_3, 0x3F, 1);
            sub_DllField_00001610(temp_r5_3, 0x40, 1);
            var_r5_3 = 0;
        }
        sub_DllField_00001618(temp_r6_2, var_r5_3);
    }
    sub_DllField_00001620(M2C_FIELD(M2C_FIELD(h9, u8 **, 4), s32 *, 0x4C), 1);
    h11 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0x190);
    sub_DllField_00001628(h11, M2C_FIELD(h9, u16 *, 0x18));
    if (sub_DllField_00022D8C(h9) == 0) {
        {
            temp_r5_3 = 0;
            u8 * *g_10 = &M2C_FIELD(h9, u8 **, 0x10);
            if (((M2C_FIELD((*g_10), u16 *, 0xF8) - 0xFF00) - 0xFF) != temp_r5_3) {
                return 0;
            }
            temp_r5_4 = M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0x16000 + 0xAD0;
            s32 r_1630 = sub_DllField_00001630(temp_r5_4);
            s32 zero = 0;
            if (r_1630 == 0) {
                goto block_30;
            }
            u8 * h6 = h9;
            if (!(sub_DllField_00001640((u8)(M2C_FIELD(M2C_FIELD(h9, u8 **, 8), s32 *, 0) + 0x2D4), sub_DllField_00001638(temp_r5_4)) == 0)) {
                var_r1 = 0x27B1;
                sub_DllField_00000C40(M2C_FIELD(h9, u8 **, 4), var_r1, zero, zero, zero, zero, zero);
            } else {
                var_r1 = 0x27B0;
                sub_DllField_00000C40(M2C_FIELD(h6, u8 **, 4), var_r1, zero, zero, zero, zero, zero);
            }
        }
    }
    var_r0 = 1;
block_29:
    return var_r0;
block_30:
    if (!(M2C_FIELD(M2C_FIELD(h9, u8 **, 0x10), s32 *, 0x174) == 0)) {
        sub_DllField_000CB344();
    }
block_32:
    return 0;
}
