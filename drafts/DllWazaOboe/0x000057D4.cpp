//@flags: fpreg
//! DllWazaOboe:0x000057D4 sub_DllWazaOboe_000057D4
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


extern "C" s32 sub_DllWazaOboe_00000200(...);
extern "C" u32 sub_DllWazaOboe_00000280(s32);
extern "C" s32 sub_DllWazaOboe_00000288(s32, u8);
extern "C" s32 sub_DllWazaOboe_00000290(...);
extern "C" u32 sub_DllWazaOboe_000002B8(s32);
extern "C" s32 sub_DllWazaOboe_000003C8(s32);
extern "C" s32 sub_DllWazaOboe_00000778(s32, int);
extern "C" s32 sub_DllWazaOboe_00000780(s32);
extern "C" s32 sub_DllWazaOboe_00000788(s32, s32);
extern "C" s32 sub_DllWazaOboe_000034AC(u8 **, u32);
extern "C" s32 sub_DllWazaOboe_000035B4(u8 **, u32);











extern s32 data_DllWazaOboe_000071B4;
extern s32 data_DllWazaOboe_000072A4;
extern s32 data_DllWazaOboe_00007454;
extern s32 data_DllWazaOboe_00007544;
extern s32 data_DllWazaOboe_00009FC4;

extern "C" s32 sub_DllWazaOboe_000057D4(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r5_4;
    s32 temp_r5_6;
    s32 var_r5;
    u32 var_r5_2;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 var_r1;
    u8 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 * h1 = arg0;
    u8 * h2 = arg0;
    u8 * h0 = arg0;
    if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 **, 0), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 **, 0x4C));
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x48), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x48));
block_2:
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x50), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x50));
        sub_DllWazaOboe_00000778(M2C_FIELD(arg0, s32 *, 0x34), 0xFFFF);
        sub_DllWazaOboe_00000780(M2C_FIELD(arg0, s32 *, 0x30));
        if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
            goto block_9;
        }
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (M2C_FIELD(temp_r0, u8 *, 0x94) != 0) {
            s32 arg0_144 = M2C_FIELD(arg0, s32 *, 0x38);
            sub_DllWazaOboe_00000788(arg0_144, M2C_FIELD(temp_r0, s32 *, 0x84));
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x44);
            temp_r0_2 = sub_DllWazaOboe_000003C8(M2C_FIELD(arg0, s32 *, 0x38));
            M2C_FIELD(temp_r5, s32 *, 0x88) = temp_r0_2;
            sub_DllWazaOboe_00000200((u8) temp_r0_2, M2C_FIELD(temp_r5, s32 *, 0x24), &data_DllWazaOboe_000072A4);
            M2C_FIELD(arg0, u8 *, 0x6D) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 *, 0x92) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 *, 0x94) = 0U;
block_5:
            if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
                goto block_11;
            }
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (M2C_FIELD(temp_r0_3, u8 *, 0x54) == 1) {
            goto block_25;
        }
    } else {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 **, 0), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 **, 0x44));
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x40), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x40));
        goto block_2;
block_9:
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x44);
        if (!(M2C_FIELD(temp_r0_4, u8 *, 0x92) == 0)) {
            u8 * h5 = arg0;
            s32 arg0_166 = M2C_FIELD(h5, s32 *, 0x38);
            sub_DllWazaOboe_00000788(arg0_166, M2C_FIELD(temp_r0_4, s32 *, 0x88));
            temp_r5_2 = M2C_FIELD(h5, u8 **, 0x4C);
            temp_r0_5 = sub_DllWazaOboe_000003C8(M2C_FIELD(h5, s32 *, 0x38));
            M2C_FIELD(temp_r5_2, s32 *, 0x84) = temp_r0_5;
            sub_DllWazaOboe_00000200((u8) temp_r0_5, M2C_FIELD(temp_r5_2, s32 *, 0x24), &data_DllWazaOboe_00007544);
            M2C_FIELD(h5, u8 *, 0x6D) = 0U;
            M2C_FIELD(M2C_FIELD(h5, u8 **, 0x44), u8 *, 0x92) = 0U;
            M2C_FIELD(M2C_FIELD(h5, u8 **, 0x4C), u8 *, 0x94) = 0U;
            goto block_5;
        }
block_11:
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x44);
        if (M2C_FIELD(temp_r0_6, u8 *, 0x58) == 1) {
            temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x4C);
            temp_r6 = sub_DllWazaOboe_00000280(M2C_FIELD(temp_r0_6, s32 *, 0x54));
            sub_DllWazaOboe_00000280(M2C_FIELD(temp_r5_3, s32 *, 0x50));
            sub_DllWazaOboe_00000288(M2C_FIELD(temp_r5_3, s32 *, 0x50), temp_r6);
            sub_DllWazaOboe_00000290(M2C_FIELD(temp_r5_3, s32 *, 0x78), M2C_FIELD(temp_r5_3, s32 *, 0x24), M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOboe_00007454) + (temp_r6 * 0x30))), s32 *, 0x20));
            M2C_FIELD(temp_r5_3, s8 *, 0x8D) = 0;
            M2C_FIELD(temp_r5_3, s8 *, 0x54) = 1;
            temp_r5_4 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
            if (!((u8)sub_DllWazaOboe_00000280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s32 *, 0x54)) != 4)) {
                var_r5 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
            } else {
                var_r5 = sub_DllWazaOboe_000002B8(temp_r5_4);
            }
            sub_DllWazaOboe_000035B4(M2C_FIELD(arg0, u8 ***, 0x40), var_r5);
            sub_DllWazaOboe_000034AC(M2C_FIELD(arg0, u8 ***, 0x48), var_r5);
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x44);
        if (M2C_FIELD(temp_r0_7, u8 *, 0x18) == 0) {
            goto block_38;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x6D) == 0)) {
            s32 arg0_200 = M2C_FIELD(arg0, s32 *, 0x38);
            sub_DllWazaOboe_00000788(arg0_200, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x84));
            if (M2C_FIELD(arg0, u8 **, 0x68) == 0) {
                goto block_37;
            }
            var_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 *, 0x55);
            if (var_r1 == 1) {
                goto block_24;
            }
            goto block_33;
        }
        s32 arg0_207 = M2C_FIELD(arg0, s32 *, 0x38);
        sub_DllWazaOboe_00000788(arg0_207, M2C_FIELD(temp_r0_7, s32 *, 0x88));
        if (M2C_FIELD(arg0, u8 **, 0x68) == 0) {
            goto block_37;
        }
        var_r1_2 = M2C_FIELD(M2C_FIELD(h2, u8 **, 0x44), u8 *, 0x59);
        if (var_r1_2 != 1) {
            goto block_36;
        }
block_23:
        u8 *count = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x68), u8 *, 0);
        h2 = count;
        (*count) = var_r1_2;
        {
            u8 *at_11 = &M2C_FIELD(M2C_FIELD(h0, u8 **, 0x68), u8 *, 1);
            *at_11 = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 *, 0x5A);
        }
        goto block_37;
block_24:
        (*h2) = var_r1;
        s32 h4 = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 *, 0x56);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4c), u8 *, 1) = h4;
        goto block_37;
block_25:
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x44);
        temp_r6_2 = sub_DllWazaOboe_00000280(M2C_FIELD(temp_r0_3, s32 *, 0x50));
        sub_DllWazaOboe_00000280(M2C_FIELD(temp_r5_5, s32 *, 0x54));
        u8 h3 = temp_r6_2;
        sub_DllWazaOboe_00000288(M2C_FIELD(temp_r5_5, s32 *, 0x54), h3);
        sub_DllWazaOboe_00000290(M2C_FIELD(temp_r5_5, s32 *, 0x7C), M2C_FIELD(temp_r5_5, s32 *, 0x24), M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOboe_000071B4) + (temp_r6_2 * 0x30))), s32 *, 0x20));
        M2C_FIELD(temp_r5_5, s8 *, 0x91) = 1;
        M2C_FIELD(temp_r5_5, s8 *, 0x58) = 1;
        temp_r5_6 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
        if (!((u8)sub_DllWazaOboe_00000280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x50)) != 4)) {
            var_r5_2 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
        } else {
            var_r5_2 = sub_DllWazaOboe_000002B8(temp_r5_6);
        }
        sub_DllWazaOboe_000035B4(M2C_FIELD(h1, u8 ***, 0x40), var_r5_2);
        sub_DllWazaOboe_000034AC(M2C_FIELD(arg0, u8 ***, 0x48), var_r5_2);
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x4C);
    if (M2C_FIELD(temp_r0_8, u8 *, 0x18) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
        s32 arg0_241 = M2C_FIELD(arg0, s32 *, 0x38);
        sub_DllWazaOboe_00000788(arg0_241, M2C_FIELD(temp_r0_8, s32 *, 0x84));
        if (M2C_FIELD(arg0, u8 **, 0x68) == 0) {
            return 1;
        }
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 *, 0x55);
        if (var_r1 == 1) {
            goto block_24;
        }
block_33:
        var_r1 = 0;
        goto block_24;
    }
    u8 *part = arg0 + 0x38;
    sub_DllWazaOboe_00000788(M2C_FIELD(part, s32 *, 0x0), M2C_FIELD(M2C_FIELD(part, u8 **, 0xC), s32 *, 0x88));
    if (M2C_FIELD(arg0, u8 **, 0x68) != 0) {
        var_r1_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 *, 0x59);
        if (var_r1_2 == 1) {
            goto block_23;
        }
block_36:
        var_r1_2 = 0;
        goto block_23;
    }
block_37:
    return 1;
block_38:
    return 0;
}
